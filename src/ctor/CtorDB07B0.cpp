// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013C4AF0[] __asm__("g_71013C4AF0");
extern u8 G_71013C4B02[] __asm__("g_71013C4B02");
extern u8 G_71013C4B14[] __asm__("g_71013C4B14");
extern u8 G_71013C4B1D[] __asm__("g_71013C4B1D");
extern u8 G_71013C4B26[] __asm__("g_71013C4B26");
extern u8 G_71013C4B2F[] __asm__("g_71013C4B2F");
extern u8 G_71013C4B38[] __asm__("g_71013C4B38");
extern u8 G_71013C4B41[] __asm__("g_71013C4B41");

struct ObjDB07B0;

struct Arg2_DB07B0 {
    u16 mUnk00;  // 0x00
    u8 mUnk02;  // 0x02
};

void Fn_7100DB07B0(ObjDB07B0* self, u64 a1, Arg2_DB07B0* a2) __asm__("Fn_7100DB07B0");

// 0x7100DB07B0
void Fn_7100DB07B0(ObjDB07B0* self, u64 a1, Arg2_DB07B0* a2) {
    u32 t0 = (u32)(s16)(u32)(u64)self;
    if (!(t0 > 7)) {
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
        u64 t9 = m0 + (u64)(u32)a1;
        u64 t10 = (u64)m1 + t9;
        u32 v0 = At<u16>(t10, 0);
        a2->mUnk02 = (u8)At<u8>(t10, 0x2);
        a2->mUnk00 = (u16)v0;
    }
}
