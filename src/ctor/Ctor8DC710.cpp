// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C19FC[] __asm__("g_71013C19FC");
extern u8 G_71013CF844[] __asm__("g_71013CF844");
extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_71008DC9F4(void*, void*) __asm__("Fn_71008DC9F4");
Result Fn_71008DCA60(void*, void*) __asm__("Fn_71008DCA60");
u64 Fn_71008DCD2C(void*, u64) __asm__("Fn_71008DCD2C");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
void Fn_InitEntry534318(void*, u64, u64, void*, u64) __asm__("_Z15InitEntry534318P11Entry534318jPK7Value16S3_Pv");

struct Obj8DC710 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    f32 mUnk10;  // 0x10
};

u64 Init8DC710(Obj8DC710* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71008DC710
u64 Init8DC710(Obj8DC710* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x58];
    u64 v0 = (u64)(s32)self->mUnk00;
    if ((u32)v0 != 0) {
        u64 v1 = self->mUnk08;
        u64 t0 = (u64)(v0 << 3);
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = (u64)(u64)a1;
        u64 l10 = a2;
        u64 l11 = v1;
        u64 l12 = t0;
        u64 l13 = a3;
        u64 l14 = a4;
        u64 l15 = a5;
        u64 l16 = a6;
        u64 l17 = a7;
        for (;;) {
            u64 v2 = At<u64>((void*)l11, 0x0);
            u64 m4;
            u64 m5;
            if (v2 == 0) {
                m4 = v2;
                m5 = l9;
            } else {
                At<u64>((void*)l11, 0x0) = 0x0;
                u64 v3 = At<u64>((void*)v2, 0x0);
                u64 v4 = At<u64>((void*)v3, 0x8);
                Pair2 p0 = ((Pair2 (*)(u64))v4)(v2);
                u64 r0 = p0.x;
                u64 y0 = p0.y;
                m4 = r0;
                m5 = y0;
            }
            u64 t1 = (u64)(l12 - 0x8ull);
            if (l12 == 0x8ull) {
                break;
            } else {
                u64 nl8 = m4;
                u64 nl9 = m5;
                u64 nl11 = (u64)((u64)l11 + 0x8);
                u64 nl12 = t1;
                l8 = nl8;
                l9 = nl9;
                l11 = nl11;
                l12 = nl12;
                continue;
            }
        }
    }
    self->mUnk00 = 0x0;
    u64 v5 = (u64)(s32)At<u32>(a1, 0x50);
    u64 r1 = Fn_71008DCD2C(self, v5);
    u32 v6 = At<u32>(a1, 0x50);
    u64 m36;
    if ((s32)v6 >= (s32)0x1u) {
        u64 m29;
        u64 l18 = 0x0;
        u64 l19 = 0x0;
        for (;;) {
            u64 v7 = At<u64>(a1, 0x58);
            u64 t2 = (u64)(v7 + l18);
            Fn_InitEntry534318((loc8 + 0x28), 0x54585452, t2, G_71013C19FC, 0x0);
            u64 v8 = At<u64>(G_7101874E00, 0);
            u64 v9 = At<u64>((void*)v8, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x20);
            new ((loc8 + 0x0)) Result(((Result (*)(u64, void*))v10)(v8, (loc8 + 0x28)));
            Fn_AssetRef_C1ERKS_((loc8 + 0x10), (loc8 + 0x0));
            At<u64>(loc8, 0x20) = 0x0;
            Fn_7100019F00((loc8 + 0x0));
            new ((loc8 + 0x0)) Result(Fn_71008DCA60((loc8 + 0x10), G_71013CF844));
            Fn_71008DC9F4(self, (loc8 + 0x0));
            u64 v11 = At<u64>(loc8, 0x0);
            if (!(v11 == 0)) {
                At<u64>(loc8, 0x0) = 0x0;
                u64 v12 = At<u64>((void*)v11, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x8);
                ((void (*)(u64))v13)(v11);
            }
            u64 r9 = Fn_7100019F00((loc8 + 0x10));
            u64 v14 = (u64)(s32)At<u32>(a1, 0x50);
            if ((s64)(u64)((u64)l19 + 0x1) >= (s64)v14) {
                m29 = r9;
                break;
            } else {
                u64 nl18 = (u64)((u64)l18 + 0x10);
                u64 nl19 = (u64)((u64)l19 + 0x1);
                l18 = nl18;
                l19 = nl19;
                continue;
            }
        }
        m36 = m29;
    } else {
        m36 = r1;
    }
    f32 v15 = At<f32>(a1, 0x90);
    self->mUnk10 = v15;
    return m36;
}
