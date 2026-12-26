// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 G_71013BE964[] __asm__("g_71013BE964") __attribute__((aligned(4)));
extern u8 kAnchorRange[] __asm__("g_71013BEBF0") __attribute__((aligned(8)));
extern u8 kNearlyEqualEps[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
u64 Fn_7100364550(u64, void*, u32) __asm__("Fn_7100364550");
u32 Owner57C340_AnyChildActive(u64) __asm__("_ZN11Owner57C34014AnyChildActiveEv");

struct Obj36437C {
    u8 mPad00[0x30];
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
    if (!((u32)(v0 + 1) == 0)) {
        u64 v2 = self->mUnk70;
        u64 t0 = (u64)((u64)self->mUnk16C & 0x1FFFFull);
        At<u64>(frame, 0) = v2;
        u32 v3 = self->mUnk78;
        u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t0]);
        u64 v4 = At<u64>(t2, 0);
        At<u32>(frame, 0x8) = v3;
        ((void (*)(u64))(At<u64>(At<u8*>((void*)v4, 0), 0x10)))(v4);
        f32 v7 = self->mUnk1B8;
        u32 v8 = self->mUnk148;
        u32 t3 = (u32)(((v7 <= At<f32>(G_71013BE964, 0)) ? (u32)(v8 + 1) == 0 : 1) ? 1 : 0);
        At<u8>((void*)v4, 0x553) = (u8)t3;
        u32 v10 = self->mUnk16C;
        u64 m31;
        u64 m23;
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v10, 0x228A335Du);
        if (!ent0) {
            m23 = 0;  // cold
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
        u32 v17 = (u32)At<u8>((u8*)self->mUnk30, 0x2A);
        u32 m35;
        if (v17 != 0) {
            u32 r2 = Owner57C340_AnyChildActive(m31);  // cold
            u32 t8 = (u32)((u32)r2 & 1);  // cold
            m35 = t8;  // cold
        } else {
            m35 = 0;
        }
        Fn_7100364550(m31, a1, (u64)m35);
        At<u64>((void*)m31, 0x3B0) = At<u64>(frame, 0);
        u32 v19 = (u32)At<u8>((void*)m31, 0x3BC);
        At<u32>((void*)m31, 0x3B8) = At<u32>(frame, 0x8);
        if (v19 == 0) {
            At<u8>((void*)m31, 0x3BC) = 1;
        }
        f32 v22 = At<f32>((void*)m31, 0x218);
        f32 t9 = At<f32>((void*)m31, 0x3B0) - v22;
        f32 v23 = At<f32>((void*)m31, 0x3B4);
        f32 v24 = At<f32>((void*)m31, 0x21C);
        f32 t10 = v23 - v24;
        f32 v26 = At<f32>((void*)m31, 0x220);
        f32 t11 = At<f32>((void*)m31, 0x3B8) - v26;
        [[gnu::nodebug]] f32 t12 = t10 * t10;
        [[gnu::nodebug]] f32 t13 = __builtin_elementwise_fma(t9, t9, t12);
        f32 v27 = At<f32>(kAnchorRange, 0);
        if (__builtin_elementwise_fma(t11, t11, t13) > v27) {
            At<u8>((void*)m31, 0x555) = 0;
        } else {
            f32 t15 = __builtin_fabsf(v22);
            f32 v28 = At<f32>(kNearlyEqualEps, 0);
            if (!(!(t15 < v28))) {
                if (!(!(__builtin_fabsf(v24) < v28))) {
                    if (!(!(__builtin_fabsf(v26) < v28))) {
                        At<u8>((void*)m31, 0x555) = 0;
                    }
                }
            }
        }
        At<u8>((void*)m31, 0x558) = 0;
        At<u32>((void*)m31, 0x408) = 0xFFFFFFFF;
        f32 v30 = At<f32>((u8*)self->mUnk30, 0x8);
        At<f32>((void*)m31, 0x484) = v30;
        At<f32>((void*)m31, 0x488) = v30 + 0.25f;
    }
}
