// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71019D02DC[] __asm__("g_71019D02DC") __attribute__((aligned(4)));
void Fn_7100042868(void*) __asm__("Fn_7100042868");
void Fn_71000428C0(u64, u64, void*) __asm__("Fn_71000428C0");
void Fn_7100042960(void*, void*, u64) __asm__("Fn_7100042960");
void Fn_7100042B80(u64, u64, u32) __asm__("Fn_7100042B80");

struct Obj42650 {
    u8 mPad00[0xB90];
    u32 mUnkB90;  // 0xB90
    u8 mPadB94[0x1BC];
    u64 mUnkD50;  // 0xD50
};

struct Arg2_42650 {
    u64 mUnk00;  // 0x00
    u16 mUnk08;  // 0x08
    u16 mUnk0A;  // 0x0A
    u32 mUnk0C;  // 0x0C
};

void Fn_7100042650(Obj42650* self, u64 a1, Arg2_42650* a2) __asm__("Fn_7100042650");

// 0x7100042650
void Fn_7100042650(Obj42650* self, u64 a1, Arg2_42650* a2) {
    alignas(8) u8 loc8[0x28];
    u32 v0 = a2->mUnk0C;
    u32 v1 = At<u32>(G_71019D02DC, 0);
    void* m18;
    if (v0 == v1) {
        m18 = self;
    } else {
        u64 v2 = (u64)(s32)self->mUnkB90;  // count 400
        if (!((u32)v2 == 0)) {  // count 400
            u64 v3 = self->mUnkD50;
            u64 t0 = (u64)((u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x34u);
            u64 l0 = t0;
            u64 l1 = (u64)((u64)v3 + 0x18);
            for (;;) {
                if (At<u32>((void*)l1, -0x18) == v0) {
                    u32 v5 = At<u32>((void*)l1, 0);
                    u32 t1 = (u32)(v5 - 1);
                    At<u32>((void*)l1, 0) = t1;
                    if (v5 != 1) {
                        break;
                    }
                    u32 v6 = At<u32>((void*)l1, -4);
                    if ((u32)(v6 + 1) == 0) {
                        break;
                    }
                    u64 t2 = (u64)((u64)v6 & 0x1FFFFull);
                    u8* t3 = (u8*)((u64)((Stride<16>*)(u64)a1 + t2));
                    u8* t4 = (u8*)((u64)(t3) + 0x570160ull);
                    u64 v7 = At<u64>(t4, 0);
                    if (v7 == 0) {
                        break;
                    }
                    if (At<u32>((void*)v7, 0x18) != v6) {
                        break;
                    }
                    u32 t5 = (u32)(((u32)At<u8>((void*)v7, 0x1C)) & 6);
                    if (t5 != 2) {
                        break;
                    }
                    u64 r0 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v7, 0), 0x10)))(v7);
                    if ((u32)r0 != 0x4D02EBC2u) {
                        break;
                    }
                    Fn_7100042B80(v7, a1, 0);
                    break;
                }
                u64 t6 = (u64)(l0 - 0x34ull);
                if (l0 == 0x34ull) {
                    break;
                }
                l0 = t6;
                l1 = (u64)((u64)l1 + 0x34);
            }
        }
        m18 = self;  // count 400
    }
    At<u32>(loc8, 0) = 0;
    Fn_7100042960(a2, (loc8 + 0), a1);
    u64 v12 = (u64)(s32)At<u32>(loc8, 0);
    if (!((u32)v12 == 0)) {
        u64 t7 = (u64)(v12 << 3);
        u64 l2 = (u64)(loc8 + 0x8);
        u64 l3 = t7;
        for (;;) {
            Fn_71000428C0(At<u64>((void*)l2, 0), a1, ((u8*)a2->mUnk00) + 0x3C);
            u64 t8 = (u64)(l3 - 8);
            if (l3 == 8) {
                break;
            }
            l2 = (u64)((u64)l2 + 0x8);
            l3 = t8;
        }
    }
    u64 t9 = (u64)((u64)a2 - (u64)m18);
    u64 t10 = (u64)(t9 - 0x90ull);
    u32 v15 = (u32)At<u16>((void*)m18, 0x2);
    u64 t11 = (u64)(((unsigned __int128)(u64)t10 * (unsigned __int128)(u64)0x2E8BA2E8BA2E8BA3ull) >> 64);
    u64 t12 = (u64)((t11 >> 4) & 0xFFFFFFF);
    u32 v16 = (u32)a2->mUnk0A;
    if (v15 != (u32)(u16)(u32)t12) {
        u8* t13 = (u8*)((u64)((u64)m18 + (u64)(u32)((u32)a2->mUnk08) * (u64)(u32)0x58u));  // cold
        At<u16>(t13, 0x9A) = (u16)v16;  // cold
        u32 v18 = (u32)a2->mUnk0A;  // cold
        if (v18 != 0xFFFFu) {  // cold
            u32 v19 = (u32)a2->mUnk08;  // cold
            u8* t14 = (u8*)((u64)((u64)m18 + (u64)(u32)v18 * (u64)(u32)0x58u));  // cold
            At<u16>(t14, 0x98) = (u16)v19;  // cold
        }
    } else {
        At<u16>((void*)m18, 0x2) = (u16)v16;
        if (v16 != 0xFFFFu) {
            u8* t15 = (u8*)((u64)((u64)m18 + (u64)(u32)v16 * (u64)(u32)0x58u));
            At<u16>(t15, 0x98) = 0xFFFF;
        }
    }
    u32 v21 = (u32)At<u16>((u8*)a2->mUnk00, 0x3C);
    u8* t16 = (u8*)((u64)((u8*)m18 + 0x46) + ((u64)v21 << 1));
    if (((u32)At<u16>(t16, 0)) == 0x20u) {
        u32 v23 = (u32)At<u16>((void*)m18, 0x88);
        if (v23 != v21) {
            if (((u32)At<u16>((void*)m18, 0x86)) == 0x20u) {
                At<u16>((void*)m18, 0x86) = (u16)v21;  // cold
            }
            if (v23 != 0x20u) {
                u8* t17 = (u8*)((u64)((u8*)m18 + 0x46) + ((u64)v23 << 1));
                At<u16>(t17, 0) = (u16)v21;
            }
            At<u16>((void*)m18, 0x88) = (u16)v21;
        }
    }
    u32 t18 = (u32)(((u32)At<u16>((void*)m18, 0)) - 1);
    At<u16>((void*)m18, 0) = (u16)t18;
    Fn_7100042868(a2);
}
