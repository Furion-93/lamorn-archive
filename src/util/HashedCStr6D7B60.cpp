// A string view of a C string together with its FNV-1a hash (as HashedString597B00). Names are guesses.
#include "util/NameHash.h"
#include "util/Opaque.h"
#include "util/String.h"

struct HashedCStr {
    String mString;  // 0x00
    u32 mHash;       // 0x18
};

HashedCStr MakeHashedName(const char* str) __asm__("_Z20MakeHashedCStr6D7B60PKc");  // 0x71006D7B60

// m: the loops are shaped differently (counter form) and the length is masked with and 0xffffffff
// 0x71006D7B60
HashedCStr MakeHashedName(const char* str) {
    HashedCStr h;
    u64 i = 0;
    char c;
    do {
        c = str[i];
        i++;
    } while (c);
    u32 len = (u32)(i - 1);
    h.mString.mData = str;
    h.mString.mBuffer = nullptr;
    h.mString.mLength = len;
    u32 hash = kFnvStart;
    s32 n = (s32)len;
    if (n > 0) {
        const u8* p = (const u8*)str;
        u32 left = Opaque(n);
#pragma nounroll
        do {
            hash = FnvStep(hash, *p++);
        } while (--left != 0);
    }
    h.mHash = hash;
    return h;
}
