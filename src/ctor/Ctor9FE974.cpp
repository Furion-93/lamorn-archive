// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101A27318[] __asm__("g_7101A27318") __attribute__((aligned(8)));
void Fn_710073B0B0(u64, void*, void*, void*, u64) __asm__("Fn_710073B0B0");
void Fn_71007753FC(void*, u64) __asm__("Fn_71007753FC");
void CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
bool Comp7752C4_IsBusy(void*, u64, u64) __asm__("_ZN10Comp7752C46IsBusyEv");
void Free(u64) __asm__("_Z4FreePv");
Pair2 IdList8A05B0_Erase(void*, u64, u64) __asm__("_ZN12IdList8A05B05EraseEPjS0_");
u64 Init9FEB20(u64, u64, u64) __asm__("_Z10Init9FEB20P9Obj9FEB20mPh");

struct Obj9FE974 {
    u8 mPad00[0x48];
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
    if (self->mUnk168 == (u32)a2) {
        return 1;  // cold
    } else {
        Fn_71007753FC(self, a1);
        u64 t0 = (u64)((u64)((s64)(u64)((u64)(u32)a2 << 32) >> 32) << 4);
        self->mUnkE8 = 0;
        u8* v1 = (u8*)self->mUnk158;
        self->mUnkF0 = 0;
        self->mUnk138 = 0;
        self->mUnk168 = (u32)a2;
        u8* t1 = (u8*)((u64)(v1) + t0);
        u64 v2 = At<u64>(t1, 0);
        u8* r1 = (u8*)(((u64 (*)(u64))VtableEntry(v2, 0xB0))(v2));
        Fn_710073B0B0(a1, At<u8*>(r1, 0) + 0x18, (u8*)self + 0x80, (u8*)self + 0xE8, 1);
        u32 v6 = self->mUnkE8;
        u32 m24;
        if (v6 == 0) {
            m24 = 0;  // cold
        } else {
            u64 t2 = (u64)(s32)(u32)a2;
            At<u32>(frame, 0x8) = 0;
            At<u8>(frame, 0xC) = 0;
            At<void*>(frame, 0x68) = (frame + 0x14);
            u8* v7 = (u8*)self->mUnk158;
            At<u32>(frame, 0x10) = 0;
            At<u64>(frame, 0x58) = 0;
            At<u64>(frame, 0x60) = 0;
            u8* t4 = (u8*)((u64)(v7) + (t2 << 4));
            u64 v8 = At<u64>(t4, 0);
            u64 v10 = (u64)VtableEntry(v8, 0x20);
            ((void (*)(u64, u64, void*, void*))v10)(v8, a1, (u8*)self + 0xE8, frame + 0x8);
            u32 v11 = At<u32>(frame, 0x8);
            u64 m14;
            u64 m15;
            u64 m12;
            if ((s32)v11 >= (s32)1) {
                u64 m4;  // cold
                u64 l0 = 0;  // cold
                u64 l1 = 0;  // cold
                for (;;) {  // cold
                    u64 v12 = self->mUnk148;  // cold
                    u64 v13 = (u64)(s32)self->mUnkE8;  // cold
                    u64 t5 = (u64)&((f32*)(v12))[v13];  // cold
                    u64 r4 = Init9FEB20(v12, t5, At<u64>(frame, 0x68) + l0);  // cold
                    u64 v15 = (u64)(s32)At<u32>(frame, 0x8);  // cold
                    if ((s64)(u64)((u64)l1 + 0x1) < (s64)v15) {  // cold
                        l0 = (u64)l0 + 0x4;  // cold
                        l1 = (u64)l1 + 0x1;  // cold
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
                Pair2 p5 = IdList8A05B0_Erase((u8*)self + 0xE8, m12, t8);  // cold
                u64 r5 = p5.x;  // cold
                m17 = p5.y;  // cold
            } else {
                m17 = m12;
            }
            bool r6 = Comp7752C4_IsBusy(self, m17, 0);
            u64 v20 = self->mUnk48;
            if (v20 != 0) {
                ((void (*)(u64, void*, u64))VtableEntry(v20, 0x10))(v20, (u8*)self + 0x40, (u64)r6);
            }
            CEntityComponent_SendState(self, (u64)At<u32>(G_7101A27318, 0), a1);
            Free(At<u64>(frame, 0x60));
            m24 = 1;
        }
        return m24;
    }
}
