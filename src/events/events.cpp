

#include "events/events.h"

#include "Arduino.h"

#include "Preferences.h"
static Preferences _prefs; 

Events::Events() {}

Events events;


void Events::load_all() {

	if (!_prefs.begin("events", false)) {
		Serial.println("\tfailed to open events");
		return;
	}

	starts          = _prefs.getUInt("starts",          0);
	wifi_brown_outs = _prefs.getUInt("wifi_brown_outs", 0);
	wifi_retries    = _prefs.getUInt("wifi_retries",    0);
	wifi_drops      = _prefs.getUInt("wifi_drops",      0);
	mqtt_reconnects = _prefs.getUInt("mqtt_reconnects", 0);
	mqtt_drops      = _prefs.getUInt("mqtt_drops",      0);

	_prefs.end();

}


void Events::increment(const char * key) {
	unsigned int count = 0;
	bool got_one = false;

	_prefs.begin("events");

	if (strcmp(key, "starts") == 0)          { count = ++starts;          got_one = true; }
	if (strcmp(key, "wifi_brown_outs") == 0) { count = ++wifi_brown_outs; got_one = true; }
	if (strcmp(key, "wifi_retries") == 0)    { count = ++wifi_retries;    got_one = true; }
	if (strcmp(key, "wifi_drops") == 0)      { count = ++wifi_drops;      got_one = true; }
	if (strcmp(key, "mqtt_reconnects") == 0) { count = ++mqtt_reconnects; got_one = true; }
	if (strcmp(key, "mqtt_drops") == 0)      { count = ++mqtt_drops;      got_one = true; }

	if (got_one) _prefs.putUInt(key, count);
	_prefs.end();
}


void Events::increment_ram(const char * key) {

	// high-frequency events stay in ram to avoid nvs wear while offline. 
	// flush writes them on reconnect.  pending counts ARE lost if we reboot first.

	if (strcmp(key, "wifi_retries") == 0) { ++wifi_retries; _wifi_retries_unsaved = true; return; }
	if (strcmp(key, "wifi_drops")   == 0) { ++wifi_drops;   _wifi_drops_unsaved   = true; return; }

	// only the two about go to memory.  the rest are written directly to nsv.
	increment(key);
}


void Events::flush() {

	if (!_wifi_retries_unsaved && !_wifi_drops_unsaved) return;

	_prefs.begin("events");
	if (_wifi_retries_unsaved) { _prefs.putUInt("wifi_retries", wifi_retries); _wifi_retries_unsaved = false; }
	if (_wifi_drops_unsaved)   { _prefs.putUInt("wifi_drops",   wifi_drops);   _wifi_drops_unsaved   = false; }
	_prefs.end();

}


void Events::reset_all() {

	Serial.println("\tresetting events");

	starts          = 0;
	wifi_brown_outs = 0;
	wifi_retries    = 0;
	wifi_drops      = 0;
	mqtt_reconnects    = 0;
	mqtt_drops      = 0;

	_prefs.begin("events");
	_prefs.clear();
	_prefs.end();

	// drop pending ram increments so flush cannot write stale pre-reset counts
	_wifi_retries_unsaved = false;
	_wifi_drops_unsaved   = false;

}
