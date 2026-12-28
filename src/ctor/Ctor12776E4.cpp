// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

u32 Init127C438(u64, void*, u64, u64, f32) __asm__("_Z11Init127C438P10Obj127C438mPhS1_ffffff");

struct Obj12776E4 {
    u8 mPad00[0xA98];
    u32 mUnkA98;  // 0xA98
    u8 mPadA9C[0x4];
    u64 mUnkAA0;  // 0xAA0
    u8 mPadAA8[0x5B0];
    u32 mUnk1058;  // 0x1058
};

u32 Get12776E4(Obj12776E4* self, u8* a1, u32 a2, u64 a3, f32 f0);

// 0x71012776E4
u32 Get12776E4(Obj12776E4* self, u8* a1, u32 a2, u64 a3, f32 f0) {  // hot
    if (a2 >> 31 != 0 || (s32)self->mUnkA98 <= (s32)a2)
        return 0;
    u32 v2 = At<u32>(((u8*)((u64)(self->mUnkAA0 + (u64)a2 * 0x8C))), 0x7C);
    if (v2 == 0xFFFFFFFF)
        return 0;
    EntityEntry* tab = (EntityEntry*)(a1 + 0x570160);
    u8* v3 = (u8*)tab[v2 & 0x1FFFF].mEntity;
    if (v3 == 0 || At<u32>(v3, 0x18) != v2 || (At<u8>(v3, 0x1C) & 6) != 2)
        return 0;
    u8* v6 = At<u8*>(v3, 0x20);
    if (v6 == 0)
        return 0;
    u32 v12 = ((const ParamSet*)v6)->GetCounted(0x77E8FA5C);  // inline GetCounted
    if (v12 == 0xFFFFFFFF)
        return 0;
    u64 v13 = (u64)tab[v12 & 0x1FFFF].mEntity;
    if (v13 == 0 || At<u32>(v13, 0x18) != v12)
        return 0;
    u32 v15 = At<u8>(v13, 0x1C);
    if ((v15 & 6) != 2)
        return 0;
    u32 t18 = At<u32>(v13, 0xDBC) & 0x8000;
    if ((v15 & 0xF8) != 0xD8 || t18 != 0)
        return 0;
    u64 v18 = At<u64>(((u8*)((u64)&((Elem10*)(a1 + 0x570160))[self->mUnk1058 & 0x1FFFF])), 0);
    ((EntityBase*)v18)->GetTypeId();
    return Init127C438(v18, a1, v13, a3, f0);
}
