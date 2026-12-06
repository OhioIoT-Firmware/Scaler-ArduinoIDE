

#pragma once

#include <stddef.h>
#include <stdint.h>


class JSON {

	public:

        JSON();

		void first_key(char * buffer, size_t buffer_size, const char * key, bool value);
		void add_key(char * buffer, size_t buffer_size, const char * key, bool value);
		void last_key(char * buffer, size_t buffer_size, const char * key, bool value);
		void one_key(char * buffer, size_t buffer_size, const char * key, bool value);

		void first_key(char * buffer, size_t buffer_size, const char * key, double value);
		void add_key(char * buffer, size_t buffer_size, const char * key, double value);
		void last_key(char * buffer, size_t buffer_size, const char * key, double value);
		void one_key(char * buffer, size_t buffer_size, const char * key, double value);

		void first_key(char * buffer, size_t buffer_size, const char * key, int value);
		void add_key(char * buffer, size_t buffer_size, const char * key, int value);
		void last_key(char * buffer, size_t buffer_size, const char * key, int value);
		void one_key(char * buffer, size_t buffer_size, const char * key, int value);

		void first_key(char * buffer, size_t buffer_size, const char * key, long value);
		void add_key(char * buffer, size_t buffer_size, const char * key, long value);
		void last_key(char * buffer, size_t buffer_size, const char * key, long value);
		void one_key(char * buffer, size_t buffer_size, const char * key, long value);

		void first_key(char * buffer, size_t buffer_size, const char * key, unsigned int value);
		void add_key(char * buffer, size_t buffer_size, const char * key, unsigned int value);
		void last_key(char * buffer, size_t buffer_size, const char * key, unsigned int value);
		void one_key(char * buffer, size_t buffer_size, const char * key, unsigned int value);

		void first_key(char * buffer, size_t buffer_size, const char * key, unsigned long value);
		void add_key(char * buffer, size_t buffer_size, const char * key, unsigned long value);
		void last_key(char * buffer, size_t buffer_size, const char * key, unsigned long value);
		void one_key(char * buffer, size_t buffer_size, const char * key, unsigned long value);

		void first_key(char * buffer, size_t buffer_size, const char * key, const char * value);
		void add_key(char * buffer, size_t buffer_size, const char * key, const char * value);
		void last_key(char * buffer, size_t buffer_size, const char * key, const char * value);
		void one_key(char * buffer, size_t buffer_size, const char * key, const char * value);

		template <size_t N> void first_key(char (&buffer)[N], const char * key, bool value)              { first_key(buffer, N, key, value); }
		template <size_t N> void add_key(char (&buffer)[N], const char * key, bool value)                { add_key(buffer, N, key, value); }
		template <size_t N> void last_key(char (&buffer)[N], const char * key, bool value)               { last_key(buffer, N, key, value); }
		template <size_t N> void one_key(char (&buffer)[N], const char * key, bool value)                { one_key(buffer, N, key, value); }

		template <size_t N> void first_key(char (&buffer)[N], const char * key, double value)             { first_key(buffer, N, key, value); }
		template <size_t N> void add_key(char (&buffer)[N], const char * key, double value)               { add_key(buffer, N, key, value); }
		template <size_t N> void last_key(char (&buffer)[N], const char * key, double value)              { last_key(buffer, N, key, value); }
		template <size_t N> void one_key(char (&buffer)[N], const char * key, double value)               { one_key(buffer, N, key, value); }

		template <size_t N> void first_key(char (&buffer)[N], const char * key, int value)               { first_key(buffer, N, key, value); }
		template <size_t N> void add_key(char (&buffer)[N], const char * key, int value)                 { add_key(buffer, N, key, value); }
		template <size_t N> void last_key(char (&buffer)[N], const char * key, int value)                { last_key(buffer, N, key, value); }
		template <size_t N> void one_key(char (&buffer)[N], const char * key, int value)                 { one_key(buffer, N, key, value); }

		template <size_t N> void first_key(char (&buffer)[N], const char * key, long value)               { first_key(buffer, N, key, value); }
		template <size_t N> void add_key(char (&buffer)[N], const char * key, long value)                 { add_key(buffer, N, key, value); }
		template <size_t N> void last_key(char (&buffer)[N], const char * key, long value)                { last_key(buffer, N, key, value); }
		template <size_t N> void one_key(char (&buffer)[N], const char * key, long value)                 { one_key(buffer, N, key, value); }

		template <size_t N> void first_key(char (&buffer)[N], const char * key, unsigned int value)       { first_key(buffer, N, key, value); }
		template <size_t N> void add_key(char (&buffer)[N], const char * key, unsigned int value)         { add_key(buffer, N, key, value); }
		template <size_t N> void last_key(char (&buffer)[N], const char * key, unsigned int value)        { last_key(buffer, N, key, value); }
		template <size_t N> void one_key(char (&buffer)[N], const char * key, unsigned int value)         { one_key(buffer, N, key, value); }

		template <size_t N> void first_key(char (&buffer)[N], const char * key, unsigned long value)      { first_key(buffer, N, key, value); }
		template <size_t N> void add_key(char (&buffer)[N], const char * key, unsigned long value)        { add_key(buffer, N, key, value); }
		template <size_t N> void last_key(char (&buffer)[N], const char * key, unsigned long value)       { last_key(buffer, N, key, value); }
		template <size_t N> void one_key(char (&buffer)[N], const char * key, unsigned long value)        { one_key(buffer, N, key, value); }

		template <size_t N> void first_key(char (&buffer)[N], const char * key, const char * value)      { first_key(buffer, N, key, value); }
		template <size_t N> void add_key(char (&buffer)[N], const char * key, const char * value)        { add_key(buffer, N, key, value); }
		template <size_t N> void last_key(char (&buffer)[N], const char * key, const char * value)       { last_key(buffer, N, key, value); }
		template <size_t N> void one_key(char (&buffer)[N], const char * key, const char * value)        { one_key(buffer, N, key, value); }

	private:

        uint8_t _decimals;

};

extern JSON json;