// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
Floats3f Fn_71003AC640(void*, void*, u64, u64) __asm__("Fn_71003AC640");
u64 Fn_AimAt77F2B0(void*, void*, void*) __asm__("_Z11AimAt77F2B0PK9AudioVec3P11Aimer77F2B0S1_");
u64 Fn_CastEntity605458(u64) __asm__("_Z16CastEntity605458P10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_FindKind7AA90231(void*, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
u64 Fn_LinkedParam6054A0(u64, void*, u64) __asm__("_Z17LinkedParam6054A0P16CEntityComponentP11EntityWorldi");
Floats4f Fn_VecHistoryDA1464_Reset(void*, void*) __asm__("_ZN16VecHistoryDA14645ResetERK10Vec3DA1464");

struct ObjE9E97C {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
    u32 mUnk18;  // 0x18
};

u64 InitE9E97C(ObjE9E97C* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5, u64 a6, u64 a7);

// 0x7100E9E97C
u64 InitE9E97C(ObjE9E97C* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5, u64 a6, u64 a7) {
    alignas(4) u8 loc4[0xC];
    u32 v0 = (u32)At<u8>(a2, 0x3A0);
    if (((v0 >> 2) & 1) != 0) {
        u32 v1 = (u32)At<u8>(a2, 0x350);
        if (v1 == 0) {
            u64 v2 = self->mUnk00;
            u64 v3 = At<u64>((void*)v2, 0x18);
            return ((u64 (*)(void*, void*, void*, void*, u64, u64, u64, u64))v3)(self, a1, a3, a4, v3, a5, a6, a7);
        } else {
            u32 v4 = (u32)At<u8>(a2, 0x2C0);
            if (v4 == 0) {
                u64 v5 = self->mUnk00;
                u64 v6 = At<u64>((void*)v5, 0x18);
                return ((u64 (*)(void*, void*, void*, void*, u64, u64, u64, u64))v6)(self, a1, a3, a4, v6, a5, a6, a7);
            } else {
                u32 v7 = At<u32>(a3, 0x1C0);
                u64 r2 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v7);
                u64 r3 = Fn_CastEntity605458(r2);
                void* m2;
                if (r3 == 0) {
                    m2 = self;
                } else {
                    u64 r4 = Fn_LinkedParam6054A0(r3, a1, 0x1);
                    self->mUnk18 = (u32)r4;
                    m2 = self;
                }
                u64 v8 = At<u64>((void*)m2, 0x38);
                u64 v9 = At<u64>((void*)v8, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x60);
                ((void (*)(u64, f32))v10)(v8, 0.0f);
                u32 v11 = At<u32>((void*)m2, 0x18);
                u32 v12 = At<u32>(a4, 0x0);
                u32 t0 = (u32)(((u32)(v11 + 0x1u) == 0) ? v12 : v11);
                u64 r6 = Fn_FindKind7AA90231(a1, (u64)t0);
                u64 m3;
                if (r6 == 0) {
                    m3 = r6;
                } else {
                    f32 v13 = At<f32>(a2, 0x2B4);
                    f32 v14 = At<f32>(a2, 0x2B8);
                    f32 v15 = At<f32>(a2, 0x2BC);
                    f32 v16 = At<f32>(a2, 0x344);
                    f32 t1 = v16 - v13;
                    f32 v17 = At<f32>(a2, 0x348);
                    f32 v18 = At<f32>(a2, 0x34C);
                    f32 t2 = v17 - v14;
                    f32 t3 = v18 - v15;
                    f32 t4 = v16 + t1;
                    u64 v19 = At<u64>((void*)m2, 0x10);
                    u64 v20 = At<u64>((void*)v19, 0x8);
                    f32 t5 = v17 + t2;
                    f32 t6 = v18 + t3;
                    u32 v21 = At<u32>((void*)v20, 0x128);
                    At<f32>(loc4, 0x0) = t4;
                    At<f32>(loc4, 0x4) = t5;
                    At<f32>(loc4, 0x8) = t6;
                    Floats3f r7 = Fn_71003AC640(a1, a3, (u64)t0, (u64)v21);
                    At<f32>((void*)m2, 0x28) = r7.f0;
                    At<f32>((void*)m2, 0x2C) = r7.f1;
                    At<f32>((void*)m2, 0x30) = r7.f2;
                    Floats4f r8 = Fn_VecHistoryDA1464_Reset((u8*)m2 + 0x40, (u8*)m2 + 0x28);
                    f32 v22 = At<f32>((void*)m2, 0x28);
                    f32 v23 = At<f32>((void*)m2, 0x2C);
                    f32 v24 = At<f32>((void*)m2, 0x30);
                    f32 t7 = t5 - v23;
                    f32 t8 = t4 - v22;
                    At<f32>((void*)m2, 0x20) = t7;
                    At<f32>((void*)m2, 0x1C) = t8;
                    f32 t9 = t6 - v24;
                    At<f32>((void*)m2, 0x24) = t9;
                    u64 r9 = Fn_AimAt77F2B0((loc4 + 0x0), a4, G_71013BFA88);
                    m3 = r9;
                }
                return m3;
            }
        }
    } else {
        u64 v25 = self->mUnk00;
        u64 v26 = At<u64>((void*)v25, 0x18);
        return ((u64 (*)(void*, void*, void*, void*, u64, u64, u64, u64))v26)(self, a1, a3, a4, v26, a5, a6, a7);
    }
}
