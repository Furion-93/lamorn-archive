// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
u64 Fn_7100AF1A48(u64, u64, u64, u64) __asm__("Fn_7100AF1A48");
u64 Fn_7100AF1A60(void*, u64, void*) __asm__("Fn_7100AF1A60");

struct ObjAF18D4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mUnk2C;  // 0x2C
};

u32 InitAF18D4(ObjAF18D4* self, u64 a1, u8* a2, u8* a3, u64 a4, u64 a5);

// 0x7100AF18D4
u32 InitAF18D4(ObjAF18D4* self, u64 a1, u8* a2, u8* a3, u64 a4, u64 a5) {
    u32 v0 = (u32)self->mUnk2C;
    u64 m0;
    if (v0 != 0) {
        u64 v1 = self->mUnk08;  // cold
        m0 = (u64)((u64)v1 + 0x30);  // cold
    } else {
        u64 r0 = Fn_71001CFE90();
        m0 = r0;
    }
    self->mUnk28 = 0xFFFFFFFF;
    u32 v2 = At<u32>((void*)m0, 0x0);
    u32 m20;
    if (v2 != 0x1344B4AAu) {
        u64 v3 = self->mUnk08;  // warm 1
        u32 v4 = At<u32>((void*)v3, 0x18);  // warm 1
        u32 m11;  // warm 1
        if ((s32)v4 < (s32)0x1u) {  // warm 1
            u64 v5 = At<u64>(a2, 0x90);  // warm 1
            u64 r1 = Fn_7100AF1A60(self, v5, a3);  // warm 1
            self->mUnk28 = (u32)r1;  // warm 1
            u32 m4;  // warm 1
            if ((u32)((u32)r1 + 0x1u) == 0) {  // warm 1
                m4 = 0x0;  // warm 1
            } else {
                u64 v6 = self->mUnk20;  // warm 1
                u64 t0 = (u64)(s32)(u32)r1;  // warm 1
                u64 t1 = (u64)(v6 + (t0 << 5));  // warm 1
                u64 r2 = Fn_7100AF1A48(t1, a1, a4, a5);  // warm 1
                u32 m2;  // warm 1
                if ((((u32)r2 >> 0) & 1) == 0) {  // warm 1
                    self->mUnk28 = 0xFFFFFFFF;  // warm 1
                    m2 = 0x0;  // warm 1
                } else {
                    u64 v7 = self->mUnk08;  // warm 1
                    self->mUnk2C = 0x0;  // warm 1
                    u64 v8 = (u64)(s32)self->mUnk28;  // warm 1
                    u64 v9 = At<u64>((void*)v7, 0x20);  // warm 1
                    u64 t2 = (u64)(v9 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0xA8u);  // warm 1
                    u64 v10 = (u64)(s32)At<u32>(a3, 0x0);  // warm 1
                    u64 t3 = (u64)(t2 + 0x14ull);  // warm 1
                    u64 t4 = (u64)(v10 << 2);  // warm 1
                    u64 l0 = t4;  // warm 1
                    for (;;) {  // warm 1
                        if (l0 == 0x4ull) {  // warm 1
                            break;
                        } else {
                            u64 t5 = (u64)((u64)(u64)a3 + l0);  // warm 1
                            u32 v11 = At<u32>((void*)t5, -0x4);  // warm 1
                            At<u32>((void*)t5, 0x0) = v11;  // warm 1
                            l0 = (u64)((u64)l0 - 0x4);  // warm 1
                            continue;
                        }
                    }
                    u32 v12 = At<u32>((void*)t3, 0x0);  // warm 1
                    At<u32>(a3, 0x4) = v12;  // warm 1
                    u32 v13 = self->mUnk28;  // warm 1
                    u32 t6 = (u32)(((u32)(v13 + 0x1u) != 0) ? 1 : 0);  // warm 1
                    m2 = t6;  // warm 1
                }
                m4 = m2;  // warm 1
            }
            m11 = m4;  // warm 1
        } else {
            u64 v14 = At<u64>((void*)v3, 0x20);  // warm 1
            u64 t7 = (u64)(-(u64)v4);  // warm 1
            u32 m7;  // warm 1
            u64 l1 = (u64)((u64)v14 + 0x14);  // warm 1
            u64 l2 = 0x0;  // warm 1
            for (;;) {  // warm 1
                u32 v15 = At<u32>((void*)l1, 0x0);  // warm 1
                if (v15 == v2) {  // warm 1
                    u64 t8 = (u64)(-l2);  // warm 1
                    self->mUnk28 = (u32)t8;  // warm 1
                    if ((u32)l2 == 0x1u) {  // warm 1
                        u64 v16 = At<u64>(a2, 0x90);  // warm 1
                        u64 r3 = Fn_7100AF1A60(self, v16, a3);  // warm 1
                        self->mUnk28 = (u32)r3;  // warm 1
                        if ((u32)((u32)r3 + 0x1u) == 0) {  // warm 1
                            m7 = 0x0;  // warm 1
                            break;
                        } else {
                            u64 v17 = self->mUnk20;  // warm 1
                            u64 t9 = (u64)(s32)(u32)r3;  // warm 1
                            u64 t10 = (u64)(v17 + (t9 << 5));  // warm 1
                            u64 r4 = Fn_7100AF1A48(t10, a1, a4, a5);  // warm 1
                            if ((((u32)r4 >> 0) & 1) == 0) {  // warm 1
                                self->mUnk28 = 0xFFFFFFFF;  // warm 1
                                m7 = 0x0;  // warm 1
                                break;
                            } else {
                                u64 v18 = self->mUnk08;  // warm 1
                                self->mUnk2C = 0x0;  // warm 1
                                u64 v19 = (u64)(s32)self->mUnk28;  // warm 1
                                u64 v20 = At<u64>((void*)v18, 0x20);  // warm 1
                                u64 t11 = (u64)(v20 + (u64)(s64)(s32)(u32)v19 * (u64)(s64)(s32)0xA8u);  // warm 1
                                u64 v21 = (u64)(s32)At<u32>(a3, 0x0);  // warm 1
                                u64 t12 = (u64)(t11 + 0x14ull);  // warm 1
                                u64 t13 = (u64)(v21 << 2);  // warm 1
                                u64 l3 = t13;  // warm 1
                                for (;;) {  // warm 1
                                    if (l3 == 0x4ull) {  // warm 1
                                        break;
                                    } else {
                                        u64 t14 = (u64)((u64)(u64)a3 + l3);  // warm 1
                                        u32 v22 = At<u32>((void*)t14, -0x4);  // warm 1
                                        At<u32>((void*)t14, 0x0) = v22;  // warm 1
                                        l3 = (u64)((u64)l3 - 0x4);  // warm 1
                                        continue;
                                    }
                                }
                                u32 v23 = At<u32>((void*)t12, 0x0);  // warm 1
                                At<u32>(a3, 0x4) = v23;  // warm 1
                                u32 v24 = self->mUnk28;  // warm 1
                                u32 t15 = (u32)(((u32)(v24 + 0x1u) != 0) ? 1 : 0);  // warm 1
                                m7 = t15;  // warm 1
                                break;
                            }
                        }
                    } else {
                        u64 v25 = self->mUnk20;  // warm 1
                        u64 t16 = (u64)(s32)(u32)t8;  // warm 1
                        u64 t17 = (u64)(v25 + (t16 << 5));  // warm 1
                        u64 r5 = Fn_7100AF1A48(t17, a1, a4, a5);  // warm 1
                        if ((((u32)r5 >> 0) & 1) == 0) {  // warm 1
                            self->mUnk28 = 0xFFFFFFFF;  // warm 1
                            m7 = 0x0;  // warm 1
                            break;
                        } else {
                            u64 v26 = self->mUnk08;  // warm 1
                            self->mUnk2C = 0x0;  // warm 1
                            u64 v27 = (u64)(s32)self->mUnk28;  // warm 1
                            u64 v28 = At<u64>((void*)v26, 0x20);  // warm 1
                            u64 t18 = (u64)(v28 + (u64)(s64)(s32)(u32)v27 * (u64)(s64)(s32)0xA8u);  // warm 1
                            u64 v29 = (u64)(s32)At<u32>(a3, 0x0);  // warm 1
                            u64 t19 = (u64)(t18 + 0x14ull);  // warm 1
                            u64 t20 = (u64)(v29 << 2);  // warm 1
                            u64 l4 = t20;  // warm 1
                            for (;;) {  // warm 1
                                if (l4 == 0x4ull) {  // warm 1
                                    break;
                                } else {
                                    u64 t21 = (u64)((u64)(u64)a3 + l4);  // warm 1
                                    u32 v30 = At<u32>((void*)t21, -0x4);  // warm 1
                                    At<u32>((void*)t21, 0x0) = v30;  // warm 1
                                    l4 = (u64)((u64)l4 - 0x4);  // warm 1
                                    continue;
                                }
                            }
                            u32 v31 = At<u32>((void*)t19, 0x0);  // warm 1
                            At<u32>(a3, 0x4) = v31;  // warm 1
                            u32 v32 = self->mUnk28;  // warm 1
                            u32 t22 = (u32)(((u32)(v32 + 0x1u) != 0) ? 1 : 0);  // warm 1
                            m7 = t22;  // warm 1
                            break;
                        }
                    }
                } else {
                    if (t7 != (u64)((u64)l2 - 0x1)) {  // warm 1
                        u64 nl1 = (u64)((u64)l1 + 0xA8);  // warm 1
                        u64 nl2 = (u64)((u64)l2 - 0x1);  // warm 1
                        l1 = nl1;  // warm 1
                        l2 = nl2;  // warm 1
                        continue;
                    } else {
                        u64 v33 = At<u64>(a2, 0x90);  // warm 1
                        u64 r6 = Fn_7100AF1A60(self, v33, a3);  // warm 1
                        self->mUnk28 = (u32)r6;  // warm 1
                        if ((u32)((u32)r6 + 0x1u) == 0) {  // warm 1
                            m7 = 0x0;  // warm 1
                            break;
                        } else {
                            u64 v34 = self->mUnk20;  // warm 1
                            u64 t23 = (u64)(s32)(u32)r6;  // warm 1
                            u64 t24 = (u64)(v34 + (t23 << 5));  // warm 1
                            u64 r7 = Fn_7100AF1A48(t24, a1, a4, a5);  // warm 1
                            if ((((u32)r7 >> 0) & 1) == 0) {  // warm 1
                                self->mUnk28 = 0xFFFFFFFF;  // warm 1
                                m7 = 0x0;  // warm 1
                                break;
                            } else {
                                u64 v35 = self->mUnk08;  // warm 1
                                self->mUnk2C = 0x0;  // warm 1
                                u64 v36 = (u64)(s32)self->mUnk28;  // warm 1
                                u64 v37 = At<u64>((void*)v35, 0x20);  // warm 1
                                u64 t25 = (u64)(v37 + (u64)(s64)(s32)(u32)v36 * (u64)(s64)(s32)0xA8u);  // warm 1
                                u64 v38 = (u64)(s32)At<u32>(a3, 0x0);  // warm 1
                                u64 t26 = (u64)(t25 + 0x14ull);  // warm 1
                                u64 t27 = (u64)(v38 << 2);  // warm 1
                                u64 l5 = t27;  // warm 1
                                for (;;) {  // warm 1
                                    if (l5 == 0x4ull) {  // warm 1
                                        break;
                                    } else {
                                        u64 t28 = (u64)((u64)(u64)a3 + l5);  // warm 1
                                        u32 v39 = At<u32>((void*)t28, -0x4);  // warm 1
                                        At<u32>((void*)t28, 0x0) = v39;  // warm 1
                                        l5 = (u64)((u64)l5 - 0x4);  // warm 1
                                        continue;
                                    }
                                }
                                u32 v40 = At<u32>((void*)t26, 0x0);  // warm 1
                                At<u32>(a3, 0x4) = v40;  // warm 1
                                u32 v41 = self->mUnk28;  // warm 1
                                u32 t29 = (u32)(((u32)(v41 + 0x1u) != 0) ? 1 : 0);  // warm 1
                                m7 = t29;  // warm 1
                                break;
                            }
                        }
                    }
                }
            }
            m11 = m7;  // warm 1
        }
        m20 = m11;  // warm 1
    } else {
        u64 v42 = At<u64>(a2, 0x90);
        u64 r8 = Fn_7100AF1A60(self, v42, a3);
        self->mUnk28 = (u32)r8;
        u32 m17;
        if ((u32)((u32)r8 + 0x1u) == 0) {
            m17 = 0x0;  // warm 1
        } else {
            u64 v43 = self->mUnk20;
            u64 t30 = (u64)(s32)(u32)r8;
            u64 t31 = (u64)(v43 + (t30 << 5));
            u64 r9 = Fn_7100AF1A48(t31, a1, a4, a5);
            u32 m15;
            if ((((u32)r9 >> 0) & 1) == 0) {
                self->mUnk28 = 0xFFFFFFFF;  // warm 1
                m15 = 0x0;  // warm 1
            } else {
                u64 v44 = self->mUnk08;
                self->mUnk2C = 0x0;
                u64 v45 = (u64)(s32)self->mUnk28;
                u64 v46 = At<u64>((void*)v44, 0x20);
                u64 t32 = (u64)(v46 + (u64)(s64)(s32)(u32)v45 * (u64)(s64)(s32)0xA8u);
                u64 v47 = (u64)(s32)At<u32>(a3, 0x0);
                u64 t33 = (u64)(t32 + 0x14ull);
                u64 t34 = (u64)(v47 << 2);
                u64 l6 = t34;
                for (;;) {
                    if (l6 == 0x4ull) {
                        break;
                    } else {
                        u64 t35 = (u64)((u64)(u64)a3 + l6);
                        u32 v48 = At<u32>((void*)t35, -0x4);
                        At<u32>((void*)t35, 0x0) = v48;
                        l6 = (u64)((u64)l6 - 0x4);
                        continue;
                    }
                }
                u32 v49 = At<u32>((void*)t33, 0x0);
                At<u32>(a3, 0x4) = v49;
                u32 v50 = self->mUnk28;
                u32 t36 = (u32)(((u32)(v50 + 0x1u) != 0) ? 1 : 0);
                m15 = t36;
            }
            m17 = m15;
        }
        m20 = m17;
    }
    return m20;
}
