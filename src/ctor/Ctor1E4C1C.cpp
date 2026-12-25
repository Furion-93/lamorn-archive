// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710011C7A4(void*, u64) __asm__("Fn_710011C7A4");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj1E4C1C {
    u8 mPad0[0x4];
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x584];
    u32 mUnk590;  // 0x590
    u32 mUnk594;  // 0x594
    u64 mUnk598;  // 0x598
    u64 mUnk5A0;  // 0x5A0
};

void Fn_71001E4C1C(Obj1E4C1C* self, u64 a1) __asm__("Fn_71001E4C1C");

// 0x71001E4C1C
void Fn_71001E4C1C(Obj1E4C1C* self, u64 a1) {
    alignas(16) u8 frame[0x50];
    u32 v0 = (u32)self->mUnk04;
    if (v0 != 0) {
        u64 v1 = (u64)(s32)self->mUnk594;
        u64 m36;
        if (v1 < (u64)a1) {
            u64 t0 = (u64)((u64)a1 * 0x2Cull);
            if (t0 == 0) {
                At<u64>(frame, 0x18) = 0x0;
            } else {
                u64 r0 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
                At<u64>(frame, 0x18) = r0;
            }
            u64 v2 = self->mUnk598;
            u64 v3 = (u64)(s32)self->mUnk590;
            u64 m17;
            if ((u32)v3 != 0) {
                u64 v4 = At<u64>(frame, 0x18);
                u64 t1 = (u64)((u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x2Cu);
                u64 l1 = v2;
                u64 l2 = v4;
                u64 l3 = t1;
                for (;;) {
                    Fn_memcpy(l2, l1, 0x2C);
                    u64 t2 = (u64)(l3 - 0x2Cull);
                    if (l3 != 0x2Cull) {
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x2C;
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x2C;
                        u64 nl3 = t2;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v5 = self->mUnk598;
                m17 = v5;
            } else {
                m17 = v2;
            }
            if (m17 != 0) {
                HeapFree((void*)m17);
            }
            u64 v12 = At<u64>(frame, 0x18);
            self->mUnk594 = (u32)a1;
            self->mUnk598 = v12;
            m36 = v12;
        } else {
            u64 v13 = self->mUnk598;
            m36 = v13;
        }
        self->mUnk5A0 = m36;
    } else {
        if ((u64)a1 >= 0x21ull) {
            self->mUnk04 = 0x1;
            u64 v14 = (u64)(s32)self->mUnk594;
            if (v14 < (u64)a1) {
                u64 t8 = (u64)((u64)a1 * 0x2Cull);
                u64 m43;
                if (t8 == 0) {
                    m43 = 0x0;
                } else {
                    u64 r3 = Fn__ZnamPKcPv(t8, G_71013B3A56, 0x0);
                    m43 = r3;
                }
                u64 v15 = self->mUnk598;
                u64 v16 = (u64)(s32)self->mUnk590;
                u64 m57;
                if ((u32)v16 != 0) {
                    u64 t9 = (u64)((u64)(s64)(s32)(u32)v16 * (u64)(s64)(s32)0x2Cu);
                    u64 l5 = v15;
                    u64 l6 = m43;
                    u64 l7 = t9;
                    for (;;) {
                        Fn_memcpy(l6, l5, 0x2C);
                        u64 t10 = (u64)(l7 - 0x2Cull);
                        if (l7 != 0x2Cull) {
                            u64 nl5 = (u64)(u64)(u8*)l5 + 0x2C;
                            u64 nl6 = (u64)(u64)(u8*)l6 + 0x2C;
                            u64 nl7 = t10;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v17 = self->mUnk598;
                    m57 = v17;
                } else {
                    m57 = v15;
                }
                Fn_Free(m57);
                self->mUnk598 = m43;
                self->mUnk594 = (u32)a1;
            }
            u64 v18 = (u64)(s32)self->mUnk08;
            if ((u32)v18 != 0) {
                u64 t11 = (u64)((u64)(s64)(s32)(u32)v18 * (u64)(s64)(s32)0x2Cu);
                u64 l9 = (u64)(u64)(u8*)self + 0xC;
                u64 l10 = t11;
                for (;;) {
                    Fn_710011C7A4((u8*)self + 0x590, l9);
                    u64 t12 = (u64)(l10 - 0x2Cull);
                    if (l10 == 0x2Cull) {
                        break;
                    } else {
                        u64 nl9 = (u64)(u64)(u8*)l9 + 0x2C;
                        u64 nl10 = t12;
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    }
                }
            }
            u64 v19 = self->mUnk598;
            self->mUnk5A0 = v19;
            u32 v20 = (u32)self->mUnk04;
            if (!(v20 == 0)) {
                u64 v21 = (u64)(s32)self->mUnk594;
                u64 m115;
                if (v21 < (u64)a1) {
                    u64 t13 = (u64)((u64)a1 * 0x2Cull);
                    if (t13 == 0) {
                        At<u64>(frame, 0x18) = 0x0;
                    } else {
                        u64 r7 = Fn__ZnamPKcPv(t13, G_71013B3A56, 0x0);
                        At<u64>(frame, 0x18) = r7;
                    }
                    u64 v22 = self->mUnk598;
                    u64 v23 = (u64)(s32)self->mUnk590;
                    u64 m94;
                    if ((u32)v23 != 0) {
                        u64 v24 = At<u64>(frame, 0x18);
                        u64 t14 = (u64)((u64)(s64)(s32)(u32)v23 * (u64)(s64)(s32)0x2Cu);
                        u64 l12 = v22;
                        u64 l13 = v24;
                        u64 l14 = t14;
                        for (;;) {
                            Fn_memcpy(l13, l12, 0x2C);
                            u64 t15 = (u64)(l14 - 0x2Cull);
                            if (l14 != 0x2Cull) {
                                u64 nl12 = (u64)(u64)(u8*)l12 + 0x2C;
                                u64 nl13 = (u64)(u64)(u8*)l13 + 0x2C;
                                u64 nl14 = t15;
                                l12 = nl12;
                                l13 = nl13;
                                l14 = nl14;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v25 = self->mUnk598;
                        m94 = v25;
                    } else {
                        m94 = v22;
                    }
                    if (m94 != 0) {
                        HeapFree((void*)m94);
                    }
                    u64 v32 = At<u64>(frame, 0x18);
                    self->mUnk594 = (u32)a1;
                    self->mUnk598 = v32;
                    m115 = v32;
                } else {
                    u64 v33 = self->mUnk598;
                    m115 = v33;
                }
                self->mUnk5A0 = m115;
            }
        }
    }
}
