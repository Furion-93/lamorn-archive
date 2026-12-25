// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71002F9444(void*) __asm__("Fn_71002F9444");
u64 Fn_710073D39C(void*, void*) __asm__("Fn_710073D39C");
u64 Fn_7100EB2348(u64) __asm__("Fn_7100EB2348");
f32 Fn_7100FC8920(u64, void*) __asm__("Fn_7100FC8920");
void Fn_U32GrowVector_Grow2(void*, u64) __asm__("_ZN13U32GrowVector5Grow2Em");

struct ObjFC8920 {
    u8 mPad0[0x70];
    u32 mUnk70;  // 0x70
    u8 mPad74[0x4];
    u64 mUnk78;  // 0x78
    u8 mPad80[0x30];
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x4];
    u64 mUnkB8;  // 0xB8
};

void Fn_7100FC8920(ObjFC8920* self, u8* a1, f32 f0) __asm__("Fn_7100FC8920");

// 0x7100FC8920
void Fn_7100FC8920(ObjFC8920* self, u8* a1, f32 f0) {
    alignas(4) u8 locC[0x4];
    u64 m133;
    if ((u64)(u64)self == 0) {
        m133 = (u64)(u64)self;
    } else {
        u64 v0 = (u64)(s32)self->mUnkB0;
        u64 m15;
        if ((u32)v0 == 0) {
            m15 = (u64)(u64)self;
        } else {
            u64 v1 = self->mUnkB8;
            u64 t0 = (u64)(v0 << 7);
            u64 m4;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = v1;
            u64 l3 = t0;
            for (;;) {  // warm
                u64 r0 = Fn_7100EB2348(l2);  // warm 10
                f32 r1 = Fn_7100FC8920(r0, a1);  // warm 10
                u64 t1 = (u64)(l3 - 0x80ull);  // warm 10
                if (l3 != 0x80ull) {  // warm 10
                    f32 nl0 = r1;  // warm 10
                    u64 nl1 = 0x0;  // warm 10
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x80;  // warm 10
                    u64 nl3 = t1;  // warm 10
                    l0 = nl0;  // warm 10
                    l1 = nl1;  // warm 10
                    l2 = nl2;  // warm 10
                    l3 = nl3;  // warm 10
                    continue;  // warm 10
                } else {
                    m4 = 0x0;  // warm 10
                    break;  // warm 10
                }
            }
            m15 = m4;
        }
        u64 v2 = (u64)(s32)self->mUnk70;
        u64 m107;
        if ((u32)v2 == 0) {
            m107 = m15;
        } else {
            u64 v3 = self->mUnk78;
            u64 t2 = (u64)(v3 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x70u);
            u64 m90;
            u64 l4 = m15;
            u64 l5 = v3;
            for (;;) {
                u32 v4 = At<u32>((void*)l5, 0x20);
                u64 m77;
                if (v4 != 0x59F83E2Fu) {
                    m77 = l4;
                } else {
                    u64 r2 = Fn_71002F9444((u8*)l5 + 0x50);
                    u64 m64;
                    if (r2 == 0) {
                        m64 = r2;
                    } else {
                        u32 v5 = At<u32>((void*)r2, 0xC);
                        At<u32>(locC, 0x0) = v5;
                        u64 v6 = At<u64>(a1, 0x8);
                        u64 v7 = (u64)(s32)At<u32>(a1, 0x0);
                        u64 m52;
                        if ((u32)v7 != 0) {
                            u64 t3 = (u64)(v7 << 2);
                            u64 m30;
                            u64 l6 = v6;
                            u64 l7 = t3;
                            for (;;) {
                                u32 v8 = At<u32>((void*)l6, 0x0);
                                if (v8 == v5) {
                                    u64 t4 = (u64)(v6 + (v7 << 2));
                                    if (l6 != t4) {
                                        m30 = r2;
                                        break;
                                    } else {
                                        Fn_U32GrowVector_Grow2(a1, 0x1);
                                        u64 r4 = Fn_710073D39C(a1, (locC + 0x0));
                                        m30 = r4;
                                        break;
                                    }
                                } else {
                                    u64 t5 = (u64)(l7 - 0x4ull);
                                    if (l7 == 0x4ull) {
                                        Fn_U32GrowVector_Grow2(a1, 0x1);
                                        u64 r6 = Fn_710073D39C(a1, (locC + 0x0));
                                        m30 = r6;
                                        break;
                                    } else {
                                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x4;
                                        u64 nl7 = t5;
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    }
                                }
                            }
                            m52 = m30;
                        } else {
                            u64 t6 = (u64)(v6 + (v7 << 2));
                            u64 m42;
                            if ((u8*)v6 != (u8*)t6) {
                                m42 = r2;
                            } else {
                                Fn_U32GrowVector_Grow2(a1, 0x1);
                                u64 r8 = Fn_710073D39C(a1, (locC + 0x0));
                                m42 = r8;
                            }
                            m52 = m42;
                        }
                        m64 = m52;
                    }
                    m77 = m64;
                }
                if ((u64)(u64)((u8*)l5 + 0x70) != t2) {
                    u64 nl4 = m77;
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x70;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m90 = m77;
                    break;
                }
            }
            m107 = m90;
        }
        m133 = m107;
    }
}
