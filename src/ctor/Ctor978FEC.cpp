// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
void DestroyOwned(void*) __asm__("Fn_71000410C8") NOCAPTURE;
u64 Fn_71008F76EC(u64, u32) __asm__("Fn_71008F76EC");
void Fn_71008F790C(u64, u64) __asm__("Fn_71008F790C");
void Fn_7100979138(u64, u64, void*) __asm__("Fn_7100979138");
void Fn_CInputStream_D2Ev(void*) __asm__("_ZN12CInputStreamD2Ev") NOCAPTURE;
void Fn_Init9791C0(u64, void*, u64) __asm__("_Z10Init9791C0P9Obj9791C0mm") NOCAPTURE;
void Fn_MemStream57B428_C1EPKhm(void*, void*, u64) __asm__("_ZN15MemStream57B428C1EPKhm") NOCAPTURE;
void Fn_OptOwned71E768_MoveFrom(u64, void*) __asm__("_ZN14OptOwned71E7688MoveFromERS_") NOCAPTURE;
u64 AllocTagged(u32, void*, u32) __asm__("_ZnwmPKcPv");

struct Obj978FEC {
    u8 mPad00[0x300C];
    u32 mUnk300C;  // 0x300C
};

struct Arg2_978FEC {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u64 Fn_7100978FEC(Obj978FEC* self, u64 a1, Arg2_978FEC* a2) __asm__("Fn_7100978FEC");

// 0x7100978FEC
u64 Fn_7100978FEC(Obj978FEC* self, u64 a1, Arg2_978FEC* a2) {
    alignas(16) u8 frame[0x40];
    u64 m12;
    if ((u32)a1 > 5) {
        m12 = (u64)self;
    } else {
        u64 t0 = (u64)((u64)self + 0x4020ull);
        u8* t1 = (u8*)((u64)(t0 + ((u64)(u32)a1 << 4)));
        u64 v0 = At<u64>(t1, 0x8);
        u64 m4;
        if (v0 == 0) {
            u64 t2 = (u64)(t0 + ((u64)(u32)a1 << 4));
            u64 r0 = AllocTagged(0x7F570, kAllocTag, 0);
            u64 t3 = (u64)((u64)self + 0x40B8ull);
            Fn_71008F790C(r0, t3);
            At<u64>(frame, 0x8) = r0;
            At<u8>(frame, 0) = 1;
            Fn_OptOwned71E768_MoveFrom(t2, (frame + 0));
            DestroyOwned((frame + 0));
            m4 = At<u64>(t1, 0x8);
        } else {
            m4 = v0;
        }
        u64 t4 = (u64)((u64)self + 0x40B8ull);
        Fn_7100979138(m4, t4, a2);
        u64 v2 = a2->mUnk08;
        u64 v3 = At<u64>(t1, 0x8);
        if (v2 != v3) {
            u64 v4 = (u64)(s32)At<u32>((void*)v3, 0);
            u64 m7;
            if ((u32)v4 == 0) {
                m7 = v4;
            } else {
                u64 l0 = 0;
                for (;;) {
                    u32 v5 = (u32)At<u8>((u8*)(v3 + l0), 0x4);
                    u8* t6 = (u8*)((u64)((u8*)v2 + 0x4) + l0);
                    At<u8>(t6, 0) = (u8)v5;
                    if (v4 != (u64)((u8*)l0 + 0x1)) {
                        l0 = (u64)(u8*)l0 + 0x1;
                        continue;
                    }
                    break;
                }
                m7 = (u64)At<u32>((void*)v3, 0);
            }
            At<u32>((void*)v2, 0) = (u32)m7;
        }
        u8* t7 = (u8*)((u64)((u8*)v3) + 0x7F568ull);
        At<u32>((void*)v2, 0x7F554) = At<u32>(t7, 0);
        Fn_MemStream57B428_C1EPKhm((frame + 0), (u8*)self + 0xC, 0x3000);
        Fn_Init9791C0(a2->mUnk08, (frame + 0), (u64)self->mUnk300C);
        Fn_CInputStream_D2Ev((frame + 0));
        u64 r8 = Fn_71008F76EC(a2->mUnk08, (u64)(u32)a1);
        m12 = r8;
    }
    return m12;
}
