// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE964[] __asm__("g_71013BE964") __attribute__((aligned(4)));
extern u8 G_71013BEBF0[] __asm__("g_71013BEBF0") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
u64 Fn_7100364550(u64, void*, u32) __asm__("Fn_7100364550");
u32 Fn_Owner57C340_AnyChildActive(u64) __asm__("_ZN11Owner57C34014AnyChildActiveEv");

struct Obj36437C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x2C];
    u64 mUnk70;  // 0x70
    u32 mUnk78;  // 0x78
    u8 mPad7C[0xCC];
    u32 mUnk148;  // 0x148
    u8 mPad14C[0x20];
    u32 mUnk16C;  // 0x16C
    u8 mPad170[0x48];
    f32 mUnk1B8;  // 0x1B8
};

void Fn_710036437C(Obj36437C* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_710036437C");

// 0x710036437C
void Fn_710036437C(Obj36437C* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 frame[0x40];
    u32 v0 = self->mUnk40;
    if (!((u32)(v0 + 0x1u) == 0)) {
        u32 v1 = self->mUnk16C;
        u64 v2 = self->mUnk70;
        u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
        At<u64>(frame, 0x0) = v2;
        u32 v3 = self->mUnk78;
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v4 = At<u64>((void*)t2, 0x0);
        At<u32>(frame, 0x8) = v3;
        u64 v5 = At<u64>((void*)v4, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x10);
        ((void (*)(u64))v6)(v4);
        f32 v7 = self->mUnk1B8;
        u32 v8 = self->mUnk148;
        f32 v9 = At<f32>(G_71013BE964, 0);
        u32 t3 = (u32)(((v7 <= v9) ? (u32)(v8 + 0x1u) == 0 : 1) ? 1 : 0);
        At<u8>((void*)v4, 0x553) = (u8)t3;
        u32 v10 = self->mUnk16C;
        u64 m31;
        u64 m23;
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v10, 0x228A335Du);
        if (!ent0) {
            m23 = 0x0;  // cold
        } else {
            u64 m15;
            u64 m7;
            u64 m0;
            u64 v11 = (u64)ent0;
            m0 = v11;
            m7 = m0;
            m15 = m7;
            m23 = m15;
        }
        m31 = m23;
        u64 v16 = self->mUnk30;
        u32 v17 = (u32)At<u8>((void*)v16, 0x2A);
        u32 m35;
        if (v17 != 0) {
            u32 r2 = Fn_Owner57C340_AnyChildActive(m31);  // cold
            u32 t8 = (u32)((u32)r2 & 0x1u);  // cold
            m35 = t8;  // cold
        } else {
            m35 = 0x0;
        }
        Fn_7100364550(m31, a1, (u64)m35);
        u64 v18 = At<u64>(frame, 0x0);
        At<u64>((void*)m31, 0x3B0) = v18;
        u32 v19 = (u32)At<u8>((void*)m31, 0x3BC);
        u32 v20 = At<u32>(frame, 0x8);
        At<u32>((void*)m31, 0x3B8) = v20;
        if (!(v19 != 0)) {
            At<u8>((void*)m31, 0x3BC) = 0x1;
        }
        f32 v21 = At<f32>((void*)m31, 0x3B0);
        f32 v22 = At<f32>((void*)m31, 0x218);
        f32 t9 = v21 - v22;
        f32 v23 = At<f32>((void*)m31, 0x3B4);
        f32 v24 = At<f32>((void*)m31, 0x21C);
        f32 v25 = At<f32>((void*)m31, 0x3B8);
        f32 t10 = v23 - v24;
        f32 v26 = At<f32>((void*)m31, 0x220);
        f32 t11 = v25 - v26;
        [[gnu::nodebug]] f32 t12 = t10 * t10;
        [[gnu::nodebug]] f32 t13 = __builtin_elementwise_fma(t9, t9, t12);
        f32 v27 = At<f32>(G_71013BEBF0, 0);
        f32 t14 = __builtin_elementwise_fma(t11, t11, t13);
        if (t14 > v27) {
            At<u8>((void*)m31, 0x555) = 0x0;
        } else {
            f32 t15 = __builtin_fabsf(v22);
            f32 v28 = At<f32>(G_71013BEE0C, 0);
            if (!(!(t15 < v28))) {
                f32 t16 = __builtin_fabsf(v24);
                if (!(!(t16 < v28))) {
                    f32 t17 = __builtin_fabsf(v26);
                    if (!(!(t17 < v28))) {
                        At<u8>((void*)m31, 0x555) = 0x0;
                    }
                }
            }
        }
        At<u8>((void*)m31, 0x558) = 0x0;
        At<u32>((void*)m31, 0x408) = 0xFFFFFFFF;
        u64 v29 = self->mUnk30;
        f32 v30 = At<f32>((void*)v29, 0x8);
        At<f32>((void*)m31, 0x484) = v30;
        f32 t18 = v30 + 0.25f;
        At<f32>((void*)m31, 0x488) = t18;
    }
}
