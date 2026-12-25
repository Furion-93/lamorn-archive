// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101A27318[] __asm__("g_7101A27318") __attribute__((aligned(8)));
void Fn_710073B0B0(u64, void*, void*, void*, u64) __asm__("Fn_710073B0B0");
void Fn_71007753FC(void*, u64) __asm__("Fn_71007753FC");
void Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
bool Fn_Comp7752C4_IsBusy(void*, u64, u64) __asm__("_ZN10Comp7752C46IsBusyEv");
void Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn_IdList8A05B0_Erase(void*, u64, u64) __asm__("_ZN12IdList8A05B05EraseEPjS0_");
u64 Fn_Init9FEB20(u64, u64, u64) __asm__("_Z10Init9FEB20P9Obj9FEB20mPh");

struct Obj9FE974 {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x98];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x44];
    u32 mUnk138;  // 0x138
    u8 mPad13C[0xC];
    u64 mUnk148;  // 0x148
    u8 mPad150[0x8];
    u64 mUnk158;  // 0x158
    u8 mPad160[0x8];
    u32 mUnk168;  // 0x168
};

u32 Fn_71009FE974(Obj9FE974* self, u64 a1, u32 a2) __asm__("Fn_71009FE974");

// 0x71009FE974
u32 Fn_71009FE974(Obj9FE974* self, u64 a1, u32 a2) {
    alignas(16) u8 frame[0x70];
    u32 v0 = self->mUnk168;
    if (v0 == (u32)a2) {
        return 0x1;  // cold
    } else {
        Fn_71007753FC(self, a1);
        u64 t0 = (u64)((u64)((s64)(u64)((u64)(u32)a2 << 32) >> 32) << 4);
        self->mUnkE8 = 0x0;
        u64 v1 = self->mUnk158;
        self->mUnkF0 = 0x0;
        self->mUnk138 = 0x0;
        self->mUnk168 = (u32)a2;
        u64 t1 = (u64)((u8*)v1) + t0;
        u64 v2 = At<u64>((void*)t1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0xB0);
        u64 r1 = ((u64 (*)(u64))v4)(v2);
        u64 v5 = At<u64>((void*)r1, 0x0);
        Fn_710073B0B0(a1, (u8*)v5 + 0x18, (u8*)self + 0x80, (u8*)self + 0xE8, 0x1);
        u32 v6 = self->mUnkE8;
        u32 m24;
        if (v6 == 0) {
            m24 = 0x0;  // cold
        } else {
            u64 t2 = (u64)(s32)(u32)a2;
            At<u32>(frame, 0x8) = 0x0;
            At<u8>(frame, 0xC) = 0x0;
            u64 t3 = (u64)(t2 << 4);
            At<void*>(frame, 0x68) = (frame + 0x14);
            u64 v7 = self->mUnk158;
            At<u32>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x58) = 0x0;
            At<u64>(frame, 0x60) = 0x0;
            u64 t4 = (u64)((u8*)v7) + t3;
            u64 v8 = At<u64>((void*)t4, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x20);
            ((void (*)(u64, u64, void*, void*))v10)(v8, a1, (u8*)self + 0xE8, (frame + 0x8));
            u32 v11 = At<u32>(frame, 0x8);
            u64 m14;
            u64 m15;
            u64 m12;
            if ((s32)v11 >= (s32)0x1u) {
                u64 m4;  // cold
                u64 l0 = 0x0;  // cold
                u64 l1 = 0x0;  // cold
                for (;;) {  // cold
                    u64 v12 = self->mUnk148;  // cold
                    u64 v13 = (u64)(s32)self->mUnkE8;  // cold
                    u64 t5 = (u64)&((f32*)(v12))[v13];  // cold
                    u64 v14 = At<u64>(frame, 0x68);  // cold
                    u64 t6 = (u64)(v14 + l0);  // cold
                    u64 r4 = Fn_Init9FEB20(v12, t5, t6);  // cold
                    u64 v15 = (u64)(s32)At<u32>(frame, 0x8);  // cold
                    if ((s64)(u64)((u64)l1 + 0x1) < (s64)v15) {  // cold
                        u64 nl0 = (u64)((u64)l0 + 0x4);  // cold
                        u64 nl1 = (u64)((u64)l1 + 0x1);  // cold
                        l0 = nl0;  // cold
                        l1 = nl1;  // cold
                        continue;
                    } else {
                        m4 = r4;  // cold
                        break;
                    }
                }
                u64 v16 = self->mUnk148;  // cold
                u64 v17 = (u64)(s32)self->mUnkE8;  // cold
                m14 = v16;  // cold
                m15 = v17;  // cold
                m12 = m4;  // cold
            } else {
                u64 v18 = self->mUnk148;
                u64 v19 = (u64)(s32)self->mUnkE8;
                u64 t7 = (u64)&((f32*)(v18))[v19];
                m14 = v18;
                m15 = v19;
                m12 = t7;
            }
            u64 t8 = (u64)&((f32*)(m14))[m15];
            u64 m17;
            if (m12 != t8) {
                Pair2 p5 = Fn_IdList8A05B0_Erase((u8*)self + 0xE8, m12, t8);  // cold
                u64 r5 = p5.x;  // cold
                u64 y5 = p5.y;  // cold
                m17 = y5;  // cold
            } else {
                m17 = m12;
            }
            bool r6 = Fn_Comp7752C4_IsBusy(self, m17, 0x0);
            u64 v20 = self->mUnk48;
            if (!(v20 == 0)) {
                u64 v21 = At<u64>((void*)v20, 0x0);
                u32 t9 = r6;
                u64 v22 = At<u64>((void*)v21, 0x10);
                ((void (*)(u64, void*, u64))v22)(v20, (u8*)self + 0x40, (u64)t9);
            }
            u32 v23 = At<u32>(G_7101A27318, 0);
            Fn_CEntityComponent_SendState(self, (u64)v23, a1);
            u64 v24 = At<u64>(frame, 0x60);
            Fn_Free(v24);
            m24 = 0x1;
        }
        return m24;
    }
}
