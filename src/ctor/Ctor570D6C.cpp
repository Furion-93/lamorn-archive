// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100F2BF48[] __asm__("g_7100F2BF48");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_71017C3BB8[] __asm__("g_71017C3BB8");
void Fn_7100019F00(u64) __asm__("Fn_7100019F00");
u64 Fn_7100570F00(void*, u64) __asm__("Fn_7100570F00");
void Fn_AssetRef_C1EOS_(u64, u64) __asm__("_ZN8AssetRefC1EOS_");
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj570D6C {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u8 mPad78[0x8];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u64 mUnk88;  // 0x88
    u8 mPad90[0x30];
    u8 mUnkC0;  // 0xC0
    u8 mPadC1[0x7];
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u8 mUnkD8;  // 0xD8
};

u64 Fn_7100570D6C(Obj570D6C* self, u8* a1) __asm__("Fn_7100570D6C");

// 0x7100570D6C
u64 Fn_7100570D6C(Obj570D6C* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    self->mUnk00 = G_71017BDA60;
    u32 v0 = (u32)At<u8>(a1, 0x40);
    self->mUnk08 = (u8)v0;
    u64 v1 = At<u64>(a1, 0x48);
    self->mUnk10 = v1;
    At<u8>(a1, 0x40) = 0x0;
    u32 v2 = At<u32>(a1, 0x18);
    self->mUnk18 = v2;
    u32 v3 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v3 & 0xF8u);
    self->mUnk1C = (u8)t0;
    u32 v4 = (u32)At<u8>(a1, 0x3C);
    self->mUnk20 = 0x0;
    u32 t1 = (u32)(0xD0u | (v4 << 3));
    self->mUnk1C = (u8)t1;
    u32 v5 = (u32)At<u8>(a1, 0x50);
    self->mUnk28 = (u8)v5;
    u64 v6 = At<u64>(a1, 0x58);
    self->mUnk30 = v6;
    At<u8>(a1, 0x50) = 0x0;
    self->mUnk00 = G_71017C3BB8;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk70 = G_7100F2BF48;
    Fn_memset((u8*)self + 0x78, 0x0, 0x48);
    self->mUnkC0 = 0x1;
    self->mUnkC8 = 0x0;
    self->mUnkD0 = 0x0;
    u64 v7 = self->mUnk30;
    self->mUnkD8 = 0x0;
    u32 v8 = At<u32>((void*)v7, 0x60);
    u64 m29;
    if (v8 != 0) {
        u64 t2 = (u64)(s32)v8;  // cold
        u64 t3 = (u64)(t2 + (t2 << 1));  // cold
        u64 t4 = (u64)(t3 << 3);  // cold
        u64 r1 = Fn__ZnamPKcPv(t4, G_71013B3A56, 0x0);  // cold
        u64 v9 = self->mUnk88;  // cold
        u64 v10 = (u64)(s32)self->mUnk80;  // cold
        u64 m22;  // cold
        if ((u32)v10 != 0) {  // cold
            u64 t5 = (u64)(v9 + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x18u);  // cold
            u64 l0 = v9;  // cold
            u64 l1 = r1;  // cold
            for (;;) {  // cold
                At<u64>(frame, 0x0) = l1;  // cold
                At<u64>(frame, 0x8) = l0;  // cold
                u64 v11 = At<u64>(frame, 0x8);  // cold
                Fn_AssetRef_C1EOS_(l1, v11);  // cold
                u64 v12 = At<u64>(frame, 0x0);  // cold
                u64 v13 = At<u64>(frame, 0x8);  // cold
                u64 v14 = At<u64>((void*)v13, 0x10);  // cold
                At<u64>((void*)v13, 0x10) = 0x0;  // cold
                At<u64>((void*)v12, 0x10) = v14;  // cold
                if ((u8*)((u64)v13 + 0x18) != (u8*)t5) {  // cold
                    u64 nl0 = (u64)((u64)v13 + 0x18);  // cold
                    u64 nl1 = (u64)((u64)v12 + 0x18);  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v15 = self->mUnk88;  // warm 1
            u64 v16 = (u64)(s32)self->mUnk80;  // warm 1
            u64 m19;  // warm 1
            if ((u32)v16 == 0) {  // warm 1
                m19 = v15;  // warm 1
            } else {
                u64 t6 = (u64)(v16 + (v16 << 1));  // warm 2
                u64 t7 = (u64)(t6 << 3);  // warm 2
                u64 l2 = v15;  // warm 2
                u64 l3 = t7;  // warm 2
                for (;;) {  // warm 2
                    At<u64>(frame, 0x8) = l2;  // warm 2
                    Fn_7100019F00(l2);  // warm 2
                    u64 v17 = At<u64>(frame, 0x8);  // warm 2
                    u64 t8 = (u64)(l3 - 0x18ull);  // warm 2
                    if (l3 != 0x18ull) {  // warm 2
                        u64 nl2 = (u64)((u64)v17 + 0x18);  // warm 2
                        u64 nl3 = t8;  // warm 2
                        l2 = nl2;  // warm 2
                        l3 = nl3;  // warm 2
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v18 = self->mUnk88;  // warm 3
                m19 = v18;  // warm 3
            }
            m22 = m19;  // warm 4
        } else {
            m22 = v9;  // warm 5
        }
        Fn_Free(m22);  // warm 6
        u64 v19 = self->mUnk30;  // warm 6
        self->mUnk88 = r1;  // warm 6
        self->mUnk84 = v8;  // warm 6
        u64 v20 = (u64)(s32)At<u32>((void*)v19, 0x60);  // warm 6
        m29 = v20;  // warm 6
    } else {
        m29 = 0x0;
    }
    return Fn_7100570F00((u8*)self + 0x90, m29);
}
