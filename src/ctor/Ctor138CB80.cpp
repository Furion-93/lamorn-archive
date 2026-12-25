// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_ZSTD_safecopy(u64, void*, u64, u64) __asm__("_Z13ZSTD_safecopyPhS_PKhl");
void Fn_memmove(u64, u64, u64) __asm__("memmove");

struct Obj138CB80 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Init138CB80(Obj138CB80* self, u8* a1, u8* a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x710138CB80
u64 Init138CB80(Obj138CB80* self, u8* a1, u8* a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>(a2, 0x8);
    u64 t0 = (u64)(v1 + v0);
    u64 t1 = (u64)((u64)a1 - (u64)(u64)self);
    u64 m125;
    if (t0 <= t1) {
        u64 v2 = At<u64>(a3, 0x0);
        u64 t2 = (u64)((u64)a4 - v2);
        u64 m97;
        if (v0 <= t2) {
            u64 v3 = At<u64>(a2, 0x10);
            u64 t3 = (u64)((u64)(u64)self + v0);
            u64 t4 = (u64)(v2 + v0);
            if ((s64)v0 > (s64)0x7ull) {
                if (t3 <= (u64)(u64)((u8*)a1 - 0x20)) {
                    u64 v4 = At<u64>((void*)v2, 0x0);
                    u64 v5 = At<u64>((void*)v2, 0x8);
                    self->mUnk00 = v4;
                    self->mUnk08 = v5;
                    if (!(v0 < 0x11ull)) {
                        u64 l0 = (u64)(u64)(u8*)v2 + 0x20;
                        u64 l1 = (u64)(u64)(u8*)self + 0x10;
                        for (;;) {
                            u64 v6 = At<u64>((void*)l0, -0x10);
                            u64 v7 = At<u64>((void*)l0, -0x8);
                            At<u64>((void*)l1, 0x0) = v6;
                            At<u64>((void*)l1, 0x8) = v7;
                            u64 v8 = At<u64>((void*)l0, 0x0);
                            u64 v9 = At<u64>((void*)l0, 0x8);
                            At<u64>((void*)l1, 0x10) = v8;
                            At<u64>((void*)l1, 0x18) = v9;
                            if ((u64)(u64)((u8*)l1 + 0x20) < t3) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x20;
                                u64 nl1 = (u64)(u64)(u8*)l1 + 0x20;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                } else {
                    u64 t5 = (u64)((u64)(u64)((u8*)a1 - 0x20) - (u64)(u64)self);
                    void* m5;
                    u64 m6;
                    if ((u64)(u64)((u8*)a1 - 0x20) < (u64)(u64)self) {
                        m5 = self;
                        m6 = v2;
                    } else {
                        u64 v10 = At<u64>((void*)v2, 0x0);
                        u64 v11 = At<u64>((void*)v2, 0x8);
                        self->mUnk00 = v10;
                        self->mUnk08 = v11;
                        if (!((s64)t5 < (s64)0x11ull)) {
                            u64 l2 = (u64)(u64)(u8*)self + 0x10;
                            u64 l3 = (u64)(u64)(u8*)v2 + 0x20;
                            for (;;) {
                                u64 v12 = At<u64>((void*)l3, -0x10);
                                u64 v13 = At<u64>((void*)l3, -0x8);
                                At<u64>((void*)l2, 0x0) = v12;
                                At<u64>((void*)l2, 0x8) = v13;
                                u64 v14 = At<u64>((void*)l3, 0x0);
                                u64 v15 = At<u64>((void*)l3, 0x8);
                                At<u64>((void*)l2, 0x10) = v14;
                                At<u64>((void*)l2, 0x18) = v15;
                                if ((u64)(u64)((u8*)l2 + 0x20) < (u64)(u64)((u8*)a1 - 0x20)) {
                                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x20;
                                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x20;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 t6 = (u64)(v2 + t5);
                        m5 = (u8*)a1 - 0x20;
                        m6 = t6;
                    }
                    u64 l4 = (u64)(u64)m5;
                    u64 l5 = m6;
                    for (;;) {
                        if (l4 < t3) {
                            u32 v16 = (u32)At<u8>((void*)l5, 0x0);
                            At<u8>((void*)l4, 0x0) = (u8)v16;
                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x1;
                            u64 nl5 = (u64)(u64)(u8*)l5 + 0x1;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            } else {
                if (!((s64)v0 < (s64)0x1ull)) {
                    u64 l6 = (u64)(u64)self;
                    u64 l7 = v2;
                    for (;;) {
                        u32 v17 = (u32)At<u8>((void*)l7, 0x0);
                        At<u8>((void*)l6, 0x0) = (u8)v17;
                        if ((u64)(u64)((u8*)l6 + 0x1) < t3) {
                            u64 nl6 = (u64)(u64)(u8*)l6 + 0x1;
                            u64 nl7 = (u64)(u64)(u8*)l7 + 0x1;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            At<u64>(a3, 0x0) = t4;
            u64 t7 = (u64)(t3 - (u64)a5);
            u64 t8 = (u64)(t3 - v3);
            u64 v18 = At<u64>(a2, 0x10);
            u64 m71;
            if (v18 <= t7) {
                u64 v19 = At<u64>(a2, 0x8);
                Fn_ZSTD_safecopy(t3, (u8*)a1 - 0x20, t8, v19);
                m71 = t0;
            } else {
                u64 t9 = (u64)(t3 - (u64)a6);
                u64 m46;
                if (v18 > t9) {
                    m46 = 0xFFFFFFFFFFFFFFEC;
                } else {
                    u64 v20 = At<u64>(a2, 0x8);
                    u64 t10 = (u64)(t8 - (u64)a5);
                    u64 t11 = (u64)((u64)a7 + t10);
                    u64 t12 = (u64)(t11 + v20);
                    if (t12 <= (u64)a7) {
                        Fn_memmove(t3, t11, v20);
                    } else {
                        u64 t13 = (u64)(-t10);
                        Fn_memmove(t3, t11, t13);
                        u64 v21 = At<u64>(a2, 0x8);
                        u64 t14 = (u64)(t3 - t10);
                        u64 t15 = (u64)(v21 + t10);
                        At<u64>(a2, 0x8) = t15;
                        Fn_ZSTD_safecopy(t14, (u8*)a1 - 0x20, a5, t15);
                    }
                    m46 = t0;
                }
                m71 = m46;
            }
            m97 = m71;
        } else {
            m97 = 0xFFFFFFFFFFFFFFEC;
        }
        m125 = m97;
    } else {
        m125 = 0xFFFFFFFFFFFFFFBA;
    }
    return m125;
}
