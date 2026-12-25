// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71019D02DC[] __asm__("g_71019D02DC") __attribute__((aligned(4)));
void Fn_7100042868(void*) __asm__("Fn_7100042868");
void Fn_71000428C0(u64, u64, void*) __asm__("Fn_71000428C0");
void Fn_7100042960(void*, void*, u64) __asm__("Fn_7100042960");
void Fn_7100042B80(u64, u64, u32) __asm__("Fn_7100042B80");

struct Obj42650 {
    u8 mPad0[0xB90];
    u32 mUnkB90;  // 0xB90
    u8 mPadB94[0x1BC];
    u64 mUnkD50;  // 0xD50
};

void Fn_7100042650(Obj42650* self, u64 a1, u8* a2) __asm__("Fn_7100042650");

// 0x7100042650
void Fn_7100042650(Obj42650* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0x28];
    u32 v0 = At<u32>(a2, 0xC);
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
                u32 v4 = At<u32>((void*)l1, -0x18);
                if (v4 == v0) {
                    u32 v5 = At<u32>((void*)l1, 0x0);
                    u32 t1 = (u32)(v5 - 0x1u);
                    At<u32>((void*)l1, 0x0) = t1;
                    if (v5 != 0x1u) {
                        break;
                    } else {
                        u32 v6 = At<u32>((void*)l1, -0x4);
                        if ((u32)(v6 + 0x1u) == 0) {
                            break;
                        } else {
                            u64 t2 = (u64)((u64)v6 & 0x1FFFFull);
                            u64 t3 = (u64)((Stride<16>*)(u64)a1 + t2);
                            u64 t4 = (u64)((u8*)t3) + 0x570160ull;
                            u64 v7 = At<u64>((void*)t4, 0x0);
                            if (v7 == 0) {
                                break;
                            } else {
                                u32 v8 = At<u32>((void*)v7, 0x18);
                                if (v8 != v6) {
                                    break;
                                } else {
                                    u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                                    u32 t5 = (u32)(v9 & 0x6u);
                                    if (t5 != 0x2u) {
                                        break;
                                    } else {
                                        u64 v10 = At<u64>((void*)v7, 0x0);
                                        u64 v11 = At<u64>((void*)v10, 0x10);
                                        u64 r0 = ((u64 (*)(u64))v11)(v7);
                                        if ((u32)r0 != 0x4D02EBC2u) {
                                            break;
                                        } else {
                                            Fn_7100042B80(v7, a1, 0x0);
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    u64 t6 = (u64)(l0 - 0x34ull);
                    if (l0 != 0x34ull) {
                        u64 nl0 = t6;
                        u64 nl1 = (u64)((u64)l1 + 0x34);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
        m18 = self;  // count 400
    }
    At<u32>(loc8, 0x0) = 0x0;
    Fn_7100042960(a2, (loc8 + 0x0), a1);
    u64 v12 = (u64)(s32)At<u32>(loc8, 0x0);
    if (!((u32)v12 == 0)) {
        u64 t7 = (u64)(v12 << 3);
        u64 l2 = (u64)(u64)(loc8 + 0x8);
        u64 l3 = t7;
        for (;;) {
            u64 v13 = At<u64>(a2, 0x0);
            u64 v14 = At<u64>((void*)l2, 0x0);
            Fn_71000428C0(v14, a1, (u8*)v13 + 0x3C);
            u64 t8 = (u64)(l3 - 0x8ull);
            if (l3 != 0x8ull) {
                u64 nl2 = (u64)((u64)l2 + 0x8);
                u64 nl3 = t8;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                break;
            }
        }
    }
    u64 t9 = (u64)((u64)(u64)a2 - (u64)(u64)m18);
    u64 t10 = (u64)(t9 - 0x90ull);
    u32 v15 = (u32)At<u16>((void*)m18, 0x2);
    u64 t11 = (u64)(((unsigned __int128)(u64)t10 * (unsigned __int128)(u64)0x2E8BA2E8BA2E8BA3ull) >> 64);
    u64 t12 = (u64)((t11 >> 4) & 0xFFFFFFF);
    u32 v16 = (u32)At<u16>(a2, 0xA);
    if (v15 != (u32)(u16)(u32)t12) {
        u32 v17 = (u32)At<u16>(a2, 0x8);  // cold
        u64 t13 = (u64)((u64)(u64)m18 + (u64)(u64)(u32)v17 * (u64)(u64)(u32)0x58u);  // cold
        At<u16>((void*)t13, 0x9A) = (u16)v16;  // cold
        u32 v18 = (u32)At<u16>(a2, 0xA);  // cold
        if (!(v18 == 0xFFFFu)) {  // cold
            u32 v19 = (u32)At<u16>(a2, 0x8);  // cold
            u64 t14 = (u64)((u64)(u64)m18 + (u64)(u64)(u32)v18 * (u64)(u64)(u32)0x58u);  // cold
            At<u16>((void*)t14, 0x98) = (u16)v19;  // cold
        }
    } else {
        At<u16>((void*)m18, 0x2) = (u16)v16;
        if (!(v16 == 0xFFFFu)) {
            u64 t15 = (u64)((u64)(u64)m18 + (u64)(u64)(u32)v16 * (u64)(u64)(u32)0x58u);
            At<u16>((void*)t15, 0x98) = 0xFFFF;
        }
    }
    u64 v20 = At<u64>(a2, 0x0);
    u32 v21 = (u32)At<u16>((void*)v20, 0x3C);
    u64 t16 = (u64)((u8*)m18 + 0x46) + ((u64)v21 << 1);
    u32 v22 = (u32)At<u16>((void*)t16, 0x0);
    if (!(v22 != 0x20u)) {
        u32 v23 = (u32)At<u16>((void*)m18, 0x88);
        if (!(v23 == v21)) {
            u32 v24 = (u32)At<u16>((void*)m18, 0x86);
            if (v24 == 0x20u) {
                At<u16>((void*)m18, 0x86) = (u16)v21;  // cold
            }
            if (!(v23 == 0x20u)) {
                u64 t17 = (u64)((u8*)m18 + 0x46) + ((u64)v23 << 1);
                At<u16>((void*)t17, 0x0) = (u16)v21;
            }
            At<u16>((void*)m18, 0x88) = (u16)v21;
        }
    }
    u32 v25 = (u32)At<u16>((void*)m18, 0x0);
    u32 t18 = (u32)(v25 - 0x1u);
    At<u16>((void*)m18, 0x0) = (u16)t18;
    Fn_7100042868(a2);
}
