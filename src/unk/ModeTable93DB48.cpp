// Picks a value for an object's current slot from one of five static tables, chosen by the result of
// its delegate. Names are guesses.
#include "types.h"
#include "util/Opaque.h"

struct Owner93DC40;
s32 CallOwner93DB48(Owner93DC40* owner, void* arg, s32 extra) __asm__("_ZN11Owner93DC404CallEPvS0_");

// pointer + count; the constructor is not constexpr, so the table below is built on first use
struct IntSpan93DB48 {
    const s32* mData;
    u64 mCount;

    IntSpan93DB48(const s32* data, u64 count) : mData(data), mCount(count) {}
};

static const s32 kTable1[] = {6};
static const s32 kTable2[] = {3, 4};
static const s32 kTable3[] = {6, 2, -1, -1, 1};
static const s32 kTable4[] = {3, 4, 2, -1, 1};
static const s32 kTable5[] = {6, 3, 4, 2, 1};

struct Selector93DB48 {
    u8 _000[0x968];
    s32 mSlot;  // 0x968
    u8 _96C[0xD40 - 0x96C];
    Owner93DC40* mOwner;  // 0xD40

    s32 GetValue(void* arg);  // 0x710093DB48
};

// 0x710093DB48
s32 Selector93DB48::GetValue(void* arg) {
    [[gnu::used]] static IntSpan93DB48 sTables[] = {
        IntSpan93DB48(kTable1, 1), IntSpan93DB48(kTable2, 2), IntSpan93DB48(kTable3, 5),
        IntSpan93DB48(kTable4, 5), IntSpan93DB48(kTable5, 5),
    };
    if (!mOwner)
        return -1;  // cold
    s64 mode = (s64)CallOwner93DB48(mOwner, arg, 0) - 1;
    if ((u32)mode > 4)
        return -1;  // cold
    s64 slot = mSlot;
    if (sTables[mode].mCount <= (u64)slot)
        return -1;  // cold
    return sTables[Opaque(mode)].mData[slot];
}
