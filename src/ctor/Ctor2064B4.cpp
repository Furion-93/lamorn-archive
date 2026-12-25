// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_71002066A0(void*, u64) __asm__("Fn_71002066A0");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u32) __asm__("_ZnamPKcPv");
u64 Fn_memcpy(u64, u64, u32) __asm__("memcpy");

struct Obj2064B4 {
    u8 mPad0[0x4];
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x304];
    u32 mUnk310;  // 0x310
    u32 mUnk314;  // 0x314
    u64 mUnk318;  // 0x318
    u64 mUnk320;  // 0x320
};

void Init2064B4(Obj2064B4* self, u64 a1);

// 0x71002064B4
void Init2064B4(Obj2064B4* self, u64 a1) {
    u32 v0 = (u32)self->mUnk04;
    if (v0 == 0) {
        if (!((u64)a1 < 0x11ull)) {
            self->mUnk04 = 0x1;
            u64 v1 = (u64)(s32)self->mUnk314;
            if (v1 < (u64)a1) {
                u64 t0 = (u64)((u64)a1 + ((u64)a1 << 1));
                u64 t1 = (u64)(t0 << 4);
                u64 m2;
                if (t1 == 0) {
                    m2 = 0x0;
                } else {
                    u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
                    m2 = r0;
                }
                u64 v2 = self->mUnk318;
                u64 v3 = (u64)(s32)self->mUnk310;
                u64 m8;
                if ((u32)v3 != 0) {
                    u64 t2 = (u64)(v3 + (v3 << 1));
                    u64 t3 = (u64)(t2 << 4);
                    u64 l1 = v2;
                    u64 l2 = m2;
                    u64 l3 = t3;
                    for (;;) {
                        Fn_memcpy(l2, l1, 0x30);
                        u64 t4 = (u64)(l3 - 0x30ull);
                        if (l3 != 0x30ull) {
                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x30;
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x30;
                            u64 nl3 = t4;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v4 = self->mUnk318;
                    m8 = v4;
                } else {
                    m8 = v2;
                }
                Fn_Free(m8);
                self->mUnk318 = m2;
                self->mUnk314 = (u32)a1;
            }
            u64 v5 = (u64)(s32)self->mUnk08;
            if ((u32)v5 != 0) {
                u64 t5 = (u64)(v5 + (v5 << 1));
                u64 t6 = (u64)(t5 << 4);
                u64 l5 = (u64)(u64)(u8*)self + 0xC;
                u64 l6 = t6;
                for (;;) {
                    Fn_71002066A0((u8*)self + 0x310, l5);
                    u64 t7 = (u64)(l6 - 0x30ull);
                    if (l6 == 0x30ull) {
                        break;
                    } else {
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x30;
                        u64 nl6 = t7;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    }
                }
            }
            u64 v6 = self->mUnk318;
            self->mUnk320 = v6;
            u32 v7 = (u32)self->mUnk04;
            if (v7 != 0) {
                u64 v8 = (u64)(s32)self->mUnk314;
                u64 m30;
                if (v8 < (u64)a1) {
                    u64 t8 = (u64)((u64)a1 + ((u64)a1 << 1));
                    u64 t9 = (u64)(t8 << 4);
                    u64 m18;
                    if (t9 == 0) {
                        m18 = 0x0;
                    } else {
                        u64 r4 = Fn__ZnamPKcPv(t9, G_71013B3A56, 0x0);
                        m18 = r4;
                    }
                    u64 v9 = self->mUnk318;
                    u64 v10 = (u64)(s32)self->mUnk310;
                    u64 m23;
                    if ((u32)v10 != 0) {
                        u64 t10 = (u64)(v10 + (v10 << 1));
                        u64 t11 = (u64)(t10 << 4);
                        u64 l8 = m18;
                        u64 l9 = v9;
                        u64 l10 = t11;
                        for (;;) {
                            Fn_memcpy(l8, l9, 0x30);
                            u64 t12 = (u64)(l10 - 0x30ull);
                            if (l10 != 0x30ull) {
                                u64 nl8 = (u64)(u64)(u8*)l8 + 0x30;
                                u64 nl9 = (u64)(u64)(u8*)l9 + 0x30;
                                u64 nl10 = t12;
                                l8 = nl8;
                                l9 = nl9;
                                l10 = nl10;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v11 = self->mUnk318;
                        m23 = v11;
                    } else {
                        m23 = v9;
                    }
                    if (m23 != 0) {
                        HeapFree((void*)m23);
                    }
                    self->mUnk318 = m18;
                    self->mUnk314 = (u32)a1;
                    m30 = m18;
                } else {
                    u64 v18 = self->mUnk318;
                    m30 = v18;
                }
                self->mUnk320 = m30;
            }
        }
    } else {
        u64 v19 = (u64)(s32)self->mUnk314;
        u64 m49;
        if (v19 < (u64)a1) {
            u64 t18 = (u64)((u64)a1 + ((u64)a1 << 1));
            u64 t19 = (u64)(t18 << 4);
            u64 m37;
            if (t19 == 0) {
                m37 = 0x0;
            } else {
                u64 r7 = Fn__ZnamPKcPv(t19, G_71013B3A56, 0x0);
                m37 = r7;
            }
            u64 v20 = self->mUnk318;
            u64 v21 = (u64)(s32)self->mUnk310;
            u64 m42;
            if ((u32)v21 != 0) {
                u64 t20 = (u64)(v21 + (v21 << 1));
                u64 t21 = (u64)(t20 << 4);
                u64 l12 = m37;
                u64 l13 = v20;
                u64 l14 = t21;
                for (;;) {
                    Fn_memcpy(l12, l13, 0x30);
                    u64 t22 = (u64)(l14 - 0x30ull);
                    if (l14 != 0x30ull) {
                        u64 nl12 = (u64)(u64)(u8*)l12 + 0x30;
                        u64 nl13 = (u64)(u64)(u8*)l13 + 0x30;
                        u64 nl14 = t22;
                        l12 = nl12;
                        l13 = nl13;
                        l14 = nl14;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v22 = self->mUnk318;
                m42 = v22;
            } else {
                m42 = v20;
            }
            if (m42 != 0) {
                HeapFree((void*)m42);
            }
            self->mUnk318 = m37;
            self->mUnk314 = (u32)a1;
            m49 = m37;
        } else {
            u64 v29 = self->mUnk318;
            m49 = v29;
        }
        self->mUnk320 = m49;
    }
}
