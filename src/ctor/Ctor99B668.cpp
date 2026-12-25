// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71019E9A24[] __asm__("g_71019E9A24") __attribute__((aligned(4)));
extern u8 G_71019E9A98[] __asm__("g_71019E9A98");
extern u8 G_71019E9AA0[] __asm__("g_71019E9AA0");
extern u8 G_71019E9AA8[] __asm__("g_71019E9AA8");
extern u8 G_71019E9AB0[] __asm__("g_71019E9AB0");
extern u8 G_71019E9AB8[] __asm__("g_71019E9AB8");
extern u8 G_71019E9AC0[] __asm__("g_71019E9AC0");
extern u8 G_71019E9AC8[] __asm__("g_71019E9AC8") __attribute__((aligned(8)));
u64 Fn_71006F1430(void*, void*, u32, u32, f32, f32) __asm__("Fn_71006F1430");
u64 Fn_IsPositive5339D0(u64, void*) __asm__("_Z16IsPositive5339D0P11Table5339D0PKj");
Floats2f Fn_SendStateFrom(void*, u64, void*, void*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");

struct Obj99B668 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x1BC];
    u32 mUnk1F4;  // 0x1F4
    u32 mUnk1F8;  // 0x1F8
    u8 mPad1FC[0x33];
    u8 mUnk22F;  // 0x22F
};

u64 Fn_710099B668(Obj99B668* self, u8* a1) __asm__("Fn_710099B668");

// 0x710099B668
u64 Fn_710099B668(Obj99B668* self, u8* a1) {
    alignas(8) u8 loc8[0x38];
    u32 v0 = (u32)self->mUnk22F;
    u64 m10;
    if (v0 != 0) {
        m10 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk20;
        self->mUnk22F = 0x1;
        u64 t0 = (u64)((v1 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)v1 + 0x18));
        u32 v2 = At<u32>((void*)t0, 0x0);
        At<u8>(loc8, 0x34) = 0x0;
        At<u32>(loc8, 0x0) = v2;
        u32 v3 = At<u32>(G_71019E9A24, 0);
        Floats2f r0 = Fn_SendStateFrom(self, (u64)v3, a1, (loc8 + 0x0));
        u64 v4 = At<u64>(a1, 0x10);
        u32 v5 = self->mUnk1F4;
        u64 v6 = At<u64>((void*)v4, 0x8);
        u64 t1 = (u64)((u8*)v6) + 0x7F5F0ull;
        u64 v7 = At<u64>((void*)t1, 0x0);
        u64 r1 = Fn_71006F1430(self, a1, (u64)v5, 0x2, r0.f0, r0.f1);
        u32 t2 = (u32)(v5 - 0x7u);
        u64 m8;
        if (t2 >= 0x2u) {
            u64 m6;  // cold
            if (v5 > 0x6u) {  // cold
                m6 = r1;  // cold
            } else {
                u32 t3 = (u32)(0x1u << (v5 & 31));  // cold
                u64 m4;  // cold
                if ((u32)(t3 & 0x18u) == 0) {  // cold
                    u64 m2;  // cold
                    if ((u32)(t3 & 0x6u) == 0) {  // cold
                        u32 t4 = (u32)(0x1u << (v5 & 31));  // cold
                        u64 m0;  // cold
                        if ((u32)(t4 & 0x60u) == 0) {  // cold
                            m0 = r1;  // cold
                        } else {
                            u64 v8 = self->mUnk30;  // cold
                            u64 r2 = Fn_IsPositive5339D0(v7, (u8*)v8 + 0x138);  // cold
                            u32 t5 = (u32)((u32)r1 & (u32)r2);  // cold
                            u32 t6 = (u32)(((u32)(t5 & 0x1u) != 0) ? 0x5u + 1 : 0x5u);  // cold
                            self->mUnk1F8 = t6;  // cold
                            u64 t7 = (u64)(((u32)(t5 & 0x1u) != 0) ? (u64)(u64)G_71019E9AA0 : (u64)(u64)G_71019E9AB8);  // cold
                            u32 v9 = At<u32>((void*)t7, 0x0);  // cold
                            u64 r3 = ((u64 (*)(void*, u32, void*, void*))Fn_SendStateFrom)(self, (u64)v9, a1, (loc8 + 0x0));  // cold
                            m0 = r3;  // cold
                        }
                        m2 = m0;  // cold
                    } else {
                        self->mUnk1F8 = 0x2;  // cold
                        u32 v10 = At<u32>(G_71019E9AC8, 0);  // cold
                        u64 r4 = ((u64 (*)(void*, u32, void*, void*))Fn_SendStateFrom)(self, (u64)v10, a1, (loc8 + 0x0));  // cold
                        m2 = r4;  // cold
                    }
                    m4 = m2;  // cold
                } else {
                    u64 v11 = self->mUnk30;  // cold
                    u64 r5 = Fn_IsPositive5339D0(v7, (u8*)v11 + 0x110);  // cold
                    u32 t8 = (u32)((u32)r1 & (u32)r5);  // cold
                    u32 t9 = (u32)(((u32)(t8 & 0x1u) != 0) ? 0x3u + 1 : 0x3u);  // cold
                    self->mUnk1F8 = t9;  // cold
                    u64 t10 = (u64)(((u32)(t8 & 0x1u) != 0) ? (u64)(u64)G_71019E9AA8 : (u64)(u64)G_71019E9AC0);  // cold
                    u32 v12 = At<u32>((void*)t10, 0x0);  // cold
                    u64 r6 = ((u64 (*)(void*, u32, void*, void*))Fn_SendStateFrom)(self, (u64)v12, a1, (loc8 + 0x0));  // cold
                    m4 = r6;  // cold
                }
                m6 = m4;  // cold
            }
            m8 = m6;  // cold
        } else {
            u64 v13 = self->mUnk30;
            u64 r7 = Fn_IsPositive5339D0(v7, (u8*)v13 + 0x160);
            u32 t11 = (u32)((u32)r1 & (u32)r7);
            u32 t12 = (u32)(((u32)(t11 & 0x1u) != 0) ? 0x7u + 1 : 0x7u);
            self->mUnk1F8 = t12;
            u64 t13 = (u64)(((u32)(t11 & 0x1u) != 0) ? (u64)(u64)G_71019E9A98 : (u64)(u64)G_71019E9AB0);
            u32 v14 = At<u32>((void*)t13, 0x0);
            u64 r8 = ((u64 (*)(void*, u32, void*, void*))Fn_SendStateFrom)(self, (u64)v14, a1, (loc8 + 0x0));
            m8 = r8;
        }
        m10 = m8;
    }
    return m10;
}
