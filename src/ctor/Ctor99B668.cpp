// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats2f {
    f32 f0, f1;
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
extern u8 G_71019E9A24[] __asm__("g_71019E9A24") __attribute__((aligned(4)));
extern u8 G_71019E9A98[] __asm__("g_71019E9A98");
extern u8 G_71019E9AA0[] __asm__("g_71019E9AA0");
extern u8 G_71019E9AA8[] __asm__("g_71019E9AA8");
extern u8 G_71019E9AB0[] __asm__("g_71019E9AB0");
extern u8 G_71019E9AB8[] __asm__("g_71019E9AB8");
extern u8 G_71019E9AC0[] __asm__("g_71019E9AC0");
extern u8 G_71019E9AC8[] __asm__("g_71019E9AC8") __attribute__((aligned(8)));
u64 Fn_71006F1430(void*, void*, u32, u32, f32, f32) __asm__("Fn_71006F1430");
u64 IsPositive5339D0(u64, void*) __asm__("_Z16IsPositive5339D0P11Table5339D0PKj");
Floats2f SendStateFrom(void*, u64, void*,
                       void*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");

struct Obj99B668 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x1BC];
    u32 mUnk1F4;  // 0x1F4
    u32 mUnk1F8;  // 0x1F8
    u8 mPad1FC[0x33];
    u8 mUnk22F;  // 0x22F
};

struct Arg1_99B668 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

u64 Fn_710099B668(Obj99B668* self, Arg1_99B668* a1) __asm__("Fn_710099B668");

// 0x710099B668
u64 Fn_710099B668(Obj99B668* self, Arg1_99B668* a1) {
    alignas(8) u8 loc8[0x38];
    u32 v0 = self->mUnk22F;
    u64 m10;
    if (v0 != 0) {
        m10 = (u64)self;
    } else {
        u64 v1 = self->mUnk20;
        self->mUnk22F = 1;
        u8* t0 = (u8*)((u64)((v1 == 0) ? (u64)kNoParam : (u64)((u64)v1 + 0x18)));
        u32 v2 = At<u32>(t0, 0);
        At<u8>(loc8, 0x34) = 0;
        At<u32>(loc8, 0) = v2;
        Floats2f r0 = SendStateFrom(self, (u64)At<u32>(G_71019E9A24, 0), a1, loc8);
        u32 v5 = self->mUnk1F4;
        u8* t1 = (u8*)((u64)(At<u8*>((u8*)a1->mUnk10, 0x8)) + 0x7F5F0ull);
        u64 v7 = At<u64>(t1, 0);
        u64 r1 = Fn_71006F1430(self, a1, (u64)v5, 2, r0.f0, r0.f1);
        u64 m8;
        if ((v5 - 7) >= 2) {
            u64 m6;  // cold
            if (v5 > 6) {  // cold
                m6 = r1;  // cold
            } else {
                u32 t3 = 1 << (v5 & 31);  // cold
                u64 m4;  // cold
                if ((u32)(t3 & 0x18u) == 0) {  // cold
                    u64 m2;  // cold
                    if ((u32)(t3 & 6) == 0) {  // cold
                        u64 m0;  // cold
                        if ((u32)((1 << (v5 & 31)) & 0x60u) == 0) {  // cold
                            m0 = r1;  // cold
                        } else {
                            u64 r2 = IsPositive5339D0(v7, ((u8*)self->mUnk30) + 0x138);  // cold
                            u32 t5 = (u32)r1 & (u32)r2;  // cold
                            u32 t6 = (u32)(((u32)(t5 & 1) != 0) ? 5 + 1 : 5);  // cold
                            self->mUnk1F8 = t6;  // cold
                            u8* t7 = (u8*)((u64)(((u32)(t5 & 1) != 0) ? (u64)G_71019E9AA0 : (u64)G_71019E9AB8));  // cold
                            u32 v9 = At<u32>(t7, 0);  // cold
                            u64 r3 = ((u64 (*)(void*, u32, void*, void*))SendStateFrom)(self, (u64)v9, a1, loc8);  // cold
                            m0 = r3;  // cold
                        }
                        m2 = m0;  // cold
                    } else {
                        self->mUnk1F8 = 2;  // cold
                        u32 v10 = At<u32>(G_71019E9AC8, 0);  // cold
                        u64 r4 = ((u64 (*)(void*, u32, void*, void*))SendStateFrom)(self, (u64)v10, a1, loc8);  // cold
                        m2 = r4;  // cold
                    }
                    m4 = m2;  // cold
                } else {
                    u64 r5 = IsPositive5339D0(v7, ((u8*)self->mUnk30) + 0x110);  // cold
                    u32 t8 = (u32)r1 & (u32)r5;  // cold
                    u32 t9 = (u32)(((u32)(t8 & 1) != 0) ? 3 + 1 : 3);  // cold
                    self->mUnk1F8 = t9;  // cold
                    u8* t10 = (u8*)((u64)(((u32)(t8 & 1) != 0) ? (u64)G_71019E9AA8 : (u64)G_71019E9AC0));  // cold
                    u32 v12 = At<u32>(t10, 0);  // cold
                    u64 r6 = ((u64 (*)(void*, u32, void*, void*))SendStateFrom)(self, (u64)v12, a1, loc8);  // cold
                    m4 = r6;  // cold
                }
                m6 = m4;  // cold
            }
            m8 = m6;  // cold
        } else {
            u64 r7 = IsPositive5339D0(v7, ((u8*)self->mUnk30) + 0x160);
            u32 t11 = (u32)r1 & (u32)r7;
            u32 t12 = (u32)(((u32)(t11 & 1) != 0) ? 7 + 1 : 7);
            self->mUnk1F8 = t12;
            u8* t13 = (u8*)((u64)(((u32)(t11 & 1) != 0) ? (u64)G_71019E9A98 : (u64)G_71019E9AB0));
            u64 r8 = ((u64 (*)(void*, u32, void*, void*))SendStateFrom)(self, (u64)At<u32>(t13, 0), a1, loc8);
            m8 = r8;
        }
        m10 = m8;
    }
    return m10;
}
