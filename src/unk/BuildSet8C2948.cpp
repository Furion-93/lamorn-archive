// Constructor of an object built from a source (+0x00): five inline-buffer lists, a few copied
// settings, and a list of the optional owned objects its source's entries (+0x180, count +0x178)
// make (MakeOptional58BB90), keeping only the non-empty ones. Names are guesses.
#include "types.h"

struct OwnedObj8C2948 {
    virtual void Unk00();
    virtual void Destroy();  // 0x08
};

// the optional owning pointer MakeOptional58BB90 returns (16 bytes, through x8)
struct OptOwned8C2948 {
    bool has;
    OwnedObj8C2948* obj;
    ~OptOwned8C2948() {
        if (has) {
            if (obj)  // cold
                obj->Destroy();  // cold
        }
    }
};

struct OptVector8C2948 {
    s32 mCount;               // 0x00
    s32 mCapacity;            // 0x04
    OptOwned8C2948* mData;    // 0x08
};

struct Entry8C2948 {
    u8 _00[0x10];
};

struct Source8C2948 {
    u8 _00[0x178];
    s32 mEntryCount;          // 0x178
    u8 _17C[4];
    Entry8C2948* mEntries;    // 0x180
    u8 _188[0x1A0 - 0x188];
    f32 mScale;               // 0x1A0
    u8 _1A4[0x1B8 - 0x1A4];
    u8 mFlagB8;               // 0x1B8
    u8 _1B9[0x1C1 - 0x1B9];
    u8 mFlagC1;               // 0x1C1
};

OptOwned8C2948 MakeOptional8C2948(Entry8C2948* src)
    __asm__("_Z18MakeOptional58BB90P12Source58BB90");  // 0x710058BB90
void ReserveOpt8C2948(OptVector8C2948* vec, u64 cap)
    __asm__("_Z23ReserveMaybeOwned58BDE8P12PolicyVectorI13MaybeOwnedPtr16HeapInlinePolicyEm");
void PushOpt8C2948(OptVector8C2948* vec, OptOwned8C2948* item) __asm__("Fn_71008C6DAC");

// a list with inline storage: 0x60 bytes, 4-byte aligned
#pragma pack(push, 4)
struct InlineList8C2948 {
    u8 mBuffer[0x44];         // 0x00
    u64 mUnk44;               // 0x44
    u64 mUnk4C;               // 0x4C
    u8* mCursor;              // 0x54, starts at mBuffer
    u32 mUsed;                // 0x5C

    InlineList8C2948() : mUnk44(0), mUnk4C(0), mCursor(mBuffer), mUsed(0) {}
};

struct CountedList8C2948 : InlineList8C2948 {
    u8 mFlag;                 // 0x60
    u32 mCount;               // 0x64

    CountedList8C2948() : mFlag(0), mCount(0) {}
};
#pragma pack(pop)

class BuildSet8C2948 {
public:
    BuildSet8C2948(Source8C2948* src);  // 0x71008C2948

    Source8C2948* mSource;           // 0x000
    OptVector8C2948 mItems;          // 0x008
    u32 mUnk18;                      // 0x018
    u8 mUnk1C;                       // 0x01C
    u32 mUnk20;                      // 0x020
    CountedList8C2948 mListA;        // 0x024
    CountedList8C2948 mListB;        // 0x08C
    CountedList8C2948 mListC;        // 0x0F4
    CountedList8C2948 mListD;        // 0x15C
    InlineList8C2948 mLast;          // 0x1C4
    f32 mScale;                      // 0x224
    u64 mUnk228;                     // 0x228
    u64 mUnk230;                     // 0x230
    u64 mUnk238;                     // 0x238
    u64 mUnk240;                     // 0x240
    u8 mUnk248;                      // 0x248
    u8 mFlagC1;                      // 0x249
    u8 mFlagB8;                      // 0x24A
};

// M: loop layout: the original keeps the push inline and moves the moved-from check's destroy
// out of line (here the push goes out of line); one store of the list inits is scheduled apart
// 0x71008C2948
BuildSet8C2948::BuildSet8C2948(Source8C2948* src)
    : mSource(src), mItems(), mUnk18(0), mUnk1C(0), mUnk20(0), mScale(src->mScale), mUnk228(0),
      mUnk230(0), mUnk238(0), mUnk240(0), mUnk248(0), mFlagC1(src->mFlagC1),
      mFlagB8(src->mFlagB8) {  // hot
    ReserveOpt8C2948(&mItems, src->mEntryCount);
#pragma clang loop unroll(disable)
    for (s64 i = 0; i < src->mEntryCount; i++) {
        OptOwned8C2948 item = MakeOptional8C2948(&src->mEntries[i]);  // count 100
        if (item.obj)  // count 100
            PushOpt8C2948(&mItems, &item);  // count 100
    }
}
