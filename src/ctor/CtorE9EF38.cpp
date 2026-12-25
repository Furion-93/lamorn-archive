// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
Floats4f Fn_71003AC640(u64, void*, u64, u64) __asm__("Fn_71003AC640");
u64 Fn_AimAt77F2B0(void*, void*, void*) __asm__("_Z11AimAt77F2B0PK9AudioVec3P11Aimer77F2B0S1_");
u64 Fn_CastEntity605458(u64) __asm__("_Z16CastEntity605458P10EntityBase");
u64 Fn_FindKind7AA90231(u64, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
u64 Fn_LinkedParam6054A0(u64, u64, u64) __asm__("_Z17LinkedParam6054A0P16CEntityComponentP11EntityWorldi");

struct ObjE9EF38 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
    u32 mUnk18;  // 0x18
};

u64 InitE9EF38(ObjE9EF38* self, u64 a1, u8* a2, u8* a3, u8* a4, u64 a5, u64 a6, u64 a7);

// 0x7100E9EF38
u64 InitE9EF38(ObjE9EF38* self, u64 a1, u8* a2, u8* a3, u8* a4, u64 a5, u64 a6, u64 a7) {
    alignas(4) u8 loc4[0xC];
    u32 v0 = (u32)At<u8>(a2, 0x3A0);
    if (((v0 >> 2) & 1) != 0) {
        u32 v1 = (u32)At<u8>(a2, 0x350);
        if (v1 == 0) {
            u64 v2 = self->mUnk00;  // warm 300
            u64 v3 = At<u64>((void*)v2, 0x18);  // warm 300
            return ((u64 (*)(void*, u64, void*, void*, u64, u64, u64, u64))v3)(self, a1, a3, a4, v3, a5, a6, a7);  // warm 300
        } else {
            u32 v4 = (u32)At<u8>(a2, 0x2C0);
            if (v4 == 0) {
                u64 v5 = self->mUnk00;
                u64 v6 = At<u64>((void*)v5, 0x18);
                return ((u64 (*)(void*, u64, void*, void*, u64, u64, u64, u64))v6)(self, a1, a3, a4, v6, a5, a6, a7);
            } else {
                u32 v7 = At<u32>(a3, 0x1C0);
                u64 m6;
                u64 m3;
                EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v7);
                if (!ent0) {
                    m3 = 0x0;
                } else {
                    u64 m1;
                    u64 m0;
                    u64 v8 = (u64)ent0;
                    m0 = v8;
                    m1 = m0;
                    m3 = m1;
                }
                m6 = m3;
                u64 r2 = Fn_CastEntity605458(m6);
                void* m10;
                if (r2 == 0) {
                    m10 = self;
                } else {
                    u64 r3 = Fn_LinkedParam6054A0(r2, a1, 0x1);
                    self->mUnk18 = (u32)r3;
                    m10 = self;
                }
                u64 v11 = At<u64>((void*)m10, 0x38);
                u64 v12 = At<u64>((void*)v11, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x60);
                ((void (*)(u64, f32))v13)(v11, 0.0f);
                u64 v14 = At<u64>((void*)m10, 0x38);
                u64 v15 = At<u64>((void*)v14, 0x0);
                u64 v16 = At<u64>((void*)v15, 0x30);
                ((void (*)(u64, f32))v16)(v14, 0.0f);
                u32 v17 = At<u32>((void*)m10, 0x18);
                u32 v18 = At<u32>(a4, 0x0);
                u32 t4 = (u32)(((u32)(v17 + 0x1u) == 0) ? v18 : v17);
                u64 r6 = Fn_FindKind7AA90231(a1, (u64)t4);
                u64 m11;
                if (r6 == 0) {
                    m11 = r6;
                } else {
                    f32 v19 = At<f32>(a2, 0x2B4);
                    f32 v20 = At<f32>(a2, 0x2B8);
                    f32 v21 = At<f32>(a2, 0x2BC);
                    f32 v22 = At<f32>(a2, 0x344);
                    f32 t5 = v22 - v19;
                    f32 v23 = At<f32>(a2, 0x348);
                    f32 v24 = At<f32>(a2, 0x34C);
                    f32 t6 = v23 - v20;
                    f32 t7 = v24 - v21;
                    f32 t8 = v22 + t5;
                    u64 v25 = At<u64>((void*)m10, 0x10);
                    f32 t9 = v23 + t6;
                    f32 t10 = v24 + t7;
                    u32 v26 = At<u32>((void*)v25, 0x128);
                    At<f32>(loc4, 0x0) = t8;
                    At<f32>(loc4, 0x4) = t9;
                    At<f32>(loc4, 0x8) = t10;
                    Floats4f r7 = Fn_71003AC640(a1, a3, (u64)t4, (u64)v26);
                    At<f32>((void*)m10, 0x28) = r7.f0;
                    f32 t11 = t8 - r7.f0;
                    At<f32>((void*)m10, 0x2C) = r7.f1;
                    f32 t12 = t9 - r7.f1;
                    At<f32>((void*)m10, 0x30) = r7.f2;
                    f32 t13 = t10 - r7.f2;
                    At<f32>((void*)m10, 0x1C) = t11;
                    At<f32>((void*)m10, 0x20) = t12;
                    At<f32>((void*)m10, 0x24) = t13;
                    u64 r8 = Fn_AimAt77F2B0((loc4 + 0x0), a4, G_71013BFA88);
                    m11 = r8;
                }
                return m11;
            }
        }
    } else {
        u64 v27 = self->mUnk00;
        u64 v28 = At<u64>((void*)v27, 0x18);
        return ((u64 (*)(void*, u64, void*, void*, u64, u64, u64, u64))v28)(self, a1, a3, a4, v28, a5, a6, a7);
    }
}
