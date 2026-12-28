// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 RunOpsE56A68(u64, u64, u64) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");

struct Obj121CC94 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x74];
    f32 mUnk9C;  // 0x9C
};

void Init121CC94(Obj121CC94* self, u64 a1, u8* a2) __asm__("_Z11Init121CC94P10Obj121CC94mPh");

// 0x710121CC94
void Init121CC94(Obj121CC94* self, u64 a1, u8* a2) {  // hot
    u32 v6 = ((const ParamSet*)self->mUnk20)->GetCounted(0xE7D5ED8B);  // inline GetCounted
    if (v6 == 0xFFFFFFFF)
        return;
    u64 v7 = (u64)((EntityWorld*)a1)->mEntries[v6 & 0x1FFFF].mEntity;
    if (v7 == 0 || At<u32>(v7, 0x18) != v6 || (At<u8>(v7, 0x1C) & 6) != 2)
        return;
    u64 r0 = ((EntityBase*)v7)->GetTypeId();
    if ((u32)r0 != 0xE7D5ED8B)
        return;
    u32 v13 = At<u32>(a2, 0xC);
    u64 v15 = At<u64>(At<u8*>(At<u8*>(v7, 0x208), 0), 0x8);
    u64 m17;
    if (v13 == 0xFFFFFFFF) {
        m17 = r0;
    } else {
        f32 t12 = At<f32>(a2, 0) - self->mUnk9C;
        u64 t13 = v15 + (u64)(At<u16>(v15, 0x16));
        if (v13 >> 31 != 0) {
            u32 t14 = __builtin_bit_cast(u32, t12);  // warm 1
            u64 r1 = RunOpsE56A68(t13, (u64)v13, (u64)t14);  // warm 1
            m17 = r1;  // warm 1
        } else {
            u64 t15 = (u64)(((u64)v13 >> 21) & 7);
            u8* t18 = (u8*)((u64)&((u64*)(((u64*)t13)[t15 + 6]))[((u64)v13 & 0x3F)]);
            At<f32>(((u8*)((u64)&((f32*)(At<u64>(t18, 0)))[(u64)(u32)((v13 >> 6) & 0x3FF)])), 0x4) = t12;
            m17 = t13;
        }
    }
    u32 v21 = At<u32>(a2, 0x10);
    if (v21 == 0xFFFFFFFF)
        return;
    f32 v22 = At<f32>(a2, 0x4);
    u64 t21 = v15 + (u64)At<u16>(v15, 0x16);
    if (v21 >> 31 != 0) {
        u32 t22 = __builtin_bit_cast(u32, v22);  // warm 1
        RunOpsE56A68(t21, (u64)v21, (u64)t22); return;  // warm 1
    } else {
        u64 t23 = (u64)(((u64)v21 >> 21) & 7);
        u8* t26 = (u8*)((u64)&((u64*)(((u64*)t21)[t23 + 6]))[((u64)v21 & 0x3F)]);
        At<f32>(((u8*)((u64)&((f32*)(At<u64>(t26, 0)))[(u64)((v21 >> 6) & 0x3FF)])), 0x4) = v22;
    }
}
