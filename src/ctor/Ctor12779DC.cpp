// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Owner8267BC_Link(u64, void*, u64) __asm__("_ZN11Owner8267BC4LinkEP11EntityWorldm");

struct Obj12779DC {
    u8 mPad00[0xA98];
    u32 mUnkA98;  // 0xA98
    u8 mPadA9C[0x4];
    u64 mUnkAA0;  // 0xAA0
};

void Get12779DC(Obj12779DC* self, u8* a1, u64 a2, u64 a3);

// 0x71012779DC
void Get12779DC(Obj12779DC* self, u8* a1, u64 a2, u64 a3) {  // hot
    if (self->mUnkA98 == 0)
        return;
    u32 v2 = At<u32>(((u8*)((u64)(self->mUnkAA0 + (u64)(s64)(s32)(u32)a2 * (u64)(s64)(s32)0x8Cu))), 0x7C);
    if (v2 == 0xFFFFFFFF)
        return;
    EntityEntry* tab = (EntityEntry*)(a1 + 0x570160);
    u8* v3 = (u8*)tab[v2 & 0x1FFFF].mEntity;
    if (v3 == 0 || At<u32>(v3, 0x18) != v2 || (At<u8>(v3, 0x1C) & 6) != 2)
        return;
    u8* v6 = At<u8*>(v3, 0x20);
    if (v6 == 0)
        return;
    u32 v12 = ((const ParamSet*)v6)->GetCounted(0x77E8FA5C);  // inline GetCounted
    if (v12 == 0xFFFFFFFF)
        return;
    u64 v13 = (u64)tab[v12 & 0x1FFFF].mEntity;
    if (v13 == 0 || At<u32>(v13, 0x18) != v12)
        return;
    u32 v15 = At<u8>(v13, 0x1C);
    if ((v15 & 6) != 2)
        return;
    u32 t18 = At<u32>(v13, 0xDBC) & 0x8000;
    if ((v15 & 0xF8) != 0xD8 || t18 != 0)
        return;
    Owner8267BC_Link(v13, a1, a3 & 0xFFFFFFFF);
}
