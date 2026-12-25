// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj4500C0 {
    u8 mPad0[0x9C];
    u32 mUnk9C;  // 0x9C
    u8 mPadA0[0x50];
    u32 mUnkF0;  // 0xF0
};

u64 Fn_71004500C0(Obj4500C0* self, u8* a1) __asm__("Fn_71004500C0");

// 0x71004500C0
u64 Fn_71004500C0(Obj4500C0* self, u8* a1) {
    alignas(16) u8 frame[0x90];
    u64 v0 = (u64)(s32)self->mUnk9C;
    At<u32>(frame, 0x3C) = (u32)v0;
    void* m60;
    u64 m65;
    if ((u32)v0 != 0) {
        u64 t0 = (u64)(v0 << 2);
        Fn_memcpy((frame + 0x40), (u8*)self + 0xA0, t0);
        u64 m47;
        u64 l0 = (u64)(u64)(frame + 0x40);
        u64 l1 = t0;
        u64 l2 = 0x0;
        for (;;) {
            u32 v1 = At<u32>((void*)l0, 0x0);
            u64 m36;
            if ((u32)(v1 + 0x1u) == 0) {
                m36 = l2;
            } else {
                u64 t1 = (u64)((u64)v1 & 0x1FFFFull);
                u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t1];
                u64 v2 = At<u64>((void*)t3, 0x0);
                u64 m26;
                if (v2 == 0) {
                    m26 = l2;
                } else {
                    u32 v3 = At<u32>((void*)v2, 0x18);
                    u64 m17;
                    if (v3 != v1) {
                        m17 = l2;
                    } else {
                        u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
                        u32 t4 = (u32)(v4 & 0x6u);
                        u64 m8;
                        if (t4 != 0x2u) {
                            m8 = l2;
                        } else {
                            u64 v5 = At<u64>((void*)v2, 0x0);
                            u64 v6 = At<u64>((void*)v5, 0x10);
                            u64 r1 = ((u64 (*)(u64))v6)(v2);
                            u64 m0;
                            if ((u32)r1 != 0x3B81DCA3u) {
                                m0 = l2;
                            } else {
                                u32 v7 = (u32)At<u8>((void*)v2, 0xA8);
                                u64 t5 = (u64)(l2 + (u64)v7);
                                m0 = t5;
                            }
                            m8 = m0;
                        }
                        m17 = m8;
                    }
                    m26 = m17;
                }
                m36 = m26;
            }
            u64 t6 = (u64)(l1 - 0x4ull);
            if (l1 != 0x4ull) {
                u64 nl0 = (u64)((u64)l0 + 0x4);
                u64 nl1 = t6;
                u64 nl2 = m36;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m47 = m36;
                break;
            }
        }
        m60 = a1;
        m65 = m47;
    } else {
        m60 = a1;
        m65 = 0x0;
    }
    u64 v8 = (u64)(s32)self->mUnkF0;
    At<u32>(frame, 0x8) = (u32)v8;
    u64 m140;
    if ((u32)v8 != 0) {
        u64 t7 = (u64)(v8 << 2);
        Fn_memcpy((frame + 0xC), (u8*)self + 0xF4, t7);
        u64 m122;
        u64 l3 = t7;
        u64 l4 = (u64)(u64)(frame + 0xC);
        u64 l5 = 0x0;
        for (;;) {
            u32 v9 = At<u32>((void*)l4, 0x0);
            u64 m111;
            if ((u32)(v9 + 0x1u) == 0) {
                m111 = l5;
            } else {
                u64 t8 = (u64)((u64)v9 & 0x1FFFFull);
                u64 t10 = (u64)&((Elem10*)((u8*)m60 + 0x570160))[t8];
                u64 v10 = At<u64>((void*)t10, 0x0);
                u64 m101;
                if (v10 == 0) {
                    m101 = l5;
                } else {
                    u32 v11 = At<u32>((void*)v10, 0x18);
                    u64 m92;
                    if (v11 != v9) {
                        m92 = l5;
                    } else {
                        u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                        u32 t11 = (u32)(v12 & 0x6u);
                        u64 m83;
                        if (t11 != 0x2u) {
                            m83 = l5;
                        } else {
                            u64 v13 = At<u64>((void*)v10, 0x0);
                            u64 v14 = At<u64>((void*)v13, 0x10);
                            u64 r3 = ((u64 (*)(u64))v14)(v10);
                            u64 m75;
                            if ((u32)r3 != 0x3B81DCA3u) {
                                m75 = l5;
                            } else {
                                u32 v15 = (u32)At<u8>((void*)v10, 0xA8);
                                u64 t12 = (u64)(l5 + (u64)v15);
                                m75 = t12;
                            }
                            m83 = m75;
                        }
                        m92 = m83;
                    }
                    m101 = m92;
                }
                m111 = m101;
            }
            u64 t13 = (u64)(l3 - 0x4ull);
            if (l3 != 0x4ull) {
                u64 nl3 = t13;
                u64 nl4 = (u64)((u64)l4 + 0x4);
                u64 nl5 = m111;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m122 = m111;
                break;
            }
        }
        m140 = m122;
    } else {
        m140 = 0x0;
    }
    u64 t14 = (u64)(m140 + m65);
    return t14;
}
