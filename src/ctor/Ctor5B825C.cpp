// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_71005B8744(u64, u64) __asm__("Fn_71005B8744");
void Fn_71005B8880(u64, u64) __asm__("Fn_71005B8880");
u64 Fn_71005B88B4(u64, void*) __asm__("Fn_71005B88B4");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj5B825C {
    u8 mPad0[0x1050];
    u32 mUnk1050;  // 0x1050
    u32 mUnk1054;  // 0x1054
    u64 mUnk1058;  // 0x1058
};

u64 Init5B825C(Obj5B825C* self, u8* a1, u8* a2);

// 0x71005B825C
u64 Init5B825C(Obj5B825C* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s32)self->mUnk1050;
    if ((u32)v0 == 0) {
        u64 t0 = (u64)((u64)(u64)self + 0x1050ull);
        u64 v1 = (u64)(s32)self->mUnk1054;
        if ((u64)(u64)((u8*)v0 + 0x1) > v1) {
            u32 t1 = (u32)((u32)v1 << 1);
            u32 t2 = (u32)((t1 > 0x1u) ? t1 : 0x0u + 1);
            u64 t3 = (u64)(s32)t2;
            u64 l0 = t3;
            for (;;) {
                u64 t4 = (u64)(l0 << 1);
                if (l0 < (u64)(u64)((u8*)v0 + 0x1)) {
                    l0 = t4;
                    continue;
                } else {
                    break;
                }
            }
            Fn_71005B8744(t0, l0);
        }
        u64 v2 = At<u64>(a1, 0x0);
        u64 v3 = At<u64>(a1, 0x8);
        At<u64>(frame, 0x0) = v2;
        At<u64>(frame, 0x8) = v3;
        u64 r1 = Fn__ZnamPKcPv(0x20, G_71013B3A56, 0x0);
        At<u64>((void*)r1, 0x0) = 0x0;
        At<u64>((void*)r1, 0x8) = 0x0;
        At<u64>((void*)r1, 0x10) = 0x0;
        At<u64>((void*)r1, 0x18) = 0x0;
        u64 v4 = At<u64>(a2, 0x0);
        At<u64>((void*)r1, 0x0) = v4;
        u64 v5 = At<u64>(a2, 0x8);
        u64 v6 = At<u64>(a2, 0x10);
        At<u64>((void*)r1, 0x8) = v5;
        At<u64>((void*)r1, 0x10) = v6;
        u64 v7 = At<u64>(a2, 0x18);
        At<u64>((void*)r1, 0x18) = v7;
        if (v7 != 0) {
            At<u64>((void*)r1, 0x0) = r1;
        }
        u32 v8 = self->mUnk1050;
        u32 v9 = self->mUnk1054;
        u32 m5;
        u64 m3;
        if ((s32)v8 >= (s32)v9) {
            u32 t5 = (u32)(v9 << 1);
            u32 t6 = (u32)((v9 == 0x0u) ? 0x4u : t5);
            u64 t7 = (u64)(s32)t6;
            u64 r2 = Fn_71005B8744(t0, t7);
            u32 v10 = At<u32>((void*)t0, 0x0);
            m5 = v10;
            m3 = r2;
        } else {
            m5 = v8;
            m3 = r1;
        }
        u64 v11 = self->mUnk1058;
        u32 t8 = (u32)(m5 + 0x1u);
        u64 t9 = (u64)(s32)m5;
        self->mUnk1050 = t8;
        u64 v12 = At<u64>(frame, 0x0);
        u64 v13 = At<u64>(frame, 0x8);
        u64 t10 = (u64)(v11 + (t9 << 5));
        At<u64>((void*)t10, 0x10) = 0x100000001;
        At<u64>((void*)t10, 0x18) = r1;
        At<u64>((void*)t10, 0x0) = v12;
        At<u64>((void*)t10, 0x8) = v13;
        return m3;
    } else {
        u64 v14 = self->mUnk1058;
        u64 v15 = At<u64>(a1, 0x0);
        u64 t11 = (u64)(v0 << 5);
        u64 l1 = t11;
        u64 l2 = (u64)(u64)(u8*)v14 + 0x10;
        for (;;) {
            u64 v16 = At<u64>((void*)l2, -0x10);
            if (v16 == v15) {
                u64 v17 = At<u64>((void*)l2, -0x8);
                u64 v18 = At<u64>(a1, 0x8);
                if (v17 != v18) {
                    u64 t12 = (u64)(l1 - 0x20ull);
                    if (l1 != 0x20ull) {
                        u64 nl1 = t12;
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x20;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        u64 t13 = (u64)((u64)(u64)self + 0x1050ull);
                        u64 v19 = (u64)(s32)self->mUnk1054;
                        if ((u64)(u64)((u8*)v0 + 0x1) > v19) {
                            u32 t14 = (u32)((u32)v19 << 1);
                            u32 t15 = (u32)((t14 > 0x1u) ? t14 : 0x0u + 1);
                            u64 t16 = (u64)(s32)t15;
                            u64 l3 = t16;
                            for (;;) {
                                u64 t17 = (u64)(l3 << 1);
                                if (l3 < (u64)(u64)((u8*)v0 + 0x1)) {
                                    l3 = t17;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            Fn_71005B8744(t13, l3);
                        }
                        u64 v20 = At<u64>(a1, 0x0);
                        u64 v21 = At<u64>(a1, 0x8);
                        At<u64>(frame, 0x0) = v20;
                        At<u64>(frame, 0x8) = v21;
                        u64 r4 = Fn__ZnamPKcPv(0x20, G_71013B3A56, 0x0);
                        At<u64>((void*)r4, 0x0) = 0x0;
                        At<u64>((void*)r4, 0x8) = 0x0;
                        At<u64>((void*)r4, 0x10) = 0x0;
                        At<u64>((void*)r4, 0x18) = 0x0;
                        u64 v22 = At<u64>(a2, 0x0);
                        At<u64>((void*)r4, 0x0) = v22;
                        u64 v23 = At<u64>(a2, 0x8);
                        u64 v24 = At<u64>(a2, 0x10);
                        At<u64>((void*)r4, 0x8) = v23;
                        At<u64>((void*)r4, 0x10) = v24;
                        u64 v25 = At<u64>(a2, 0x18);
                        At<u64>((void*)r4, 0x18) = v25;
                        if (v25 != 0) {
                            At<u64>((void*)r4, 0x0) = r4;
                        }
                        u32 v26 = self->mUnk1050;
                        u32 v27 = self->mUnk1054;
                        u32 m11;
                        u64 m9;
                        if ((s32)v26 >= (s32)v27) {
                            u32 t18 = (u32)(v27 << 1);
                            u32 t19 = (u32)((v27 == 0x0u) ? 0x4u : t18);
                            u64 t20 = (u64)(s32)t19;
                            u64 r5 = Fn_71005B8744(t13, t20);
                            u32 v28 = At<u32>((void*)t13, 0x0);
                            m11 = v28;
                            m9 = r5;
                        } else {
                            m11 = v26;
                            m9 = r4;
                        }
                        u64 v29 = self->mUnk1058;
                        u32 t21 = (u32)(m11 + 0x1u);
                        u64 t22 = (u64)(s32)m11;
                        self->mUnk1050 = t21;
                        u64 v30 = At<u64>(frame, 0x0);
                        u64 v31 = At<u64>(frame, 0x8);
                        u64 t23 = (u64)(v29 + (t22 << 5));
                        At<u64>((void*)t23, 0x10) = 0x100000001;
                        At<u64>((void*)t23, 0x18) = r4;
                        At<u64>((void*)t23, 0x0) = v30;
                        At<u64>((void*)t23, 0x8) = v31;
                        return m9;
                    }
                } else {
                    Fn_71005B8880(l2, 0x1);
                    return Fn_71005B88B4(l2, a2);
                }
            } else {
                u64 t24 = (u64)(l1 - 0x20ull);
                if (l1 != 0x20ull) {
                    u64 nl1 = t24;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x20;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    u64 t25 = (u64)((u64)(u64)self + 0x1050ull);
                    u64 v32 = (u64)(s32)self->mUnk1054;
                    if ((u64)(u64)((u8*)v0 + 0x1) > v32) {
                        u32 t26 = (u32)((u32)v32 << 1);
                        u32 t27 = (u32)((t26 > 0x1u) ? t26 : 0x0u + 1);
                        u64 t28 = (u64)(s32)t27;
                        u64 l4 = t28;
                        for (;;) {
                            u64 t29 = (u64)(l4 << 1);
                            if (l4 < (u64)(u64)((u8*)v0 + 0x1)) {
                                l4 = t29;
                                continue;
                            } else {
                                break;
                            }
                        }
                        Fn_71005B8744(t25, l4);
                    }
                    u64 v33 = At<u64>(a1, 0x0);
                    u64 v34 = At<u64>(a1, 0x8);
                    At<u64>(frame, 0x0) = v33;
                    At<u64>(frame, 0x8) = v34;
                    u64 r9 = Fn__ZnamPKcPv(0x20, G_71013B3A56, 0x0);
                    At<u64>((void*)r9, 0x0) = 0x0;
                    At<u64>((void*)r9, 0x8) = 0x0;
                    At<u64>((void*)r9, 0x10) = 0x0;
                    At<u64>((void*)r9, 0x18) = 0x0;
                    u64 v35 = At<u64>(a2, 0x0);
                    At<u64>((void*)r9, 0x0) = v35;
                    u64 v36 = At<u64>(a2, 0x8);
                    u64 v37 = At<u64>(a2, 0x10);
                    At<u64>((void*)r9, 0x8) = v36;
                    At<u64>((void*)r9, 0x10) = v37;
                    u64 v38 = At<u64>(a2, 0x18);
                    At<u64>((void*)r9, 0x18) = v38;
                    if (v38 != 0) {
                        At<u64>((void*)r9, 0x0) = r9;
                    }
                    u32 v39 = self->mUnk1050;
                    u32 v40 = self->mUnk1054;
                    u32 m17;
                    u64 m15;
                    if ((s32)v39 >= (s32)v40) {
                        u32 t30 = (u32)(v40 << 1);
                        u32 t31 = (u32)((v40 == 0x0u) ? 0x4u : t30);
                        u64 t32 = (u64)(s32)t31;
                        u64 r10 = Fn_71005B8744(t25, t32);
                        u32 v41 = At<u32>((void*)t25, 0x0);
                        m17 = v41;
                        m15 = r10;
                    } else {
                        m17 = v39;
                        m15 = r9;
                    }
                    u64 v42 = self->mUnk1058;
                    u32 t33 = (u32)(m17 + 0x1u);
                    u64 t34 = (u64)(s32)m17;
                    self->mUnk1050 = t33;
                    u64 v43 = At<u64>(frame, 0x0);
                    u64 v44 = At<u64>(frame, 0x8);
                    u64 t35 = (u64)(v42 + (t34 << 5));
                    At<u64>((void*)t35, 0x10) = 0x100000001;
                    At<u64>((void*)t35, 0x18) = r9;
                    At<u64>((void*)t35, 0x0) = v43;
                    At<u64>((void*)t35, 0x8) = v44;
                    return m15;
                }
            }
        }
    }
}
