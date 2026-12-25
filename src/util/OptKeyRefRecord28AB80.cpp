// Copy assignment of an optional KeyRefRecord28AC3C (src/util/RefPairs.cpp; the record has a vtable
// and derives from a {vtable, KeyRef} base). Names are guesses.
#include "util/RefCounted.h"

extern u8 gKeyRefBaseVtbl28AB80[] __asm__("g_7101776380");
extern u8 gKeyRefRecordVtbl28AB80[] __asm__("g_71017763C0");

struct KeyRef {
    u64 mKey;          // 0x00
    RefCounted* mRef;  // 0x08
};

struct KeyRefRecord28AC3C {
    void* mVtbl;
    KeyRef mRef;  // 0x08
    u64 mUnk18;   // 0x18
    u32 mUnk20;   // 0x20

    KeyRefRecord28AC3C& operator=(const KeyRefRecord28AC3C& o);  // 0x710028AC3C
};

struct OptKeyRefRecord28AB80 {
    KeyRefRecord28AC3C mValue;
    u8 mHasValue;  // 0x28

    OptKeyRefRecord28AB80& operator=(const OptKeyRefRecord28AB80& o);  // 0x710028AB80
};

// 0x710028AB80
OptKeyRefRecord28AB80& OptKeyRefRecord28AB80::operator=(const OptKeyRefRecord28AB80& o) {
    if (this == &o)
        return *this;
    if (o.mHasValue) {  // hot 100000
        if (mHasValue) {
            mValue = o.mValue;  // warm 3
        } else {
            mValue.mVtbl = gKeyRefBaseVtbl28AB80;
            mValue.mRef.mKey = o.mValue.mRef.mKey;
            mValue.mRef.mRef = o.mValue.mRef.mRef;
            mValue.mRef.mRef->AddRef();
            u64 unk18 = o.mValue.mUnk18;
            mValue.mVtbl = gKeyRefRecordVtbl28AB80;
            mValue.mUnk18 = unk18;
            mValue.mUnk20 = o.mValue.mUnk20;
            mHasValue = 1;
        }
    } else {
        if (mHasValue)  // warm 2
            (*(void (**)(KeyRefRecord28AC3C*))mValue.mVtbl)(&mValue);  // cold
        mHasValue = 0;  // warm 2
    }
    return *this;
}
