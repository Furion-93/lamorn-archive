// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 Fn_7100099FEC(void*, u64) __asm__("Fn_7100099FEC");
u64 Fn_InsertHeapU64s(void*, u64, u64, u64) __asm__("_Z14InsertHeapU64sP16HeapRecordVectorImEPmlPKm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj39430 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x24];
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

void Fn_7100039430(Obj39430* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_7100039430");

// 0x7100039430
void Fn_7100039430(Obj39430* self, u64 a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk40;
    u64 t0 = (u64)((u64)a3 - (u64)a2);
    u32 v1 = self->mUnk00;
    u64 t1 = (u64)((s64)t0 >> 3);
    u64 t2 = (u64)((u64)a1 - v0);
    u32 v2 = (u32)self->mUnk04;
    u32 t3 = (u32)(v1 + (u32)t1);
    u64 t4 = (u64)((s64)t2 >> 3);
    self->mUnk00 = t3;
    if (v2 != 0) {
        u64 v3 = self->mUnk38;
        u64 t5 = (u64)&((u64*)(v3))[t4];
        Fn_InsertHeapU64s((u8*)self + 0x30, t5, t1, a2);
        u64 v4 = self->mUnk38;
        self->mUnk40 = v4;
    } else {
        if (t3 >= 0x5u) {
            self->mUnk04 = 0x1;
            u32 v5 = self->mUnk34;
            if (!(v5 >= t3)) {
                u64 t6 = (u64)(s32)t3;
                u64 t7 = (u64)(t6 << 3);
                u64 r1 = Fn__ZnamPKcPv(t7, G_71013B3A56, 0x0);
                u64 v6 = self->mUnk38;
                u64 v7 = (u64)(s32)self->mUnk30;
                u64 m2;
                if ((u32)v7 != 0) {
                    u64 t8 = (u64)(v7 << 3);
                    u64 l0 = v6;
                    u64 l1 = t8;
                    u64 l2 = r1;
                    for (;;) {
                        u64 v8 = At<u64>((void*)l0, 0x0);
                        u64 t9 = (u64)(l1 - 0x8ull);
                        At<u64>((void*)l2, 0x0) = v8;
                        if (l1 != 0x8ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x8);
                            u64 nl1 = t9;
                            u64 nl2 = (u64)((u64)l2 + 0x8);
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v9 = self->mUnk38;
                    m2 = v9;
                } else {
                    m2 = v6;
                }
                if (m2 != 0) {
                    HeapFree((void*)m2);
                }
                self->mUnk38 = r1;
                self->mUnk34 = t3;
            }
            u64 v16 = (u64)(s32)self->mUnk08;
            if (!((u32)v16 == 0)) {
                u64 t15 = (u64)(v16 << 3);
                u64 l5 = (u64)((u64)self + 0xC);
                u64 l6 = t15;
                for (;;) {
                    u32 v17 = self->mUnk30;
                    u32 v18 = self->mUnk34;
                    u32 m25;
                    u64 m24;
                    if ((s32)v17 >= (s32)v18) {
                        u32 t16 = (u32)(v18 << 1);
                        At<u64>(frame, 0x8) = l6;
                        u32 t17 = (u32)((v18 == 0x0u) ? 0x4u : t16);
                        u64 t18 = (u64)(s32)t17;
                        Pair2 p3 = Fn_7100099FEC((u8*)self + 0x30, t18);
                        u64 y3 = p3.y;
                        u64 v19 = At<u64>(frame, 0x8);
                        u32 v20 = self->mUnk30;
                        m25 = v20;
                        m24 = v19;
                    } else {
                        m25 = v17;
                        m24 = l6;
                    }
                    u32 t19 = (u32)(m25 + 0x1u);
                    u64 v21 = self->mUnk38;
                    u64 t20 = (u64)(m24 - 0x8ull);
                    self->mUnk30 = t19;
                    u64 v22 = At<u64>((void*)l5, 0x0);
                    u64 t21 = (u64)&((u64*)(v21))[(u64)(s32)m25];
                    At<u64>((void*)t21, 0x0) = v22;
                    if (m24 != 0x8ull) {
                        u64 nl5 = (u64)((u64)l5 + 0x8);
                        u64 nl6 = t20;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v23 = self->mUnk38;
            self->mUnk40 = v23;
            u32 v24 = (u32)self->mUnk04;
            if (v24 != 0) {
                u64 t22 = (u64)&((u64*)(v23))[t4];
                Fn_InsertHeapU64s((u8*)self + 0x30, t22, t1, a2);
                u64 v25 = self->mUnk38;
                self->mUnk40 = v25;
            } else {
                if (!(((t2 >> 63) & 1) != 0)) {
                    if (!((u8*)a3 == (u8*)a2)) {
                        u64 v26 = (u64)(s32)self->mUnk08;
                        if (!((s64)t4 > (s64)v26)) {
                            if (t4 != v26) {
                                u64 t23 = (u64)(t4 << 3);
                                u64 t24 = (u64)(t23 - (v26 << 3));
                                u64 t25 = (u64)((u64)(u64)self + (v26 << 3));
                                u64 t26 = (u64)(t25 + 0x4ull);
                                u64 l7 = t24;
                                u64 l8 = t26;
                                for (;;) {
                                    u64 v27 = At<u64>((void*)l8, 0x0);
                                    u64 t27 = (u64)&((u64*)(l8))[t1];
                                    At<u64>((void*)t27, 0x0) = v27;
                                    if ((u64)((u64)l7 + 0x8) == 0) {
                                        break;
                                    } else {
                                        u64 nl7 = (u64)((u64)l7 + 0x8);
                                        u64 nl8 = (u64)((u64)l8 - 0x8);
                                        l7 = nl7;
                                        l8 = nl8;
                                        continue;
                                    }
                                }
                            }
                            if (!((u64)a2 == (u64)a3)) {
                                u64 t28 = (u64)((u64)(u64)self + (t4 << 3));
                                u64 t29 = (u64)(t28 + 0xCull);
                                u64 l9 = a2;
                                u64 l10 = t29;
                                for (;;) {
                                    u64 v28 = At<u64>((void*)l9, 0x0);
                                    At<u64>((void*)l10, 0x0) = v28;
                                    if ((u64)((u64)l9 + 0x8) != (u64)a3) {
                                        u64 nl9 = (u64)((u64)l9 + 0x8);
                                        u64 nl10 = (u64)((u64)l10 + 0x8);
                                        l9 = nl9;
                                        l10 = nl10;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u32 v29 = self->mUnk08;
                            u32 t30 = (u32)(v29 + (u32)t1);
                            self->mUnk08 = t30;
                        }
                    }
                }
            }
        } else {
            if (!(((t2 >> 63) & 1) != 0)) {
                if (!((u8*)a3 == (u8*)a2)) {
                    u64 v30 = (u64)(s32)self->mUnk08;
                    if (!((s64)t4 > (s64)v30)) {
                        if (t4 != v30) {
                            u64 t31 = (u64)(t4 << 3);
                            u64 t32 = (u64)(t31 - (v30 << 3));
                            u64 t33 = (u64)((u64)(u64)self + (v30 << 3));
                            u64 t34 = (u64)(t33 + 0x4ull);
                            u64 l11 = t32;
                            u64 l12 = t34;
                            for (;;) {
                                u64 v31 = At<u64>((void*)l12, 0x0);
                                u64 t35 = (u64)&((u64*)(l12))[t1];
                                At<u64>((void*)t35, 0x0) = v31;
                                if ((u64)((u64)l11 + 0x8) == 0) {
                                    break;
                                } else {
                                    u64 nl11 = (u64)((u64)l11 + 0x8);
                                    u64 nl12 = (u64)((u64)l12 - 0x8);
                                    l11 = nl11;
                                    l12 = nl12;
                                    continue;
                                }
                            }
                        }
                        if (!((u64)a2 == (u64)a3)) {
                            u64 t36 = (u64)((u64)(u64)self + (t4 << 3));
                            u64 t37 = (u64)(t36 + 0xCull);
                            u64 l13 = a2;
                            u64 l14 = t37;
                            for (;;) {
                                u64 v32 = At<u64>((void*)l13, 0x0);
                                At<u64>((void*)l14, 0x0) = v32;
                                if ((u64)((u64)l13 + 0x8) != (u64)a3) {
                                    u64 nl13 = (u64)((u64)l13 + 0x8);
                                    u64 nl14 = (u64)((u64)l14 + 0x8);
                                    l13 = nl13;
                                    l14 = nl14;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u32 v33 = self->mUnk08;
                        u32 t38 = (u32)(v33 + (u32)t1);
                        self->mUnk08 = t38;
                    }
                }
            }
        }
    }
}
