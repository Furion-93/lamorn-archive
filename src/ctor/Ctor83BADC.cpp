// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

u32 Fn_710027F5DC(u64, u64, u64, u64) __asm__("Fn_710027F5DC");
u64 Fn_710083BC40(void*, void*, u64) __asm__("Fn_710083BC40");

struct Obj83BADC {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
};

u32 Get83BADC(Obj83BADC* self, u8* a1, u64 a2);

// 0x710083BADC
u32 Get83BADC(Obj83BADC* self, u8* a1, u64 a2) {  // hot
    u8* early0 = a1 + 0x570128;
    if ((((u32)(Fn_710083BC40(self, a1, a2 & 0xFFFFFFFF)) >> 0) & 1) == 0 || (u32)((u32)a2 + 1) == 0)
        return 0;
    u8* v0 = At<u8*>(((u8*)((u64)&((Elem10*)early0)[((u32)a2 & 0x1FFFF)])), 0);
    if (v0 == 0 || At<u32>(v0, 0x18) != (u32)a2 || (At<u8>(v0, 0x1C) & 6) != 2)
        return 0;
    u8* v3 = At<u8*>(v0, 0x20);
    if (v3 == 0 || (At<u8>(v3, 0x1C) & 0xF8) != 0xD8)
        return 0;
    u32 v10 = ((const ParamSet*)v3)->GetCounted(0x931B692F);  // inline GetCounted
    if (v10 == 0xFFFFFFFF)
        return 0;
    u64 v11 = At<u64>(((u8*)((u64)&((Elem10*)early0)[v10 & 0x1FFFF])), 0);
    if (v11 == 0 || At<u32>(v11, 0x18) != v10 || (At<u8>(v11, 0x1C) & 6) != 2 ||
        (u32)(((EntityBase*)v11)->GetTypeId()) != 0x931B692F) {
        return 0;
    }
    return Fn_710027F5DC(v11, self->mUnk08, self->mUnk10, (u64)self->mUnk18);
}
