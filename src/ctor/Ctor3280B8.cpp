// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
void Fn_710032825C(u64, void*, void*, u64, u64, u64) __asm__("Fn_710032825C");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Fn_AssetRef_C1ERKS_(void*, u64) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
void Fn_CopyMemory(u64, u64, u64) __asm__("_Z10CopyMemoryPvPKvm");

struct Obj3280B8 {
    u8 mPad0[0x80];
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
    u64 r0 = Fn_AllocGameMemory(0x20, 0x1, 0xF, 0x0);
    Fn_AssetRef_C1ERKS_((loc8 + 0x0), a1);
    u64 r2 = Fn_AssetRef_Get((loc8 + 0x0));
    u64 v0 = At<u64>((void*)r2, 0x8);
    u32 v1 = self->mUnkD8;
    At<u64>(loc8, 0x10) = v0;
    Fn_710032825C(r0, (loc8 + 0x0), (u8*)self + 0xDC, (u64)v1, a2, a3);
    Fn_7100019F00((loc8 + 0x0));
    u32 v2 = self->mUnk88;
    u32 v3 = self->mUnk8C;
    u32 m7;
    u32 m6;
    if ((s32)v2 < (s32)v3) {
        m7 = v2;
        m6 = v3;
    } else {
        u32 t0 = (u32)((s32)v2 >> 2);
        At<u32>(loc8, 0x0) = 0x0;
        u32 t1 = (u32)(((s32)t0 > (s32)0x1u) ? t0 : 0x0u + 1);
        u32 t2 = (u32)(t1 + v3);
        u32 t3 = (u32)(t2 << 3);
        u64 t4 = (u64)(s32)t3;
        u64 r5 = Fn_AllocGameMemory(t4, 0x1, 0xF, (u64)(u64)(loc8 + 0x0));
        u32 v4 = At<u32>(loc8, 0x0);
        u32 t5 = (u32)((s32)v4 >> 3);
        u64 v5 = self->mUnk80;
        self->mUnk8C = t5;
        u64 m0;
        u32 m2;
        if (v5 != 0) {
            u32 v6 = self->mUnk88;  // cold
            At<u64>(loc8, 0x30) = r5;  // cold
            u32 t6 = (u32)(v6 << 3);  // cold
            u64 t7 = (u64)(s32)t6;  // cold
            Fn_CopyMemory(r5, v5, t7);  // cold
            Fn_71000FBF14(v5);  // cold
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
        u32 t8 = (u32)((s32)m6 >> 2);
        At<u32>(loc8, 0x0) = 0x0;
        u32 t9 = (u32)(((s32)t8 > (s32)0x1u) ? t8 : 0x0u + 1);
        u32 t10 = (u32)(t9 + m6);
        u32 t11 = (u32)(t10 << 3);
        u64 t12 = (u64)(s32)t11;
        u64 r8 = Fn_AllocGameMemory(t12, 0x1, 0xF, (u64)(u64)(loc8 + 0x0));
        u32 v10 = At<u32>(loc8, 0x0);
        u32 t13 = (u32)((s32)v10 >> 3);
        u64 v11 = self->mUnk80;
        self->mUnk8C = t13;
        u64 m8;
        if (v11 != 0) {
            u32 v12 = self->mUnk88;  // cold
            At<u64>(loc8, 0x30) = r8;  // cold
            u32 t14 = (u32)(v12 << 3);  // cold
            u64 t15 = (u64)(s32)t14;  // cold
            Fn_CopyMemory(r8, v11, t15);  // cold
            Fn_71000FBF14(v11);  // cold
            u64 v13 = At<u64>(loc8, 0x30);  // cold
            m8 = v13;  // cold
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
    u32 t16 = (u32)(m13 + 0x1u);
    self->mUnk88 = t16;
    u64 t17 = (u64)((u8*)m10) + ((u64)(s32)m13 << 3);
    At<u64>((void*)t17, 0x0) = r0;
    return m10;
}
