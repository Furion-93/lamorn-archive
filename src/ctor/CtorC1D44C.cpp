// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_Init3C40(u64, u64) __asm__("_Z8Init3C40P7Obj3C40Phffff");

struct ObjC1D44C {
    u8 mData[1];
};

u64 InitC1D44C(ObjC1D44C* self, u8* a1, u8* a2);

// 0x7100C1D44C
u64 InitC1D44C(ObjC1D44C* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a1, 0x0);
    u32 v1 = At<u32>(a1, 0x4);
    u64 v2 = At<u64>(a2, 0x0);
    u64 v3 = At<u64>(a2, 0x8);
    u64 m49;
    if ((u32)(v1 + 0x1u) == 0) {
        m49 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
        u64 t1 = (u64)&((Stride<16>*)(v3))[t0];
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v4 = At<u64>((void*)t2, 0x0);
        u64 m43;
        if (v4 == 0) {
            m43 = (u64)(u64)self;
        } else {
            u32 v5 = At<u32>((void*)v4, 0x18);
            u64 m37;
            if (v5 != v1) {
                m37 = (u64)(u64)self;
            } else {
                u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
                u32 t3 = (u32)(v6 & 0x6u);
                u64 m31;
                if (t3 != 0x2u) {
                    m31 = (u64)(u64)self;
                } else {
                    u64 v7 = At<u64>((void*)v4, 0x0);
                    u64 v8 = At<u64>((void*)v7, 0x10);
                    u64 r0 = ((u64 (*)(u64))v8)(v4);
                    u64 m25;
                    if ((u32)r0 != 0x7DCAF170u) {
                        m25 = r0;
                    } else {
                        u64 v9 = (u64)(s32)At<u32>(a2, 0x10);
                        u64 m18;
                        if ((u32)v9 != 0) {
                            u64 t4 = (u64)(v9 << 2);  // cold
                            u64 m4;  // cold
                            u64 l0 = t4;  // cold
                            u64 l1 = (u64)((u64)a2 + 0x14);  // cold
                            for (;;) {  // cold
                                u32 v10 = At<u32>((void*)l1, 0x0);  // cold
                                if (v10 == v1) {  // cold
                                    u64 t5 = (u64)((u64)((u64)a2 + 0x14) + (v9 << 2));  // cold
                                    if (l1 != t5) {  // cold
                                        m4 = r0;  // cold
                                        break;
                                    } else {
                                        u64 r1 = Fn_Init3C40(v2, v4);  // warm 1
                                        u64 v11 = (u64)(s32)At<u32>(a2, 0x10);  // warm 1
                                        u64 t6 = (u64)&((f32*)(a2 + 0x14))[v11];  // warm 1
                                        At<u32>((void*)t6, 0x0) = v1;  // warm 1
                                        u32 v12 = At<u32>(a2, 0x10);  // warm 1
                                        f32 v13 = At<f32>(a2, 0x34);  // warm 1
                                        u32 t7 = (u32)(v12 + 0x1u);  // warm 1
                                        At<u32>(a2, 0x10) = t7;  // warm 1
                                        f32 v14 = At<f32>((void*)v4, 0x38);  // warm 1
                                        f32 t8 = v14 + v13;  // warm 1
                                        At<f32>(a2, 0x34) = t8;  // warm 1
                                        m4 = r1;  // warm 1
                                        break;
                                    }
                                } else {
                                    u64 t9 = (u64)(l0 - 0x4ull);  // warm 2
                                    if (l0 == 0x4ull) {  // warm 2
                                        u64 r2 = Fn_Init3C40(v2, v4);  // warm 2
                                        u64 v15 = (u64)(s32)At<u32>(a2, 0x10);  // warm 2
                                        u64 t10 = (u64)&((f32*)(a2 + 0x14))[v15];  // warm 2
                                        At<u32>((void*)t10, 0x0) = v1;  // warm 2
                                        u32 v16 = At<u32>(a2, 0x10);  // warm 2
                                        f32 v17 = At<f32>(a2, 0x34);  // warm 2
                                        u32 t11 = (u32)(v16 + 0x1u);  // warm 2
                                        At<u32>(a2, 0x10) = t11;  // warm 2
                                        f32 v18 = At<f32>((void*)v4, 0x38);  // warm 2
                                        f32 t12 = v18 + v17;  // warm 2
                                        At<f32>(a2, 0x34) = t12;  // warm 2
                                        m4 = r2;  // warm 2
                                        break;
                                    } else {
                                        u64 nl0 = t9;  // warm 3
                                        u64 nl1 = (u64)((u64)l1 + 0x4);  // warm 3
                                        l0 = nl0;  // warm 3
                                        l1 = nl1;  // warm 3
                                        continue;
                                    }
                                }
                            }
                            m18 = m4;  // warm 4
                        } else {
                            u64 t13 = (u64)((u64)((u64)a2 + 0x14) + (v9 << 2));
                            u64 m11;
                            if ((u64)((u64)a2 + 0x14) != t13) {
                                m11 = r0;
                            } else {
                                u64 r3 = Fn_Init3C40(v2, v4);
                                u64 v19 = (u64)(s32)At<u32>(a2, 0x10);
                                u64 t14 = (u64)&((f32*)(a2 + 0x14))[v19];
                                At<u32>((void*)t14, 0x0) = v1;
                                u32 v20 = At<u32>(a2, 0x10);
                                f32 v21 = At<f32>(a2, 0x34);
                                u32 t15 = (u32)(v20 + 0x1u);
                                At<u32>(a2, 0x10) = t15;
                                f32 v22 = At<f32>((void*)v4, 0x38);
                                f32 t16 = v22 + v21;
                                At<f32>(a2, 0x34) = t16;
                                m11 = r3;
                            }
                            m18 = m11;
                        }
                        m25 = m18;
                    }
                    m31 = m25;
                }
                m37 = m31;
            }
            m43 = m37;
        }
        m49 = m43;
    }
    u64 m100;
    if ((u32)(v0 + 0x1u) == 0) {
        m100 = m49;
    } else {
        u64 t17 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t18 = (u64)&((Stride<16>*)(v3))[t17];
        u64 t19 = (u64)((u8*)t18) + 0x570160ull;
        u64 v23 = At<u64>((void*)t19, 0x0);
        u64 m94;
        if (v23 == 0) {
            m94 = m49;
        } else {
            u32 v24 = At<u32>((void*)v23, 0x18);
            u64 m88;
            if (v24 != v0) {
                m88 = m49;
            } else {
                u32 v25 = (u32)At<u8>((void*)v23, 0x1C);
                u32 t20 = (u32)(v25 & 0x6u);
                u64 m82;
                if (t20 != 0x2u) {
                    m82 = m49;
                } else {
                    u64 v26 = At<u64>((void*)v23, 0x0);
                    u64 v27 = At<u64>((void*)v26, 0x10);
                    u64 r4 = ((u64 (*)(u64, f32, f32))v27)(v23, JUNK_S(0), JUNK_S(1));
                    u64 m76;
                    if ((u32)r4 != 0x7DCAF170u) {
                        m76 = r4;
                    } else {
                        u64 v28 = (u64)(s32)At<u32>(a2, 0x10);
                        u64 m69;
                        if ((u32)v28 != 0) {
                            u64 t21 = (u64)(v28 << 2);  // warm 5
                            u64 m55;  // warm 5
                            u64 l2 = t21;  // warm 5
                            u64 l3 = (u64)((u64)a2 + 0x14);  // warm 5
                            for (;;) {  // warm 5
                                u32 v29 = At<u32>((void*)l3, 0x0);  // warm 5
                                if (v29 == v0) {  // warm 5
                                    u64 t22 = (u64)((u64)((u64)a2 + 0x14) + (v28 << 2));  // warm 5
                                    if (l3 != t22) {  // warm 5
                                        m55 = r4;  // warm 5
                                        break;
                                    } else {
                                        u64 r5 = Fn_Init3C40(v2, v23);  // warm 6
                                        u64 v30 = (u64)(s32)At<u32>(a2, 0x10);  // warm 6
                                        u64 t23 = (u64)&((f32*)(a2 + 0x14))[v30];  // warm 6
                                        At<u32>((void*)t23, 0x0) = v0;  // warm 6
                                        u32 v31 = At<u32>(a2, 0x10);  // warm 6
                                        f32 v32 = At<f32>(a2, 0x34);  // warm 6
                                        u32 t24 = (u32)(v31 + 0x1u);  // warm 6
                                        At<u32>(a2, 0x10) = t24;  // warm 6
                                        f32 v33 = At<f32>((void*)v23, 0x38);  // warm 6
                                        f32 t25 = v33 + v32;  // warm 6
                                        At<f32>(a2, 0x34) = t25;  // warm 6
                                        m55 = r5;  // warm 6
                                        break;
                                    }
                                } else {
                                    u64 t26 = (u64)(l2 - 0x4ull);  // warm 7
                                    if (l2 == 0x4ull) {  // warm 7
                                        u64 r6 = Fn_Init3C40(v2, v23);  // warm 7
                                        u64 v34 = (u64)(s32)At<u32>(a2, 0x10);  // warm 7
                                        u64 t27 = (u64)&((f32*)(a2 + 0x14))[v34];  // warm 7
                                        At<u32>((void*)t27, 0x0) = v0;  // warm 7
                                        u32 v35 = At<u32>(a2, 0x10);  // warm 7
                                        f32 v36 = At<f32>(a2, 0x34);  // warm 7
                                        u32 t28 = (u32)(v35 + 0x1u);  // warm 7
                                        At<u32>(a2, 0x10) = t28;  // warm 7
                                        f32 v37 = At<f32>((void*)v23, 0x38);  // warm 7
                                        f32 t29 = v37 + v36;  // warm 7
                                        At<f32>(a2, 0x34) = t29;  // warm 7
                                        m55 = r6;  // warm 7
                                        break;
                                    } else {
                                        u64 nl2 = t26;  // warm 8
                                        u64 nl3 = (u64)((u64)l3 + 0x4);  // warm 8
                                        l2 = nl2;  // warm 8
                                        l3 = nl3;  // warm 8
                                        continue;
                                    }
                                }
                            }
                            m69 = m55;  // warm 9
                        } else {
                            u64 t30 = (u64)((u64)((u64)a2 + 0x14) + (v28 << 2));
                            u64 m62;
                            if ((u64)((u64)a2 + 0x14) != t30) {
                                m62 = r4;
                            } else {
                                u64 r7 = Fn_Init3C40(v2, v23);
                                u64 v38 = (u64)(s32)At<u32>(a2, 0x10);
                                u64 t31 = (u64)&((f32*)(a2 + 0x14))[v38];
                                At<u32>((void*)t31, 0x0) = v0;
                                u32 v39 = At<u32>(a2, 0x10);
                                f32 v40 = At<f32>(a2, 0x34);
                                u32 t32 = (u32)(v39 + 0x1u);
                                At<u32>(a2, 0x10) = t32;
                                f32 v41 = At<f32>((void*)v23, 0x38);
                                f32 t33 = v41 + v40;
                                At<f32>(a2, 0x34) = t33;
                                m62 = r7;
                            }
                            m69 = m62;
                        }
                        m76 = m69;
                    }
                    m82 = m76;
                }
                m88 = m82;
            }
            m94 = m88;
        }
        m100 = m94;
    }
    return m100;
}
