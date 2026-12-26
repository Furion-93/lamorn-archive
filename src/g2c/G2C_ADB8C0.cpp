// Fills a list with five copies of one entry. Names are guesses.
#include "util/RecordSort.h"

struct EntryADB8C0 {
    [[gnu::always_inline]] KEEP_MEMCPY_CALLS void CopyFrom(const EntryADB8C0& other) {
        __builtin_memcpy(mUnk00, other.mUnk00, sizeof(mUnk00));
        mUnk14 = other.mUnk14;
        mUnk18 = other.mUnk18;
        mUnk1C = other.mUnk1C;
        mUnk1D = other.mUnk1D;
        mUnk1E = other.mUnk1E;
        memcpy(mUnk20, other.mUnk20, sizeof(mUnk20));
    }

    u32 mUnk00[5];     // 0x00
    u32 mUnk14;        // 0x14
    u32 mUnk18;        // 0x18
    u8 mUnk1C;         // 0x1C
    u8 mUnk1D;         // 0x1D
    u8 mUnk1E;         // 0x1E
    alignas(4) u8 mUnk20[0x29];  // 0x20
};
SIZE_ASSERT(EntryADB8C0, 0x4C);
OFFSET_ASSERT(EntryADB8C0, mUnk20, 0x20);

struct EntryListADB8C0 {
    static constexpr s32 kNumEntries = 5;

    s32 mCount;                          // 0x00
    EntryADB8C0 mEntries[kNumEntries];  // 0x04
};

void FillEntries(EntryListADB8C0* self, const EntryADB8C0* entry) __asm__("Fn_7100ADB8C0");

// 0x7100ADB8C0
KEEP_MEMCPY_CALLS void FillEntries(EntryListADB8C0* self, const EntryADB8C0* entry) {
    self->mCount = EntryListADB8C0::kNumEntries;
    #pragma clang loop unroll(full)
    for (s32 i = 0; i < EntryListADB8C0::kNumEntries; i++)
        self->mEntries[i].CopyFrom(*entry);
}
