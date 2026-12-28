// Case-insensitive (ASCII) prefix test of two strings. Names are guesses.
#include "util/String.h"

static inline u8 ToUpper(u8 c) {
    return (u8)(c - 'a') < 26 ? c - 0x20 : c;
}

bool StartsWithNoCase(const String* str, const String* prefix)
    __asm__("_Z22StartsWithNoCase30CB60PK6StringS1_");  // 0x710030CB60

// M: the original peels the first loop iteration (profile driven).
// 0x710030CB60
bool StartsWithNoCase(const String* str, const String* prefix) {
    if (str->mLength < prefix->mLength)
        return false;
    u64 n = prefix->mLength;
    const u8* a = (const u8*)str->mData;
    const u8* b = (const u8*)prefix->mData;
    u64 i = 0;
    for (; i < n; i++) {
        if (ToUpper(a[i]) != ToUpper(b[i]))
            break;
    }
    return i >= n;
}
