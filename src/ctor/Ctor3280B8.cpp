// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void FreeGameMemory(u64) __asm__("Fn_71000FBF14");
void Fn_710032825C(u64, void*, void*, u64, u64, u64) __asm__("Fn_710032825C");
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void ConstructAssetRef(void*, u64) __asm__("_ZN8AssetRefC1ERKS_");
u64 AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
void CopyMemory(u64, u64, u64) __asm__("_Z10CopyMemoryPvPKvm");

struct Obj3280B8 {
    u8 mPad00[0x80];
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
    u8 mPad90[0x48];
    u32 mUnkD8;  // 0xD8
};

u64 Init3280B8(Obj3280B8* self, u64 a1, u64 a2, u64 a3);

// 0x71003280B8
u64 Init3280B8(Obj3280B8* self, u64 a1, u64 a2, u64 a3) {
    alignas(8) u8 loc8[0x58];
    u64 r0 = AllocGameMemory(0x20, 1, 0xF, 0);
    ConstructAssetRef(loc8, a1);
    u8* r2 = (u8*)AssetRef_Get(loc8);
    u64 v0 = At<u64>(r2, 0x8);
    u32 v1 = self->mUnkD8;
    At<u64>(loc8, 0x10) = v0;
    Fn_710032825C(r0, loc8, (u8*)self + 0xDC, (u64)v1, a2, a3);
    Fn_7100019F00(loc8);
    u32 v2 = self->mUnk88;
    u32 v3 = self->mUnk8C;
    u32 m7;
    u32 m6;
    if ((s32)v2 < (s32)v3) {
        m7 = v2;
        m6 = v3;
    } else {
        u32 t0 = (s32)v2 >> 2;
        At<u32>(loc8, 0) = 0;
        u32 t1 = (u32)(((s32)t0 > (s32)1) ? t0 : 0 + 1);
        u64 t4 = (u64)(s32)((t1 + v3) << 3);
        u64 r5 = AllocGameMemory(t4, 1, 0xF, (u64)loc8);
        u32 t5 = (s32)At<u32>(loc8, 0) >> 3;
        u64 v5 = self->mUnk80;
        self->mUnk8C = t5;
        u64 m0;
        u32 m2;
        if (v5 != 0) {
            u32 v6 = self->mUnk88;  // cold
            At<u64>(loc8, 0x30) = r5;  // cold
            u64 t7 = (u64)(s32)(v6 << 3);  // cold
            CopyMemory(r5, v5, t7);  // cold
            FreeGameMemory(v5);  // cold
            u64 v7 = At<u64>(loc8, 0x30);  // cold
            u32 v8 = self->mUnk8C;  // cold
            m0 = v7;  // cold
            m2 = v8;  // cold
        } else {
            m0 = r5;
            m2 = t5;
        }
        u32 v9 = self->mUnk88;
        self->mUnk80 = m0;
        m7 = v9;
        m6 = m2;
    }
    u32 m13;
    u64 m10;
    if (m7 == m6) {
        u32 t8 = (s32)m6 >> 2;
        At<u32>(loc8, 0) = 0;
        u32 t9 = (u32)(((s32)t8 > (s32)1) ? t8 : 0 + 1);
        u64 t12 = (u64)(s32)((t9 + m6) << 3);
        u64 r8 = AllocGameMemory(t12, 1, 0xF, (u64)loc8);
        u64 v11 = self->mUnk80;
        self->mUnk8C = (s32)At<u32>(loc8, 0) >> 3;
        u64 m8;
        if (v11 != 0) {
            u32 v12 = self->mUnk88;  // cold
            At<u64>(loc8, 0x30) = r8;  // cold
            u64 t15 = (u64)(s32)(v12 << 3);  // cold
            CopyMemory(r8, v11, t15);  // cold
            FreeGameMemory(v11);  // cold
            m8 = At<u64>(loc8, 0x30);  // cold
        } else {
            m8 = r8;
        }
        u32 v14 = self->mUnk88;
        self->mUnk80 = m8;
        m13 = v14;
        m10 = m8;
    } else {
        u64 v15 = self->mUnk80;
        m13 = m7;
        m10 = v15;
    }
    self->mUnk88 = m13 + 1;
    u8* t17 = (u8*)((u64)((u8*)m10) + ((u64)(s32)m13 << 3));
    At<u64>(t17, 0) = r0;
    return m10;
}
