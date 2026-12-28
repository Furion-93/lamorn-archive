// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

using Pair128 = unsigned __int128;  // two registers, as the original returns them

Pair128 Fn_7100AFB46C(u64, void*, u64, u64, f32, f32, f32, f32) __asm__("Fn_7100AFB46C");

struct Obj762C9C {
    u8 mPad00[0x14];
    u16 mUnk14;  // 0x14
};

struct Arg1_762C9C {
    u32 mUnk00;  // 0x00
};

Pair128 Fn_7100762C9C(Obj762C9C* self, Arg1_762C9C* a1, u64 a2, u64 a3, f32 f0, f32 f1, f32 f2,
                    f32 f3) __asm__("Fn_7100762C9C");

// the item of a key, by binary search; nothing found is the pair (0xFFFFFFFF00000000, 0xFFFFFFFF)
static const Pair128 kNone = ((Pair128)0xFFFFFFFF << 64) | 0xFFFFFFFF00000000;

struct Item {
    s32 mKey;
    u8 mPad04[0x3C];
};

// 0x7100762C9C
[[gnu::cold]] Pair128 Fn_7100762C9C(Obj762C9C* self, Arg1_762C9C* a1, u64 a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3) {
    u8* list = At<u8*>((u8*)self + self->mUnk14, 0x60);
    if (list == 0)
        return kNone;
    u64 items = At<u64>(list, 8);
    s64 count = At<s32>(list, 0);
    u64 end = items + (count << 6);
    s32 key = (s32)a1->mUnk00;
    u64 at = items;
    if (count > 0) {
        u64 left = count & 0x3FFFFFFFFFFFFFF;
        do {
            u64 half = left >> 1;
            Item* mid = (Item*)(at + (half << 6));
            bool above = mid->mKey < key;
            left = above ? left + ~(left >> 1) : half;
            at = above ? (u64)(mid + 1) : at;
        } while ((s64)left > 0);
    }
    if (at == end || key < ((Item*)at)->mKey)
        return kNone;
    return Fn_7100AFB46C(at, (u8*)a1 + 4, a2, a3, f0, f1, f2, f3);
}
