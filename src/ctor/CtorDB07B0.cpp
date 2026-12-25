// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C4AF0[] __asm__("g_71013C4AF0");
extern u8 G_71013C4B02[] __asm__("g_71013C4B02");
extern u8 G_71013C4B14[] __asm__("g_71013C4B14");
extern u8 G_71013C4B1D[] __asm__("g_71013C4B1D");
extern u8 G_71013C4B26[] __asm__("g_71013C4B26");
extern u8 G_71013C4B2F[] __asm__("g_71013C4B2F");
extern u8 G_71013C4B38[] __asm__("g_71013C4B38");
extern u8 G_71013C4B41[] __asm__("g_71013C4B41");

struct ObjDB07B0 {
    u8 mData[1];
};

void Fn_7100DB07B0(ObjDB07B0* self, u64 a1, u8* a2) __asm__("Fn_7100DB07B0");

// 0x7100DB07B0
void Fn_7100DB07B0(ObjDB07B0* self, u64 a1, u8* a2) {
    u32 t0 = (u32)(s16)(u32)(u64)(u64)self;
    if (!(t0 > 0x7u)) {
        u64 m0;
        void* m1;
        switch (t0) {
        case 0:  // cold
            {
                u64 t1 = (u64)(((u64)a1 & 0xFFFFFFFF) << 1);
                m0 = t1;
                m1 = G_71013C4AF0;
            }
            break;  // cold
        case 1:  // cold
            {
                u64 t2 = (u64)(((u64)(u32)a1 & 0xFFFFFFFF) << 1);
                m0 = t2;
                m1 = G_71013C4B02;
            }
            break;  // cold
        case 2:  // cold
            {
                u64 t3 = (u64)(((u64)(u32)a1 & 0xFFFFFFFF) << 1);
                m0 = t3;
                m1 = G_71013C4B14;
            }
            break;  // cold
        case 3:  // cold
            {
                u64 t4 = (u64)(((u64)(u32)a1 & 0xFFFFFFFF) << 1);
                m0 = t4;
                m1 = G_71013C4B1D;
            }
            break;  // cold
        case 4:  // cold
            {
                u64 t5 = (u64)(((u64)(u32)a1 & 0xFFFFFFFF) << 1);
                m0 = t5;
                m1 = G_71013C4B26;
            }
            break;  // cold
        case 5:  // cold
            {
                u64 t6 = (u64)(((u64)(u32)a1 & 0xFFFFFFFF) << 1);
                m0 = t6;
                m1 = G_71013C4B2F;
            }
            break;  // cold
        case 6:  // cold
            {
                u64 t7 = (u64)(((u64)(u32)a1 & 0xFFFFFFFF) << 1);
                m0 = t7;
                m1 = G_71013C4B38;
            }
            break;  // cold
        case 7:  // cold
            {
                u64 t8 = (u64)(((u64)(u32)a1 & 0xFFFFFFFF) << 1);
                m0 = t8;
                m1 = G_71013C4B41;
            }
            break;  // cold
        }
        u64 t9 = (u64)(m0 + (u64)(u32)(u32)a1);
        u64 t10 = (u64)((u64)(u64)m1 + t9);
        u32 v0 = (u32)At<u16>((void*)t10, 0x0);
        u32 v1 = (u32)At<u8>((void*)t10, 0x2);
        At<u8>(a2, 0x2) = (u8)v1;
        At<u16>(a2, 0x0) = (u16)v0;
    }
}
