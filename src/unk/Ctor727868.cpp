// Constructor of an object holding a shared reference, an id, two unset indices, a byte and four flag
// bits (its destructor is the RefHolderDtor shape at 0x7100759650). Names are guesses.
#include "util/SharedPtr.h"

extern const void* const kVtable[] __asm__("kVtable727868");  // 0x7101785010

struct Obj727868 {
    const void* mVtable;        // 0x00
    u64 mUnk08;                 // 0x08
    u64 mUnk10;                 // 0x10
    TSharedPtr<void> mRef;      // 0x18
    u32 mId;                    // 0x28
    s32 mIndexA;                // 0x2C
    s32 mIndexB;                // 0x30
    u8 mUnk34;                  // 0x34
    u8 mFlagA : 1;              // 0x35
    u8 mFlagB : 1;
    u8 mFlagC : 1;
    u8 mFlagD : 1;

    Obj727868(u32 id, void* unused, const TSharedPtr<void>& ref);  // 0x7100727868
};

// 0x7100727868
Obj727868::Obj727868(u32 id, void* unused, const TSharedPtr<void>& ref)
    : mVtable(kVtable), mUnk08(0), mUnk10(0), mRef(ref), mId(id), mIndexA(-1), mIndexB(-1), mUnk34(0) {
    mFlagA = false;
    mFlagB = false;
    mFlagC = false;
    mFlagD = false;
}
