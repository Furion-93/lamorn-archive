// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Obj1272FEC {
    u8 mPad00[0xAA0];
    u64 mUnkAA0;  // 0xAA0
    u8 mPadAA8[0x8];
    u64 mUnkAB0;  // 0xAB0
    u8 mPadAB8[0x30];
    u32 mUnkAE8;  // 0xAE8
    u8 mPadAEC[0x4];
    u64 mUnkAF0;  // 0xAF0
};

u32 Fn_7101272FEC(Obj1272FEC* self, u8* a1) __asm__("Fn_7101272FEC");

// 0x7101272FEC
u32 Fn_7101272FEC(Obj1272FEC* self, u8* a1) {  // hot
    if (self->mUnkAE8 == 0)
        return 0;
    u64 v3 = (u64)(s32)At<u32>((u8*)self->mUnkAF0, 0);
    u64 v4 = (u64)(s32)At<u32>(((u8*)((u64)((u8*)self->mUnkAB0) + (v3 << 2))), 0);
    u32 v6 = At<u32>(((u8*)((u64)(self->mUnkAA0 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x8Cu))), 0x7C);
    if (v6 == 0xFFFFFFFF)
        return 0;
    EntityEntry* table = ((EntityWorld*)a1)->mEntries;
    u8* v7 = (u8*)table[v6 & 0x1FFFF].mEntity;
    if (v7 == 0 || At<u32>(v7, 0x18) != v6 || ((u32)(((u32)At<u8>(v7, 0x1C)) & 6)) != 2)
        return 0;
    u8* v10 = At<u8*>(v7, 0x20);
    if (v10 == 0)
        return 0;
    u32 v16 = ((const ParamSet*)v10)->GetCounted(0x77E8FA5C);  // inline GetCounted
    if (v16 == 0xFFFFFFFF)
        return 0;
    u8* v17 = (u8*)table[v16 & 0x1FFFF].mEntity;
    if (v17 == 0 || At<u32>(v17, 0x18) != v16)
        return 0;
    u32 v19 = (u32)At<u8>(v17, 0x1C);
    if (((u32)(v19 & 6)) != 2)
        return 0;
    u32 v20 = At<u32>(v17, 0xDBC);
    u32 t19 = (u32)(v20 & 0x8000);
    if (((((u32)(v19 & 0xF8)) == 0xD8) ? t19 == 0 : 0) ? ((u32)((u32)(v20 & 0x1400000))) != 0 : 1)
        return 0;
    u32 v21 = At<u32>(v17, 0xD74);
    u32 v22 = (u32)At<u8>(v17, 0x96C);
    return ((u32)(((v21 == 0) ? v22 != 0 : 0) ? 1 : 0));
}
