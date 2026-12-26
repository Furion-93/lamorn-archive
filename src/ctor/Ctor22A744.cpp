// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

u64 Fn_710022D49C(void*, u64) __asm__("Fn_710022D49C");
u64 Fn_71002A2D70(void*, u64, void*, void*, void*) __asm__("Fn_71002A2D70");

struct Obj22A744 {
    u8 mPad00[0xC4];
    u32 mUnkC4;  // 0xC4
};

u64 Init22A744(Obj22A744* self, u8* a1, u8* a2);

// 0x710022A744
u64 Init22A744(Obj22A744* self, u8* a1, u8* a2) {
    alignas(4) u8 locC[0x4];
    u64 t0 = (u64)((u64)self->mUnkC4 & 0x1FFFFull);
    u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t0]);
    u64 v1 = At<u64>(t2, 0);
    ((void (*)(u64))(At<u64>(At<u8*>((void*)v1, 0), 0x10)))(v1);
    u8* v4 = At<u8*>((void*)v1, 0x30);
    u8* t3 = (u8*)((u64)((((u32)At<u8>((void*)v1, 0x20C)) == 0) ? (u64)(v4 + 0x54) : (u64)((u8*)v1 + 0x208)));
    f32 v7 = At<f32>(t3, 0);
    u64 t4 = (u64)((u64)self->mUnkC4 & 0x1FFFFull);
    u8* t6 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t4]);
    u64 v8 = At<u64>(t6, 0);
    u64 r1 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v8, 0), 0x10)))(v8);
    u32 v11 = At<u32>((void*)v8, 0xB8);
    u64 m15;
    u64 m13;
    if ((u32)(v11 + 1) == 0) {
        m15 = 0;
        m13 = r1;
    } else {
        u64 t7 = (u64)((u64)v11 & 0x1FFFFull);
        u8* t9 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t7]);
        u64 v12 = At<u64>(t9, 0);
        u64 m11;
        u64 m9;
        if (v12 == 0) {
            m11 = 0;
            m9 = r1;
        } else {
            u32 v13 = At<u32>((void*)v12, 0x18);
            u64 m7;
            u64 m5;
            if (v13 != v11) {
                m7 = 0;
                m5 = r1;
            } else {
                u32 t10 = (u32)(((u32)At<u8>((void*)v12, 0x1C)) & 6);
                u64 m3;
                u64 m1;
                if (t10 != 2) {
                    m3 = 0;
                    m1 = r1;
                } else {
                    u64 r2 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v12, 0), 0x10)))(v12);
                    u64 m0;
                    if ((u32)r2 != 0xD0368513u) {
                        m0 = 0;
                    } else {
                        m0 = v12;
                    }
                    m3 = m0;
                    m1 = r2;
                }
                m7 = m3;
                m5 = m1;
            }
            m11 = m7;
            m9 = m5;
        }
        m15 = m11;
        m13 = m9;
    }
    u32 v17 = At<u32>(a2, 0);
    u64 m48;
    if (v17 == 0) {
        m48 = m13;
    } else {
        u8* v18 = At<u8*>((void*)m15, 0xA8);
        u64 v19 = At<u64>(a2, 0x220);
        u64 m43;
        u64 l0 = m13;
        u64 l1 = v19;
        for (;;) {
            u64 v20 = At<u64>((void*)l1, 0);
            u64 m42;
            u64 m40;
            if (v20 == 0) {
                u64 r3 = Fn_710022D49C(a2, l1);
                m42 = r3;
                m40 = r3;
            } else {
                u32 v21 = (u32)At<u8>((void*)v20, 0x40);
                u64 m39;
                u64 m37;
                if (((v21 >> 0) & 1) == 0) {
                    u64 r4 = Fn_710022D49C(a2, l1);
                    m39 = r4;
                    m37 = r4;
                } else {
                    At<u32>(locC, 0) = 0;
                    u64 r5 = Fn_71002A2D70((u8*)v20 + 0x60, v20, v18 + 0xBF0, v18 + 0xBF4, (locC + 0));
                    f32 v22 = At<f32>(locC, 0);
                    u64 m36;
                    if (v22 < v7) {
                        u64 t11 = l1 - At<u64>(a2, 0x220);
                        u32 v24 = At<u32>(a2, 0);
                        u64 t12 = (u64)((s64)t11 >> 3);
                        u64 t14 = (u64)((s64)(t11 + 8) >> 3);
                        u32 t15 = (u32)((u32)t12 - (u32)t14);
                        u32 t16 = (u32)(v24 + t15);
                        At<u32>(a2, 0) = t16;
                        u32 v25 = (u32)At<u8>(a2, 0x4);
                        u64 m33;
                        if (v25 == 0) {
                            u64 t17 = (u64)((u64)((u8*)a2 + 0x10) + (t12 << 3));
                            if (!((u8*)t12 == (u8*)t14)) {
                                u8* v26 = (u8*)((u64)(s32)At<u32>(a2, 0x8));
                                u64 m20;
                                if ((u8*)t14 == v26) {
                                    m20 = t12;
                                } else {
                                    u64 t18 = (u64)((u64)((u8*)a2 + 0x10) + (t14 << 3));
                                    u64 l2 = t18;
                                    u64 l3 = t12;
                                    for (;;) {
                                        u64 v27 = At<u64>((void*)l2, 0);
                                        u8* t19 = (u8*)((u64)&((u64*)(a2 + 0x10))[l3]);
                                        At<u64>(t19, 0) = v27;
                                        u64 v28 = (u64)(s32)At<u32>(a2, 0x8);
                                        u8* t20 = (u8*)((u64)((u64)((u8*)a2 + 0x10) + (v28 << 3)));
                                        if ((u8*)((u8*)l2 + 0x8) != t20) {
                                            l2 = (u64)(u8*)l2 + 0x8;
                                            l3 = (u64)(u8*)l3 + 0x1;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    m20 = (u64)(u8*)l3 + 0x1;
                                }
                                At<u32>(a2, 0x8) = (u32)m20;
                            }
                            m33 = t17;
                        } else {
                            u64 v29 = At<u64>(a2, 0x218);
                            u64 m29;
                            if ((u8*)t12 == (u8*)t14) {
                                m29 = v29;
                            } else {
                                u8* v30 = (u8*)((u64)(s32)At<u32>(a2, 0x210));
                                u64 m28;
                                u64 m27;
                                if ((u8*)t14 == v30) {
                                    m28 = t12;
                                    m27 = v29;
                                } else {
                                    u64 m24;
                                    u64 l4 = t12;
                                    u64 l5 = t14 << 3;
                                    for (;;) {
                                        u8* t22 = (u8*)((u64)((u8*)v29) + l5);
                                        u64 v31 = At<u64>(t22, 0);
                                        u8* t23 = (u8*)((u64)(v29 + (u64)((u8*)l5 + 0x8)));
                                        u8* t24 = (u8*)((u64)&((u64*)(v29))[l4]);
                                        At<u64>(t24, 0) = v31;
                                        u64 v32 = At<u64>(a2, 0x218);
                                        u64 v33 = (u64)(s32)At<u32>(a2, 0x210);
                                        u8* t25 = (u8*)((u64)&((u64*)(v32))[v33]);
                                        if (t23 == t25) {
                                            m24 = v32;
                                            break;
                                        }
                                        l4 = (u64)(u8*)l4 + 0x1;
                                        l5 = (u64)(u8*)l5 + 0x8;
                                    }
                                    m28 = (u64)(u8*)l4 + 0x1;
                                    m27 = m24;
                                }
                                At<u32>(a2, 0x210) = (u32)m28;
                                m29 = m27;
                            }
                            u64 t26 = (u64)&((u64*)(v29))[t12];
                            At<u64>(a2, 0x220) = m29;
                            m33 = t26;
                        }
                        m36 = m33;
                    } else {
                        m36 = (u64)(u8*)l1 + 0x8;
                    }
                    m39 = m36;
                    m37 = r5;
                }
                m42 = m39;
                m40 = m37;
            }
            u64 v34 = At<u64>(a2, 0x220);
            u64 v35 = (u64)(s32)At<u32>(a2, 0);
            u8* t27 = (u8*)((u64)&((u64*)(v34))[v35]);
            if ((u8*)m42 != t27) {
                l0 = m40;
                l1 = m42;
                continue;
            } else {
                m43 = m40;
                break;
            }
        }
        m48 = m43;
    }
    return m48;
}
