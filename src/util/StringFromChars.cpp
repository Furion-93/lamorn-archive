// String from characters: copies up to n characters (-1 = up to the terminator) into a new buffer.
#include "util/String.h"
#include "memory/Alloc.h"

extern const char kEmptyString[];  // 0x71013BF994

// 0x71005B5FA0
String::String(const char* str, size_t n) {
    size_t len = 0;
    if (n == (size_t)-1) {
#pragma clang loop unroll(disable)
        for (const char* p = str; *p; ++p)
            ++len;
    } else if (n == 0) {
        if (*str == 0) {  // cold
            mData = kEmptyString;  // cold
            mBuffer = nullptr;  // cold
            mLength = 0;  // cold
            return;  // cold
        }
    } else {
#pragma clang loop unroll(disable)
        while (len != n && str[len])
            len++;
    }
    u64* buf = (u64*)operator new[](len + 1 + 0x10, "NA(0)", nullptr);
    mData = (const char*)(buf + 2);
    mBuffer = (StringBuffer*)buf;
    buf[0] = len + 1;
    mBuffer->refCount = 1;
    mLength = len;
    char* dst = (char*)mData;
#pragma nounroll
    for (size_t i = len; i != 0; i--)
        *dst++ = *str++;
    ((char*)mData)[len] = 0;
}
