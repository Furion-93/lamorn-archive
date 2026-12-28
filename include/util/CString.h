#pragma once
// The memory and text functions of the C library.
#include "types.h"

extern "C" void* memcpy(void* dst, const void* src, size_t size);
extern "C" void* memmove(void* dst, const void* src, size_t size);
extern "C" void* memset(void* dst, int value, size_t size);
extern "C" int snprintf(char* buf, size_t size, const char* fmt, ...);
extern "C" size_t strlen(const char* str);
extern "C" int strcmp(const char* a, const char* b);
extern "C" int strncmp(const char* a, const char* b, size_t count);
extern "C" char* strncpy(char* dst, const char* src, size_t count);
extern "C" char* strchr(const char* str, int c);
extern "C" char* strstr(const char* haystack, const char* needle);
