// A string copy together with its FNV-1a hash (over the characters). Names are guesses.
#include "util/String.h"

struct HashedString597B00 {
    String mString;  // 0x00
    u32 mHash;       // 0x18

    HashedString597B00(const String& str);  // 0x7100597B00
};

// M: the original puts the AddRef after the ret and masks the unrolled count with 0xfffffffe
// 0x7100597B00
HashedString597B00::HashedString597B00(const String& str) {
    mString.mData = str.mData;
    mString.mBuffer = str.mBuffer;
    mString.mLength = str.mLength;
    if (mString.mBuffer)
        __atomic_add_fetch(&mString.mBuffer->refCount, 1, __ATOMIC_SEQ_CST);
    mHash = 0;
    u32 hash = 0x811C9DC5;
    s32 n = (s32)str.mLength;
    if (n > 0) {
        const u8* p = (const u8*)str.mData;
        u32 left = n;
        do {
            hash = (hash ^ *p++) * 0x01000193;
        } while (--left != 0);
    }
    mHash = hash;
}
