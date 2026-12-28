// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

s32 Table126A6FC_ScaledValue(void*, s32) __asm__("_ZNK12Table126A6FC11ScaledValueEi");
struct PickedId {
    u32 mValue;
    bool mHas;
};
struct Obj8D3A60 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

struct Arg1_8D3A60 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

PickedId Fn_71008D3A60(Obj8D3A60* self, Arg1_8D3A60* a1) __asm__("Fn_71008D3A60");

// 0x71008D3A60
[[gnu::cold]] PickedId Fn_71008D3A60(Obj8D3A60* self, Arg1_8D3A60* a1) {
    s32 count = (s32)a1->mUnk00;
    if (count == 0) {
        PickedId none;
        none.mHas = false;
        return none;
    }
    u32 total = 0;
    u32* it = (u32*)a1->mUnk08;
    for (u32* end = it + count; it != end; ++it)
        total = (u32)Table126A6FC_ScaledValue(self, (s32)*it) + total;
    u32* seed = At<u32*>(self->mUnk20, 0x90);
    *seed = *seed * 0x41C64E6D + 0x3039;
    u32 left = (u32)((s32)(*seed >> 16) % (s32)total);
    it = (u32*)a1->mUnk08;
    u32 first = *it;
    for (u32* end = it + (s32)a1->mUnk00; it != end; ++it) {
        u32 id = *it;
        u32 weight = (u32)Table126A6FC_ScaledValue(self, (s32)id);
        if (weight == 0)
            continue;
        if (left < weight)
            return PickedId{id, true};
        left -= weight;
    }
    return PickedId{first, true};
}
