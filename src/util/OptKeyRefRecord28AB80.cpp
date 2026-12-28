// Copy assignment of an optional KeyRefRecord (src/util/RefPairs.cpp; the record has a vtable
// and derives from a {vtable, KeyedRef} base). Names are guesses.
#include "util/RefCounted.h"
#include "util/RefPairs.h"

extern u8 gKeyRefBaseVtbl[] __asm__("g_7101776380");
extern u8 gKeyRefRecordVtbl[] __asm__("g_71017763C0");

struct KeyRefRecord {
    void* mVtbl;
    KeyedRef mRef;  // 0x08
    u64 mUnk18;     // 0x18
    u32 mUnk20;     // 0x20

    KeyRefRecord& operator=(const KeyRefRecord& o)
        __asm__("_ZN18KeyRefRecord28AC3CaSERKS_");  // 0x710028AC3C
};

struct OptKeyRefRecord {
    KeyRefRecord mValue;
    u8 mHasValue;  // 0x28

    OptKeyRefRecord& operator=(const OptKeyRefRecord& o)
        __asm__("_ZN21OptKeyRefRecord28AB80aSERKS_");  // 0x710028AB80
};

// 0x710028AB80
OptKeyRefRecord& OptKeyRefRecord::operator=(const OptKeyRefRecord& o) {
    if (this == &o)
        return *this;
    if (o.mHasValue) {  // hot 100000
        if (mHasValue) {
            mValue = o.mValue;  // warm 3
        } else {
            mValue.mVtbl = gKeyRefBaseVtbl;
            mValue.mRef.mKey = o.mValue.mRef.mKey;
            mValue.mRef.mRef = o.mValue.mRef.mRef;
            mValue.mRef.mRef->AddRef();
            u64 unk18 = o.mValue.mUnk18;
            mValue.mVtbl = gKeyRefRecordVtbl;
            mValue.mUnk18 = unk18;
            mValue.mUnk20 = o.mValue.mUnk20;
            mHasValue = 1;
        }
    } else {
        if (mHasValue)  // warm 2
            (*(void (**)(KeyRefRecord*))mValue.mVtbl)(&mValue);  // cold
        mHasValue = 0;  // warm 2
    }
    return *this;
}
