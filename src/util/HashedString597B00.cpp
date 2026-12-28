// A string copy together with its FNV-1a hash (over the characters). Names are guesses.
#include "util/NameHash.h"
#include "util/String.h"

struct HashedString597B00 {
    String mString;  // 0x00
    u32 mHash;       // 0x18

    HashedString597B00(const String& str);  // 0x7100597B00
};

// 0x7100597B00
HashedString597B00::HashedString597B00(const String& str) {
    mString.mData = str.mData;
    mString.mBuffer = str.mBuffer;
    mString.mLength = str.mLength;
    if (mString.mBuffer)
        __atomic_add_fetch(&mString.mBuffer->refCount, 1, __ATOMIC_SEQ_CST);  // cold
    mHash = 0;  // cold
    u32 hash = kFnvStart;      // cold
    s32 n = (s32)str.mLength;  // cold
    if (n > 0) {  // cold
        const u8* p = (const u8*)str.mData;
        u32 left = n;
        do {
            hash = FnvStep(hash, *p++);  // count 100000
        } while (--left != 0);
    }
    mHash = hash;
}
