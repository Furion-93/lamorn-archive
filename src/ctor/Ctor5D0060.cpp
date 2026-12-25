// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_710041FA40(void*) __asm__("Fn_710041FA40");
void Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct Obj5D0060 {
    u8 mData[1];
};

struct Ret5D0060 {
    u8 mPad0[0xC];
    f32 mUnk0C;  // 0x0C
    u8 mPad10[0xC];
    f32 mUnk1C;  // 0x1C
    u8 mPad20[0xC];
    f32 mUnk2C;  // 0x2C
};

Ret5D0060 Fn_71005D0060(Obj5D0060* self, u8* a1) __asm__("Fn_71005D0060");

// 0x71005D0060
Ret5D0060 Fn_71005D0060(Obj5D0060* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    Ret5D0060 ret;
    u64 t0 = (u64)(self) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    if (v1 == 0) {
        u64 v2 = At<u64>(a1, 0x20);  // cold
        u64 v3 = At<u64>((void*)v2, 0xF0);  // cold
        u64 v4 = (u64)(s32)At<u32>((void*)v2, 0xE8);  // cold
        u64 m10;  // cold
        if ((u32)v4 == 0) {  // cold
            u64 t1 = (u64)(v3 + (v4 << 2));  // cold
            u64 m1;  // cold
            if (v3 == t1) {  // cold
                m1 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v5 = At<u64>((void*)v2, 0xB0);  // warm 1
                u64 t2 = (u64)(v3 - v3);  // warm 1
                u64 t3 = (u64)(v5 + t2);  // warm 1
                m1 = t3;  // warm 1
            }
            m10 = m1;  // warm 2
        } else {
            u64 t4 = (u64)(v4 << 2);  // warm 3
            u64 m4;  // warm 3
            u64 l0 = v3;  // warm 3
            u64 l1 = t4;  // warm 3
            for (;;) {  // warm 3
                u32 v6 = At<u32>((void*)l0, 0x0);  // warm 3
                if (v6 == 0xCEAFD99Cu) {  // warm 3
                    u64 t5 = (u64)&((f32*)(v3))[v4];  // warm 3
                    if (l0 == t5) {  // warm 3
                        m4 = (u64)(u64)G_71013CE3C0;  // warm 3
                        break;
                    } else {
                        u64 v7 = At<u64>((void*)v2, 0xB0);  // warm 4
                        u64 t6 = (u64)(l0 - v3);  // warm 4
                        u64 t7 = (u64)(v7 + t6);  // warm 4
                        m4 = t7;  // warm 4
                        break;
                    }
                } else {
                    u64 t8 = (u64)(l1 - 0x4ull);  // warm 5
                    if (l1 != 0x4ull) {  // warm 5
                        u64 nl0 = (u64)((u64)l0 + 0x4);  // warm 5
                        u64 nl1 = t8;  // warm 5
                        l0 = nl0;  // warm 5
                        l1 = nl1;  // warm 5
                        continue;
                    } else {
                        m4 = (u64)(u64)G_71013CE3C0;  // warm 6
                        break;
                    }
                }
            }
            m10 = m4;  // warm 7
        }
        u32 v8 = At<u32>((void*)m10, 0x0);  // warm 8
        if ((u32)(v8 + 0x1u) == 0) {  // warm 8
            u64 v9 = At<u64>((void*)v2, 0x38);  // warm 8
            Fn_memcpy(&ret, v9, 0x30);  // warm 8
            return ret;  // warm 8
        } else {
            u64 t9 = (u64)((u64)v8 & 0x1FFFFull);  // warm 9
            u64 t10 = (u64)((u64)(u64)self + (t9 << 4));  // warm 9
            u64 t11 = (u64)((u8*)t10) + 0x570160ull;  // warm 9
            u64 v10 = At<u64>((void*)t11, 0x0);  // warm 9
            if (v10 == 0) {  // warm 9
                u64 v11 = At<u64>((void*)v2, 0x38);  // warm 9
                Fn_memcpy(&ret, v11, 0x30);  // warm 9
                return ret;  // warm 9
            } else {
                u32 v12 = At<u32>((void*)v10, 0x18);  // warm 10
                if (v12 != v8) {  // warm 10
                    u64 v13 = At<u64>((void*)v2, 0x38);  // warm 10
                    Fn_memcpy(&ret, v13, 0x30);  // warm 10
                    return ret;  // warm 10
                } else {
                    u32 v14 = (u32)At<u8>((void*)v10, 0x1C);  // warm 11
                    u32 t12 = (u32)(v14 & 0x6u);  // warm 11
                    if (t12 != 0x2u) {  // warm 11
                        u64 v15 = At<u64>((void*)v2, 0x38);  // warm 11
                        Fn_memcpy(&ret, v15, 0x30);  // warm 11
                        return ret;  // warm 11
                    } else {
                        u64 v16 = At<u64>((void*)v10, 0x0);  // warm 12
                        u64 v17 = At<u64>((void*)v16, 0x10);  // warm 12
                        u32 r4 = ((u32 (*)(u64))v17)(v10);  // warm 12
                        if (r4 != 0xCEAFD99Cu) {  // warm 12
                            u64 v18 = At<u64>(a1, 0x20);  // warm 12
                            u64 v19 = At<u64>((void*)v18, 0x38);  // warm 12
                            Fn_memcpy(&ret, v19, 0x30);  // warm 12
                            return ret;  // warm 12
                        } else {
                            u64 v20 = At<u64>((void*)v10, 0x0);  // warm 13
                            u64 v21 = At<u64>((void*)v20, 0x10);  // warm 13
                            u32 r6 = ((u32 (*)(u64))v21)(v10);  // warm 13
                            u64 v22 = At<u64>(a1, 0x20);  // warm 13
                            if (r6 != 0xCEAFD99Cu) {  // warm 13
                                u64 v23 = At<u64>((void*)v22, 0x38);  // warm 13
                                Fn_memcpy(&ret, v23, 0x30);  // warm 13
                                return ret;  // warm 13
                            } else {
                                u64 v24 = At<u64>((void*)v22, 0x38);  // warm 14
                                u64 v25 = At<u64>((void*)v10, 0x98);  // warm 14
                                f32 m18;  // warm 14
                                f32 m19;  // warm 14
                                f32 m17;  // warm 14
                                if (v25 != 0) {  // warm 14
                                    u64 v26 = At<u64>((void*)v25, 0x0);  // warm 14
                                    u64 v27 = At<u64>((void*)v10, 0x20);  // warm 14
                                    u64 v28 = At<u64>((void*)v26, 0x18);  // warm 14
                                    new ((frame + 0x0)) Result(((Result (*)(u64, void*, u64, u32, u32))v28)(v25, self, v27, 0xFFFFFFFF, 0x0));  // warm 14
                                    u32 v29 = (u32)At<u8>(frame, 0xC);  // warm 14
                                    f32 m14;  // warm 14
                                    f32 m15;  // warm 14
                                    f32 m13;  // warm 14
                                    if (v29 == 0) {  // warm 14
                                        u64 v30 = At<u64>((void*)v10, 0x20);  // warm 14
                                        u64 v31 = At<u64>((void*)v30, 0x38);  // warm 14
                                        f32 v32 = At<f32>((void*)v31, 0x44);  // warm 14
                                        f32 v33 = At<f32>((void*)v31, 0x3C);  // warm 14
                                        f32 v34 = At<f32>((void*)v31, 0x40);  // warm 14
                                        m14 = v33;  // warm 14
                                        m15 = v34;  // warm 14
                                        m13 = v32;  // warm 14
                                    } else {
                                        f32 v35 = At<f32>(frame, 0x0);  // warm 15
                                        f32 v36 = At<f32>(frame, 0x4);  // warm 15
                                        f32 v37 = At<f32>(frame, 0x8);  // warm 15
                                        m14 = v35;  // warm 15
                                        m15 = v36;  // warm 15
                                        m13 = v37;  // warm 15
                                    }
                                    m18 = m14;  // warm 16
                                    m19 = m15;  // warm 16
                                    m17 = m13;  // warm 16
                                } else {
                                    u64 v38 = At<u64>((void*)v10, 0x20);  // warm 17
                                    u64 v39 = At<u64>((void*)v38, 0x38);  // warm 17
                                    f32 v40 = At<f32>((void*)v39, 0x44);  // warm 17
                                    f32 v41 = At<f32>((void*)v39, 0x3C);  // warm 17
                                    f32 v42 = At<f32>((void*)v39, 0x40);  // warm 17
                                    m18 = v41;  // warm 17
                                    m19 = v42;  // warm 17
                                    m17 = v40;  // warm 17
                                }
                                u64 v43 = At<u64>((void*)v10, 0x30);  // warm 18
                                f32 v44 = At<f32>((void*)v43, 0x8);  // warm 18
                                f32 v45 = At<f32>((void*)v43, 0xC);  // warm 18
                                f32 v46 = At<f32>((void*)v43, 0x10);  // warm 18
                                f32 m36;  // warm 18
                                f32 m37;  // warm 18
                                f32 m34;  // warm 18
                                if (!(v44 == 0.0f)) {  // warm 18
                                    u64 v47 = At<u64>((void*)v10, 0x20);  // warm 18
                                    u64 v48 = At<u64>((void*)v47, 0x38);  // warm 18
                                    f32 v49 = At<f32>((void*)v48, 0x0);  // warm 18
                                    f32 v50 = At<f32>((void*)v48, 0x4);  // warm 18
                                    f32 t13 = v45 * v50;  // warm 18
                                    f32 v51 = At<f32>((void*)v48, 0x8);  // warm 18
                                    f32 t14 = __builtin_elementwise_fma(v49, v44, t13);  // warm 18
                                    f32 t15 = __builtin_elementwise_fma(v51, v46, t14);  // warm 18
                                    f32 v52 = At<f32>((void*)v48, 0x10);  // warm 18
                                    f32 v53 = At<f32>((void*)v48, 0x14);  // warm 18
                                    f32 t16 = v45 * v53;  // warm 18
                                    f32 v54 = At<f32>((void*)v48, 0x18);  // warm 18
                                    f32 t17 = __builtin_elementwise_fma(v52, v44, t16);  // warm 18
                                    f32 t18 = __builtin_elementwise_fma(v54, v46, t17);  // warm 18
                                    f32 v55 = At<f32>((void*)v48, 0x20);  // warm 18
                                    f32 v56 = At<f32>((void*)v48, 0x24);  // warm 18
                                    f32 t19 = m18 + t15;  // warm 18
                                    f32 t20 = v45 * v56;  // warm 18
                                    f32 t21 = __builtin_elementwise_fma(v55, v44, t20);  // warm 18
                                    f32 v57 = At<f32>((void*)v48, 0x28);  // warm 18
                                    f32 t22 = m19 + t18;  // warm 18
                                    f32 t23 = __builtin_elementwise_fma(v57, v46, t21);  // warm 18
                                    f32 t24 = m17 + t23;  // warm 18
                                    m36 = t19;  // warm 18
                                    m37 = t22;  // warm 18
                                    m34 = t24;  // warm 18
                                } else {
                                    f32 m30;  // warm 19
                                    f32 m31;  // warm 19
                                    f32 m28;  // warm 19
                                    if (!(v45 == 0.0f)) {  // warm 19
                                        u64 v58 = At<u64>((void*)v10, 0x20);  // warm 19
                                        u64 v59 = At<u64>((void*)v58, 0x38);  // warm 19
                                        f32 v60 = At<f32>((void*)v59, 0x0);  // warm 19
                                        f32 v61 = At<f32>((void*)v59, 0x4);  // warm 19
                                        f32 t25 = v45 * v61;  // warm 19
                                        f32 v62 = At<f32>((void*)v59, 0x8);  // warm 19
                                        f32 t26 = __builtin_elementwise_fma(v60, v44, t25);  // warm 19
                                        f32 t27 = __builtin_elementwise_fma(v62, v46, t26);  // warm 19
                                        f32 v63 = At<f32>((void*)v59, 0x10);  // warm 19
                                        f32 v64 = At<f32>((void*)v59, 0x14);  // warm 19
                                        f32 t28 = v45 * v64;  // warm 19
                                        f32 v65 = At<f32>((void*)v59, 0x18);  // warm 19
                                        f32 t29 = __builtin_elementwise_fma(v63, v44, t28);  // warm 19
                                        f32 t30 = __builtin_elementwise_fma(v65, v46, t29);  // warm 19
                                        f32 v66 = At<f32>((void*)v59, 0x20);  // warm 19
                                        f32 v67 = At<f32>((void*)v59, 0x24);  // warm 19
                                        f32 t31 = m18 + t27;  // warm 19
                                        f32 t32 = v45 * v67;  // warm 19
                                        f32 t33 = __builtin_elementwise_fma(v66, v44, t32);  // warm 19
                                        f32 v68 = At<f32>((void*)v59, 0x28);  // warm 19
                                        f32 t34 = m19 + t30;  // warm 19
                                        f32 t35 = __builtin_elementwise_fma(v68, v46, t33);  // warm 19
                                        f32 t36 = m17 + t35;  // warm 19
                                        m30 = t31;  // warm 19
                                        m31 = t34;  // warm 19
                                        m28 = t36;  // warm 19
                                    } else {
                                        f32 m24;  // warm 20
                                        f32 m25;  // warm 20
                                        f32 m22;  // warm 20
                                        if (v46 == 0.0f) {  // warm 20
                                            m24 = m18;  // warm 20
                                            m25 = m19;  // warm 20
                                            m22 = m17;  // warm 20
                                        } else {
                                            u64 v69 = At<u64>((void*)v10, 0x20);  // warm 21
                                            u64 v70 = At<u64>((void*)v69, 0x38);  // warm 21
                                            f32 v71 = At<f32>((void*)v70, 0x0);  // warm 21
                                            f32 v72 = At<f32>((void*)v70, 0x4);  // warm 21
                                            f32 t37 = v45 * v72;  // warm 21
                                            f32 v73 = At<f32>((void*)v70, 0x8);  // warm 21
                                            f32 t38 = __builtin_elementwise_fma(v71, v44, t37);  // warm 21
                                            f32 t39 = __builtin_elementwise_fma(v73, v46, t38);  // warm 21
                                            f32 v74 = At<f32>((void*)v70, 0x10);  // warm 21
                                            f32 v75 = At<f32>((void*)v70, 0x14);  // warm 21
                                            f32 t40 = v45 * v75;  // warm 21
                                            f32 v76 = At<f32>((void*)v70, 0x18);  // warm 21
                                            f32 t41 = __builtin_elementwise_fma(v74, v44, t40);  // warm 21
                                            f32 t42 = __builtin_elementwise_fma(v76, v46, t41);  // warm 21
                                            f32 v77 = At<f32>((void*)v70, 0x20);  // warm 21
                                            f32 v78 = At<f32>((void*)v70, 0x24);  // warm 21
                                            f32 t43 = m18 + t39;  // warm 21
                                            f32 t44 = v45 * v78;  // warm 21
                                            f32 t45 = __builtin_elementwise_fma(v77, v44, t44);  // warm 21
                                            f32 v79 = At<f32>((void*)v70, 0x28);  // warm 21
                                            f32 t46 = m19 + t42;  // warm 21
                                            f32 t47 = __builtin_elementwise_fma(v79, v46, t45);  // warm 21
                                            f32 t48 = m17 + t47;  // warm 21
                                            m24 = t43;  // warm 21
                                            m25 = t46;  // warm 21
                                            m22 = t48;  // warm 21
                                        }
                                        m30 = m24;  // warm 22
                                        m31 = m25;  // warm 22
                                        m28 = m22;  // warm 22
                                    }
                                    m36 = m30;  // warm 23
                                    m37 = m31;  // warm 23
                                    m34 = m28;  // warm 23
                                }
                                Fn_memcpy(&ret, v24, 0x2C);  // warm 24
                                ret.mUnk0C = m36;  // warm 24
                                ret.mUnk1C = m37;  // warm 24
                                ret.mUnk2C = m34;  // warm 24
                                return ret;  // warm 24
                            }
                        }
                    }
                }
            }
        }
    } else {
        u64 v80 = At<u64>(a1, 0x20);
        u64 v81 = At<u64>((void*)v1, 0x20);
        u64 t49 = (u64)((v80 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)v80 + 0x18));
        void* m39;
        if (v81 != 0) {
            m39 = (u8*)v81 + 0x18;  // warm 25
        } else {
            m39 = G_71013CE3C0;
        }
        u32 v82 = At<u32>((void*)t49, 0x0);
        u32 v83 = At<u32>((void*)m39, 0x0);
        if (v82 == v83) {
            new (&ret) Result(Fn_710041FA40(self));
            return ret;
        } else {
            u64 v84 = At<u64>((void*)v80, 0xF0);
            u64 v85 = (u64)(s32)At<u32>((void*)v80, 0xE8);
            u64 m50;
            if ((u32)v85 == 0) {
                u64 t50 = (u64)(v84 + (v85 << 2));
                u64 m41;
                if (v84 == t50) {
                    m41 = (u64)(u64)G_71013CE3C0;  // warm 26
                } else {
                    u64 v86 = At<u64>((void*)v80, 0xB0);
                    u64 t51 = (u64)(v84 - v84);
                    u64 t52 = (u64)(v86 + t51);
                    m41 = t52;
                }
                m50 = m41;
            } else {
                u64 t53 = (u64)(v85 << 2);
                u64 m44;
                u64 l2 = v84;
                u64 l3 = t53;
                for (;;) {
                    u32 v87 = At<u32>((void*)l2, 0x0);
                    if (v87 == 0xCEAFD99Cu) {
                        u64 t54 = (u64)&((f32*)(v84))[v85];
                        if (l2 == t54) {
                            m44 = (u64)(u64)G_71013CE3C0;  // warm 27
                            break;
                        } else {
                            u64 v88 = At<u64>((void*)v80, 0xB0);
                            u64 t55 = (u64)(l2 - v84);
                            u64 t56 = (u64)(v88 + t55);
                            m44 = t56;
                            break;
                        }
                    } else {
                        u64 t57 = (u64)(l3 - 0x4ull);
                        if (l3 != 0x4ull) {
                            u64 nl2 = (u64)((u64)l2 + 0x4);
                            u64 nl3 = t57;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m44 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m50 = m44;
            }
            u32 v89 = At<u32>((void*)m50, 0x0);
            if ((u32)(v89 + 0x1u) == 0) {
                u64 v90 = At<u64>((void*)v80, 0x38);  // warm 28
                Fn_memcpy(&ret, v90, 0x30);  // warm 28
                return ret;  // warm 28
            } else {
                u64 t58 = (u64)((u64)v89 & 0x1FFFFull);
                u64 t59 = (u64)((u64)(u64)self + (t58 << 4));
                u64 t60 = (u64)((u8*)t59) + 0x570160ull;
                u64 v91 = At<u64>((void*)t60, 0x0);
                if (v91 == 0) {
                    u64 v92 = At<u64>((void*)v80, 0x38);  // warm 29
                    Fn_memcpy(&ret, v92, 0x30);  // warm 29
                    return ret;  // warm 29
                } else {
                    u32 v93 = At<u32>((void*)v91, 0x18);
                    if (v93 != v89) {
                        u64 v94 = At<u64>((void*)v80, 0x38);  // warm 30
                        Fn_memcpy(&ret, v94, 0x30);  // warm 30
                        return ret;  // warm 30
                    } else {
                        u32 v95 = (u32)At<u8>((void*)v91, 0x1C);
                        u32 t61 = (u32)(v95 & 0x6u);
                        if (t61 != 0x2u) {
                            u64 v96 = At<u64>((void*)v80, 0x38);  // warm 31
                            Fn_memcpy(&ret, v96, 0x30);  // warm 31
                            return ret;  // warm 31
                        } else {
                            u64 v97 = At<u64>((void*)v91, 0x0);
                            u64 v98 = At<u64>((void*)v97, 0x10);
                            u32 r15 = ((u32 (*)(u64))v98)(v91);
                            if (r15 != 0xCEAFD99Cu) {
                                u64 v99 = At<u64>(a1, 0x20);  // warm 32
                                u64 v100 = At<u64>((void*)v99, 0x38);  // warm 32
                                Fn_memcpy(&ret, v100, 0x30);  // warm 32
                                return ret;  // warm 32
                            } else {
                                u64 v101 = At<u64>((void*)v91, 0x0);
                                u64 v102 = At<u64>((void*)v101, 0x10);
                                u32 r17 = ((u32 (*)(u64))v102)(v91);
                                u64 v103 = At<u64>(a1, 0x20);
                                if (r17 != 0xCEAFD99Cu) {
                                    u64 v104 = At<u64>((void*)v103, 0x38);  // warm 33
                                    Fn_memcpy(&ret, v104, 0x30);  // warm 33
                                    return ret;  // warm 33
                                } else {
                                    u64 v105 = At<u64>((void*)v103, 0x38);
                                    u64 v106 = At<u64>((void*)v91, 0x98);
                                    f32 m58;
                                    f32 m59;
                                    f32 m57;
                                    if (v106 != 0) {
                                        u64 v107 = At<u64>((void*)v106, 0x0);  // warm 34
                                        u64 v108 = At<u64>((void*)v91, 0x20);  // warm 34
                                        u64 v109 = At<u64>((void*)v107, 0x18);  // warm 34
                                        new ((frame + 0x0)) Result(((Result (*)(u64, void*, u64, u32, u32))v109)(v106, self, v108, 0xFFFFFFFF, 0x0));  // warm 34
                                        u32 v110 = (u32)At<u8>(frame, 0xC);  // warm 34
                                        f32 m54;  // warm 34
                                        f32 m55;  // warm 34
                                        f32 m53;  // warm 34
                                        if (v110 == 0) {  // warm 34
                                            u64 v111 = At<u64>((void*)v91, 0x20);  // warm 34
                                            u64 v112 = At<u64>((void*)v111, 0x38);  // warm 34
                                            f32 v113 = At<f32>((void*)v112, 0x44);  // warm 34
                                            f32 v114 = At<f32>((void*)v112, 0x3C);  // warm 34
                                            f32 v115 = At<f32>((void*)v112, 0x40);  // warm 34
                                            m54 = v114;  // warm 34
                                            m55 = v115;  // warm 34
                                            m53 = v113;  // warm 34
                                        } else {
                                            f32 v116 = At<f32>(frame, 0x0);  // warm 35
                                            f32 v117 = At<f32>(frame, 0x4);  // warm 35
                                            f32 v118 = At<f32>(frame, 0x8);  // warm 35
                                            m54 = v116;  // warm 35
                                            m55 = v117;  // warm 35
                                            m53 = v118;  // warm 35
                                        }
                                        m58 = m54;  // warm 36
                                        m59 = m55;  // warm 36
                                        m57 = m53;  // warm 36
                                    } else {
                                        u64 v119 = At<u64>((void*)v91, 0x20);
                                        u64 v120 = At<u64>((void*)v119, 0x38);
                                        f32 v121 = At<f32>((void*)v120, 0x44);
                                        f32 v122 = At<f32>((void*)v120, 0x3C);
                                        f32 v123 = At<f32>((void*)v120, 0x40);
                                        m58 = v122;
                                        m59 = v123;
                                        m57 = v121;
                                    }
                                    u64 v124 = At<u64>((void*)v91, 0x30);
                                    f32 v125 = At<f32>((void*)v124, 0x8);
                                    f32 v126 = At<f32>((void*)v124, 0xC);
                                    f32 v127 = At<f32>((void*)v124, 0x10);
                                    f32 m76;
                                    f32 m77;
                                    f32 m74;
                                    if (!(v125 == 0.0f)) {
                                        u64 v128 = At<u64>((void*)v91, 0x20);
                                        u64 v129 = At<u64>((void*)v128, 0x38);
                                        f32 v130 = At<f32>((void*)v129, 0x0);
                                        f32 v131 = At<f32>((void*)v129, 0x4);
                                        f32 t62 = v126 * v131;
                                        f32 v132 = At<f32>((void*)v129, 0x8);
                                        f32 t63 = __builtin_elementwise_fma(v130, v125, t62);
                                        f32 t64 = __builtin_elementwise_fma(v132, v127, t63);
                                        f32 v133 = At<f32>((void*)v129, 0x10);
                                        f32 v134 = At<f32>((void*)v129, 0x14);
                                        f32 t65 = v126 * v134;
                                        f32 v135 = At<f32>((void*)v129, 0x18);
                                        f32 t66 = __builtin_elementwise_fma(v133, v125, t65);
                                        f32 t67 = __builtin_elementwise_fma(v135, v127, t66);
                                        f32 v136 = At<f32>((void*)v129, 0x20);
                                        f32 v137 = At<f32>((void*)v129, 0x24);
                                        f32 t68 = m58 + t64;
                                        f32 t69 = v126 * v137;
                                        f32 t70 = __builtin_elementwise_fma(v136, v125, t69);
                                        f32 v138 = At<f32>((void*)v129, 0x28);
                                        f32 t71 = m59 + t67;
                                        f32 t72 = __builtin_elementwise_fma(v138, v127, t70);
                                        f32 t73 = m57 + t72;
                                        m76 = t68;
                                        m77 = t71;
                                        m74 = t73;
                                    } else {
                                        f32 m70;
                                        f32 m71;
                                        f32 m68;
                                        if (!(v126 == 0.0f)) {
                                            u64 v139 = At<u64>((void*)v91, 0x20);
                                            u64 v140 = At<u64>((void*)v139, 0x38);
                                            f32 v141 = At<f32>((void*)v140, 0x0);
                                            f32 v142 = At<f32>((void*)v140, 0x4);
                                            f32 t74 = v126 * v142;
                                            f32 v143 = At<f32>((void*)v140, 0x8);
                                            f32 t75 = __builtin_elementwise_fma(v141, v125, t74);
                                            f32 t76 = __builtin_elementwise_fma(v143, v127, t75);
                                            f32 v144 = At<f32>((void*)v140, 0x10);
                                            f32 v145 = At<f32>((void*)v140, 0x14);
                                            f32 t77 = v126 * v145;
                                            f32 v146 = At<f32>((void*)v140, 0x18);
                                            f32 t78 = __builtin_elementwise_fma(v144, v125, t77);
                                            f32 t79 = __builtin_elementwise_fma(v146, v127, t78);
                                            f32 v147 = At<f32>((void*)v140, 0x20);
                                            f32 v148 = At<f32>((void*)v140, 0x24);
                                            f32 t80 = m58 + t76;
                                            f32 t81 = v126 * v148;
                                            f32 t82 = __builtin_elementwise_fma(v147, v125, t81);
                                            f32 v149 = At<f32>((void*)v140, 0x28);
                                            f32 t83 = m59 + t79;
                                            f32 t84 = __builtin_elementwise_fma(v149, v127, t82);
                                            f32 t85 = m57 + t84;
                                            m70 = t80;
                                            m71 = t83;
                                            m68 = t85;
                                        } else {
                                            f32 m64;
                                            f32 m65;
                                            f32 m62;
                                            if (v127 == 0.0f) {
                                                m64 = m58;
                                                m65 = m59;
                                                m62 = m57;
                                            } else {
                                                u64 v150 = At<u64>((void*)v91, 0x20);
                                                u64 v151 = At<u64>((void*)v150, 0x38);
                                                f32 v152 = At<f32>((void*)v151, 0x0);
                                                f32 v153 = At<f32>((void*)v151, 0x4);
                                                f32 t86 = v126 * v153;
                                                f32 v154 = At<f32>((void*)v151, 0x8);
                                                f32 t87 = __builtin_elementwise_fma(v152, v125, t86);
                                                f32 t88 = __builtin_elementwise_fma(v154, v127, t87);
                                                f32 v155 = At<f32>((void*)v151, 0x10);
                                                f32 v156 = At<f32>((void*)v151, 0x14);
                                                f32 t89 = v126 * v156;
                                                f32 v157 = At<f32>((void*)v151, 0x18);
                                                f32 t90 = __builtin_elementwise_fma(v155, v125, t89);
                                                f32 t91 = __builtin_elementwise_fma(v157, v127, t90);
                                                f32 v158 = At<f32>((void*)v151, 0x20);
                                                f32 v159 = At<f32>((void*)v151, 0x24);
                                                f32 t92 = m58 + t88;
                                                f32 t93 = v126 * v159;
                                                f32 t94 = __builtin_elementwise_fma(v158, v125, t93);
                                                f32 v160 = At<f32>((void*)v151, 0x28);
                                                f32 t95 = m59 + t91;
                                                f32 t96 = __builtin_elementwise_fma(v160, v127, t94);
                                                f32 t97 = m57 + t96;
                                                m64 = t92;
                                                m65 = t95;
                                                m62 = t97;
                                            }
                                            m70 = m64;
                                            m71 = m65;
                                            m68 = m62;
                                        }
                                        m76 = m70;
                                        m77 = m71;
                                        m74 = m68;
                                    }
                                    Fn_memcpy(&ret, v105, 0x2C);
                                    ret.mUnk0C = m76;
                                    ret.mUnk1C = m77;
                                    ret.mUnk2C = m74;
                                    return ret;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

