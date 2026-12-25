// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71019742CC[] __asm__("g_71019742CC");
extern u8 G_71019742E8[] __asm__("g_71019742E8") __attribute__((aligned(8)));
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
Result Fn_71002228A0(void*, void*, u64) __asm__("Fn_71002228A0");
u64 Fn_71002B9510(void*, void*) __asm__("Fn_71002B9510");
u64 Fn_71002B97FC(u64, void*, void*) __asm__("Fn_71002B97FC");
u64 Fn_FindEntity2B9700(void*, void*) __asm__("_Z16FindEntity2B9700RK8ParamSetP11EntityWorld");
Result Fn_LinkedValue58C930(void*, void*) __asm__("_Z17LinkedValue58C930PK12Params58C930P11EntityWorld");
Result Fn_OffsetBox5B040C(void*, void*) __asm__("_Z15OffsetBox5B040CPK9Box5B040CPK11Vec3_5B040C");
f32 Fn_ParamSize2A1930(void*, void*, s32) __asm__("_Z15ParamSize2A1930P11EntityWorldPK12Params2A1930i");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj2B9020 {
    u8 mData[1];
};

u32 Get2B9020(Obj2B9020* self, u8* a1, u8* a2, u8* a3, u8* a4, f32 f0);

// 0x71002B9020
u32 Get2B9020(Obj2B9020* self, u8* a1, u8* a2, u8* a3, u8* a4, f32 f0) {
    alignas(16) u8 frame[0x110];
    u32 v0 = (u32)At<u8>(a2, 0x1C);
    u32 t0 = (u32)(v0 & 0xF8u);
    if (t0 != 0xD8u) {
        return 0x0;
    } else {
        u64 v1 = (u64)(s32)At<u32>(a1, 0x0);
        u64 m256;
        u32 m590;
        if ((u32)v1 == 0) {
            m256 = (u64)(u64)(u8*)a1 + 0x4;
            goto tail0;
        }
        {
            u32 v2 = At<u32>(a2, 0x18);
            u64 t1 = (u64)(v1 << 2);
            u32 m239;
            u64 l0 = (u64)(u64)(u8*)a1 + 0x4;
            u64 l1 = t1;
            for (;;) {
                u32 v3 = At<u32>((void*)l0, 0x0);
                if (v3 == v2) {
                    m256 = l0;
                    goto tail0;
                } else {
                    u64 t2 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t2;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        u64 v4 = At<u64>(a2, 0x38);
                        u64 v5 = At<u64>((void*)v4, 0x3C);
                        u32 v6 = At<u32>((void*)v4, 0x44);
                        At<u64>(frame, 0x70) = v5;
                        At<u32>(frame, 0x78) = v6;
                        u64 v7 = At<u64>(a2, 0xF0);
                        u64 v8 = (u64)(s32)At<u32>(a2, 0xE8);
                        u64 m3;
                        u64 m9;
                        if ((u32)v8 == 0) {
                            m3 = v7;
                            goto tail1;
                        }
                        {
                            u64 t3 = (u64)(v8 << 2);
                            u64 l2 = v7;
                            u64 l3 = t3;
                            for (;;) {
                                u32 v9 = At<u32>((void*)l2, 0x0);
                                if (v9 == 0xC062FD1Au) {
                                    m3 = l2;
                                    goto tail1;
                                } else {
                                    u64 t4 = (u64)(l3 - 0x4ull);
                                    if (l3 != 0x4ull) {
                                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                        u64 nl3 = t4;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            m9 = (u64)(u64)G_71013CE3C0;
                            goto tail2;
                        }
                        tail1:;
                        {
                            u64 t5 = (u64)(v7 + (v8 << 2));
                            u64 m6;
                            if ((u8*)m3 == (u8*)t5) {
                                m6 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v10 = At<u64>(a2, 0xB0);
                                u64 t6 = (u64)(m3 - v7);
                                u64 t7 = (u64)(v10 + t6);
                                m6 = t7;
                            }
                            m9 = m6;
                        }
                        tail2:;
                        u32 v11 = At<u32>((void*)m9, 0x0);
                        u64 m89;
                        f32 m81;
                        if (!((u32)(v11 + 0x1u) != 0)) {
                            goto tail3;
                        }
                        {
                            u64 t8 = (u64)((u64)v11 & 0x1FFFFull);
                            u64 t9 = (u64)((u64)(u64)self + (t8 << 4));
                            u64 t10 = (u64)((u8*)t9) + 0x570160ull;
                            u64 v12 = At<u64>((void*)t10, 0x0);
                            u64 m42;
                            f32 m34;
                            if (v12 == 0) {
                                m42 = v12;
                                m34 = 0.0f;
                            } else {
                                u32 v13 = At<u32>((void*)v12, 0x18);
                                if (v13 != v11) {
                                    goto tail3;
                                }
                                u32 v14 = (u32)At<u8>((void*)v12, 0x1C);
                                u32 t11 = (u32)(v14 & 0x6u);
                                if (t11 != 0x2u) {
                                    goto tail3;
                                }
                                u64 v15 = At<u64>((void*)v12, 0x0);
                                u64 v16 = At<u64>((void*)v15, 0x10);
                                u64 r0 = ((u64 (*)(u64))v16)(v12);
                                if ((u32)r0 != 0xC062FD1Au) {
                                    goto tail3;
                                }
                                u64 v17 = At<u64>((void*)v12, 0x0);
                                u64 v18 = At<u64>((void*)v17, 0x10);
                                u64 r1 = ((u64 (*)(u64))v18)(v12);
                                if ((u32)r1 != 0xC062FD1Au) {
                                    goto tail3;
                                }
                                u32 v19 = (u32)At<u8>((void*)v12, 0xD26);
                                if (v19 == 0) {
                                    goto tail3;
                                }
                                u64 r2 = Fn_FindEntity2B9700(a2, self);
                                u64 m24;
                                f32 m21;
                                if (r2 == 0) {
                                    m24 = r2;
                                    m21 = 0.0f;
                                } else {
                                    At<u32>(frame, 0x10) = 0x0;
                                    At<u32>(frame, 0x0) = 0xFFFFFFFF;
                                    u64 r3 = Fn_71001CFE90();
                                    u32 v20 = At<u32>((void*)r3, 0x10);
                                    u64 v21 = At<u64>((void*)r3, 0x0);
                                    u64 v22 = At<u64>((void*)r3, 0x8);
                                    At<u64>(frame, 0x14) = v21;
                                    At<u64>(frame, 0x1C) = v22;
                                    At<u32>(frame, 0x24) = v20;
                                    u64 r4 = Fn_71002B97FC(r2, self, (frame + 0x0));
                                    f32 m15;
                                    if ((((u32)r4 >> 0) & 1) == 0) {
                                        m15 = 0.0f;
                                    } else {
                                        u64 v23 = At<u64>(frame, 0x4);
                                        At<u64>(frame, 0x70) = v23;
                                        f32 v24 = At<f32>(frame, 0x10);
                                        u32 v25 = At<u32>(frame, 0xC);
                                        At<u32>(frame, 0x78) = v25;
                                        m15 = v24;
                                    }
                                    m24 = (u64)(u32)r4;
                                    m21 = m15;
                                }
                                m42 = m24;
                                m34 = m21;
                            }
                            m89 = m42;
                            m81 = m34;
                            goto tail4;
                        }
                        tail3:;
                        {
                            m89 = 0x0;
                            m81 = 0.0f;
                        }
                        tail4:;
                        f32 v26 = At<f32>(frame, 0x70);
                        f32 v27 = At<f32>(frame, 0x74);
                        f32 v28 = At<f32>(frame, 0x78);
                        f32 v29 = At<f32>(a1, 0x1C);
                        f32 v30 = At<f32>(a1, 0x20);
                        f32 v31 = At<f32>(a1, 0x24);
                        u32 v32 = (u32)At<u8>(a1, 0x38);
                        void* m148;
                        void* m146;
                        if (v32 != 0) {
                            u8 t12 = __atomic_load_n((u8*)(G_71019742E8), __ATOMIC_ACQUIRE);
                            if ((((u32)t12 >> 0) & 1) == 0) {
                                u64 r5 = Fn___cxa_guard_acquire(G_71019742E8);
                                if (!((u32)r5 == 0)) {
                                    At<u64>(G_71019742CC, 0) = 0xBF000000BF000000;
                                    At<u64>(G_71019742CC, 0x8) = 0x3F000000BF000000;
                                    At<u64>(G_71019742CC, 0x10) = 0x3F0000003F000000;
                                    Fn___cxa_guard_release(G_71019742E8);
                                }
                            }
                            new ((frame + 0x50)) Result(Fn_71002228A0(a2, self, 0xFFFFFFFF));
                            u32 v33 = (u32)At<u8>(frame, 0x68);
                            if (!(v33 == 0)) {
                                goto tail6;
                            }
                            {
                                new ((frame + 0x0)) Result(Fn_LinkedValue58C930(a2, self));
                                u32 v34 = (u32)At<u8>(frame, 0x18);
                                if (v34 != 0) {
                                    u64 v35 = At<u64>(frame, 0x0);
                                    u64 v36 = At<u64>(frame, 0x8);
                                    u32 v37 = (u32)At<u8>(frame, 0x68);
                                    At<u64>(frame, 0x50) = v35;
                                    At<u64>(frame, 0x58) = v36;
                                    u64 v38 = At<u64>(frame, 0x10);
                                    At<u64>(frame, 0x60) = v38;
                                    if (!(v37 != 0)) {
                                        At<u8>(frame, 0x68) = 0x1;
                                    }
                                    goto tail6;
                                }
                                At<u8>(frame, 0x68) = 0x0;
                                new ((frame + 0x38)) Result(Fn_OffsetBox5B040C(G_71019742CC, (frame + 0x70)));
                                goto tail7;
                            }
                            tail6:;
                            {
                                u64 v39 = At<u64>(frame, 0x50);
                                u64 v40 = At<u64>(frame, 0x58);
                                At<u64>(frame, 0x38) = v39;
                                At<u64>(frame, 0x40) = v40;
                                u64 v41 = At<u64>(frame, 0x60);
                                At<u64>(frame, 0x48) = v41;
                            }
                            tail7:;
                            f32 v42 = At<f32>(a1, 0x34);
                            f32 v43 = At<f32>(frame, 0x38);
                            f32 v44 = At<f32>(frame, 0x3C);
                            f32 t13 = v43 - v42;
                            f32 v45 = At<f32>(frame, 0x40);
                            f32 v46 = At<f32>(frame, 0x44);
                            f32 v47 = At<f32>(a4, 0x8);
                            f32 v48 = At<f32>(frame, 0x48);
                            f32 v49 = At<f32>(frame, 0x4C);
                            f32 t14 = v44 - v42;
                            f32 v50 = At<f32>(a4, 0x0);
                            f32 v51 = At<f32>(a4, 0x4);
                            f32 t15 = v45 - v42;
                            f32 t16 = v42 + v46;
                            f32 t17 = v42 + v48;
                            f32 t18 = v42 + v49;
                            u64 v52 = At<u64>(a3, 0x0);
                            At<u64>(frame, 0x0) = v52;
                            At<f32>(frame, 0x24) = v50;
                            At<f32>(frame, 0x28) = v51;
                            f32 v53 = At<f32>(a3, 0x0);
                            f32 v54 = At<f32>(a3, 0x4);
                            At<f32>(frame, 0x2C) = v47;
                            At<f32>(frame, 0x30) = f0;
                            u32 v55 = At<u32>(a3, 0x8);
                            At<u32>(frame, 0x8) = v55;
                            At<f32>(frame, 0x38) = t13;
                            At<f32>(frame, 0x3C) = t14;
                            f32 v56 = At<f32>(a3, 0x8);
                            At<f32>(frame, 0x40) = t15;
                            At<f32>(frame, 0x44) = t16;
                            f32 t19 = v50 * f0;
                            At<f32>(frame, 0x48) = t17;
                            At<f32>(frame, 0x4C) = t18;
                            f32 t20 = v51 * f0;
                            f32 t21 = v47 * f0;
                            f32 t22 = t19 + v53;
                            f32 t23 = t20 + v54;
                            f32 t24 = t21 + v56;
                            f32 v57 = At<f32>(frame, 0x0);
                            f32 v58 = At<f32>(frame, 0x4);
                            f32 t25 = t22 - v57;
                            At<f32>(frame, 0xC) = t22;
                            At<f32>(frame, 0x10) = t23;
                            f32 v59 = At<f32>(frame, 0x8);
                            f32 t26 = t23 - v58;
                            At<f32>(frame, 0x14) = t24;
                            At<f32>(frame, 0x18) = t25;
                            f32 t27 = t24 - v59;
                            At<f32>(frame, 0x1C) = t26;
                            At<f32>(frame, 0x20) = t27;
                            u64 r10 = Fn_71002B9510((frame + 0x0), (frame + 0x38));
                            if ((u32)r10 != 0x2u) {
                                m148 = a4;
                                m146 = a3;
                                goto tail5;
                            } else {
                                m239 = 0x1;
                                break;
                            }
                        } else {
                            m148 = a4;
                            m146 = a3;
                            goto tail5;
                        }
                        tail5:;
                        {
                            f32 t28 = v27 - v30;
                            f32 t29 = v26 - v29;
                            f32 t30 = v28 - v31;
                            f32 v60 = At<f32>((void*)m148, 0x0);
                            f32 v61 = At<f32>((void*)m148, 0x4);
                            f32 t31 = t28 * v61;
                            f32 v62 = At<f32>((void*)m148, 0x8);
                            f32 t32 = __builtin_elementwise_fma(v60, t29, t31);
                            f32 t33 = __builtin_elementwise_fma(v62, t30, t32);
                            if (t33 < 0.0f) {
                                goto tail9;
                            } else {
                                f32 m164;
                                if ((((u32)m89 >> 0) & 1) != 0) {
                                    m164 = m81;
                                } else {
                                    f32 r11 = Fn_ParamSize2A1930(self, a2, 0x0);
                                    m164 = r11;
                                }
                                f32 v63 = At<f32>(a1, 0x34);
                                f32 t34 = t28 * t28;
                                f32 t35 = __builtin_elementwise_fma(t29, t29, t34);
                                f32 t36 = __builtin_elementwise_fma(t30, t30, t35);
                                f32 t37 = v63 + f0;
                                f32 t38 = m164 + t37;
                                f32 t39 = t38 * t38;
                                if (!(t36 > t39)) {
                                    f32 v64 = At<f32>(frame, 0x70);
                                    f32 v65 = At<f32>(frame, 0x74);
                                    f32 v66 = At<f32>(frame, 0x78);
                                    f32 v67 = At<f32>((void*)m146, 0x0);
                                    f32 v68 = At<f32>((void*)m146, 0x4);
                                    f32 t40 = v65 - v68;
                                    f32 v69 = At<f32>((void*)m146, 0x8);
                                    f32 v70 = At<f32>((void*)m146, 0xC);
                                    f32 t41 = v64 - v67;
                                    f32 v71 = At<f32>((void*)m146, 0x10);
                                    f32 v72 = At<f32>((void*)m146, 0x14);
                                    f32 t42 = t40 * v71;
                                    f32 t43 = v66 - v69;
                                    f32 t44 = __builtin_elementwise_fma(t41, v70, t42);
                                    f32 t45 = __builtin_elementwise_fma(t43, v72, t44);
                                    f32 m190;
                                    f32 m183;
                                    f32 m185;
                                    if (t45 < 0.0f) {
                                        m190 = v67;
                                        m183 = v68;
                                        m185 = v69;
                                    } else {
                                        f32 v73 = At<f32>((void*)m146, 0x18);
                                        f32 v74 = At<f32>((void*)m146, 0x1C);
                                        f32 t46 = v65 - v74;
                                        f32 v75 = At<f32>((void*)m146, 0x20);
                                        f32 t47 = v64 - v73;
                                        f32 t48 = v66 - v75;
                                        f32 t49 = v71 * t46;
                                        f32 t50 = __builtin_elementwise_fma(t47, v70, t49);
                                        f32 t51 = __builtin_elementwise_fma(t48, v72, t50);
                                        f32 m182;
                                        f32 m179;
                                        f32 m181;
                                        if (t51 > 0.0f) {
                                            m182 = v73;
                                            m179 = v74;
                                            m181 = v75;
                                        } else {
                                            f32 t52 = v70 * t45;
                                            f32 t53 = v71 * t45;
                                            f32 t54 = v72 * t45;
                                            f32 t55 = v67 + t52;
                                            f32 t56 = v68 + t53;
                                            f32 t57 = v69 + t54;
                                            m182 = t55;
                                            m179 = t56;
                                            m181 = t57;
                                        }
                                        m190 = m182;
                                        m183 = m179;
                                        m185 = m181;
                                    }
                                    f32 t58 = m190 - v64;
                                    f32 t59 = m183 - v65;
                                    f32 t60 = m185 - v66;
                                    f32 t61 = m164 + v63;
                                    f32 t62 = t59 * t59;
                                    f32 t63 = __builtin_elementwise_fma(t58, t58, t62);
                                    f32 t64 = t61 * t61;
                                    f32 t65 = __builtin_elementwise_fma(t60, t60, t63);
                                    u32 t66 = (u32)((t65 <= t64) ? 1 : 0);
                                    m239 = t66;
                                    break;
                                } else {
                                    goto tail9;
                                }
                            }
                            tail9:;
                            {
                                m239 = 0x0;
                                break;
                            }
                        }
                    }
                }
            }
            m590 = m239;
            goto tail11;
        }
        tail0:;
        {
            u64 t67 = (u64)((u64)(u64)((u8*)a1 + 0x4) + (v1 << 2));
            u32 m547;
            if ((u8*)m256 != (u8*)t67) {
                goto tail12;
            }
            {
                u64 v76 = At<u64>(a2, 0x38);
                u64 v77 = At<u64>((void*)v76, 0x3C);
                u32 v78 = At<u32>((void*)v76, 0x44);
                At<u64>(frame, 0x70) = v77;
                At<u32>(frame, 0x78) = v78;
                u64 v79 = At<u64>(a2, 0xF0);
                u64 v80 = (u64)(s32)At<u32>(a2, 0xE8);
                u64 m263;
                u64 m269;
                if ((u32)v80 == 0) {
                    m263 = v79;
                    goto tail13;
                }
                {
                    u64 t68 = (u64)(v80 << 2);
                    u64 l4 = v79;
                    u64 l5 = t68;
                    for (;;) {
                        u32 v81 = At<u32>((void*)l4, 0x0);
                        if (v81 == 0xC062FD1Au) {
                            m263 = l4;
                            goto tail13;
                        } else {
                            u64 t69 = (u64)(l5 - 0x4ull);
                            if (l5 != 0x4ull) {
                                u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                                u64 nl5 = t69;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m269 = (u64)(u64)G_71013CE3C0;
                    goto tail14;
                }
                tail13:;
                {
                    u64 t70 = (u64)(v79 + (v80 << 2));
                    u64 m266;
                    if ((u8*)m263 == (u8*)t70) {
                        m266 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v82 = At<u64>(a2, 0xB0);
                        u64 t71 = (u64)(m263 - v79);
                        u64 t72 = (u64)(v82 + t71);
                        m266 = t72;
                    }
                    m269 = m266;
                }
                tail14:;
                u32 v83 = At<u32>((void*)m269, 0x0);
                u64 m349;
                f32 m341;
                if (!((u32)(v83 + 0x1u) != 0)) {
                    goto tail15;
                }
                {
                    u64 t73 = (u64)((u64)v83 & 0x1FFFFull);
                    u64 t74 = (u64)((u64)(u64)self + (t73 << 4));
                    u64 t75 = (u64)((u8*)t74) + 0x570160ull;
                    u64 v84 = At<u64>((void*)t75, 0x0);
                    u64 m302;
                    f32 m294;
                    if (v84 == 0) {
                        m302 = v84;
                        m294 = 0.0f;
                    } else {
                        u32 v85 = At<u32>((void*)v84, 0x18);
                        if (v85 != v83) {
                            goto tail15;
                        }
                        u32 v86 = (u32)At<u8>((void*)v84, 0x1C);
                        u32 t76 = (u32)(v86 & 0x6u);
                        if (t76 != 0x2u) {
                            goto tail15;
                        }
                        u64 v87 = At<u64>((void*)v84, 0x0);
                        u64 v88 = At<u64>((void*)v87, 0x10);
                        u64 r12 = ((u64 (*)(u64))v88)(v84);
                        if ((u32)r12 != 0xC062FD1Au) {
                            goto tail15;
                        }
                        u64 v89 = At<u64>((void*)v84, 0x0);
                        u64 v90 = At<u64>((void*)v89, 0x10);
                        u64 r13 = ((u64 (*)(u64))v90)(v84);
                        if ((u32)r13 != 0xC062FD1Au) {
                            goto tail15;
                        }
                        u32 v91 = (u32)At<u8>((void*)v84, 0xD26);
                        if (v91 == 0) {
                            goto tail15;
                        }
                        u64 r14 = Fn_FindEntity2B9700(a2, self);
                        u64 m284;
                        f32 m281;
                        if (r14 == 0) {
                            m284 = r14;
                            m281 = 0.0f;
                        } else {
                            At<u32>(frame, 0x10) = 0x0;
                            At<u32>(frame, 0x0) = 0xFFFFFFFF;
                            u64 r15 = Fn_71001CFE90();
                            u32 v92 = At<u32>((void*)r15, 0x10);
                            u64 v93 = At<u64>((void*)r15, 0x0);
                            u64 v94 = At<u64>((void*)r15, 0x8);
                            At<u64>(frame, 0x14) = v93;
                            At<u64>(frame, 0x1C) = v94;
                            At<u32>(frame, 0x24) = v92;
                            u64 r16 = Fn_71002B97FC(r14, self, (frame + 0x0));
                            f32 m275;
                            if ((((u32)r16 >> 0) & 1) == 0) {
                                m275 = 0.0f;
                            } else {
                                u64 v95 = At<u64>(frame, 0x4);
                                At<u64>(frame, 0x70) = v95;
                                f32 v96 = At<f32>(frame, 0x10);
                                u32 v97 = At<u32>(frame, 0xC);
                                At<u32>(frame, 0x78) = v97;
                                m275 = v96;
                            }
                            m284 = (u64)(u32)r16;
                            m281 = m275;
                        }
                        m302 = m284;
                        m294 = m281;
                    }
                    m349 = m302;
                    m341 = m294;
                    goto tail16;
                }
                tail15:;
                {
                    m349 = 0x0;
                    m341 = 0.0f;
                }
                tail16:;
                f32 v98 = At<f32>(frame, 0x70);
                f32 v99 = At<f32>(frame, 0x74);
                f32 v100 = At<f32>(frame, 0x78);
                f32 v101 = At<f32>(a1, 0x1C);
                f32 v102 = At<f32>(a1, 0x20);
                f32 v103 = At<f32>(a1, 0x24);
                u32 v104 = (u32)At<u8>(a1, 0x38);
                void* m408;
                void* m406;
                u32 m473;
                if (!(v104 != 0)) {
                    m408 = a4;
                    m406 = a3;
                    goto tail17;
                }
                {
                    u8 t77 = __atomic_load_n((u8*)(G_71019742E8), __ATOMIC_ACQUIRE);
                    if ((((u32)t77 >> 0) & 1) == 0) {
                        u64 r17 = Fn___cxa_guard_acquire(G_71019742E8);
                        if (!((u32)r17 == 0)) {
                            At<u64>(G_71019742CC, 0) = 0xBF000000BF000000;
                            At<u64>(G_71019742CC, 0x8) = 0x3F000000BF000000;
                            At<u64>(G_71019742CC, 0x10) = 0x3F0000003F000000;
                            Fn___cxa_guard_release(G_71019742E8);
                        }
                    }
                    new ((frame + 0x50)) Result(Fn_71002228A0(a2, self, 0xFFFFFFFF));
                    u32 v105 = (u32)At<u8>(frame, 0x68);
                    if (!(v105 == 0)) {
                        goto tail18;
                    }
                    {
                        new ((frame + 0x0)) Result(Fn_LinkedValue58C930(a2, self));
                        u32 v106 = (u32)At<u8>(frame, 0x18);
                        if (v106 != 0) {
                            u64 v107 = At<u64>(frame, 0x0);
                            u64 v108 = At<u64>(frame, 0x8);
                            u32 v109 = (u32)At<u8>(frame, 0x68);
                            At<u64>(frame, 0x50) = v107;
                            At<u64>(frame, 0x58) = v108;
                            u64 v110 = At<u64>(frame, 0x10);
                            At<u64>(frame, 0x60) = v110;
                            if (!(v109 != 0)) {
                                At<u8>(frame, 0x68) = 0x1;
                            }
                            goto tail18;
                        }
                        At<u8>(frame, 0x68) = 0x0;
                        new ((frame + 0x38)) Result(Fn_OffsetBox5B040C(G_71019742CC, (frame + 0x70)));
                        goto tail19;
                    }
                    tail18:;
                    {
                        u64 v111 = At<u64>(frame, 0x50);
                        u64 v112 = At<u64>(frame, 0x58);
                        At<u64>(frame, 0x38) = v111;
                        At<u64>(frame, 0x40) = v112;
                        u64 v113 = At<u64>(frame, 0x60);
                        At<u64>(frame, 0x48) = v113;
                    }
                    tail19:;
                    f32 v114 = At<f32>(a1, 0x34);
                    f32 v115 = At<f32>(frame, 0x38);
                    f32 v116 = At<f32>(frame, 0x3C);
                    f32 t78 = v115 - v114;
                    f32 v117 = At<f32>(frame, 0x40);
                    f32 v118 = At<f32>(frame, 0x44);
                    f32 v119 = At<f32>(a4, 0x8);
                    f32 v120 = At<f32>(frame, 0x48);
                    f32 v121 = At<f32>(frame, 0x4C);
                    f32 t79 = v116 - v114;
                    f32 v122 = At<f32>(a4, 0x0);
                    f32 v123 = At<f32>(a4, 0x4);
                    f32 t80 = v117 - v114;
                    f32 t81 = v114 + v118;
                    f32 t82 = v114 + v120;
                    f32 t83 = v114 + v121;
                    u64 v124 = At<u64>(a3, 0x0);
                    At<u64>(frame, 0x0) = v124;
                    At<f32>(frame, 0x24) = v122;
                    At<f32>(frame, 0x28) = v123;
                    f32 v125 = At<f32>(a3, 0x0);
                    f32 v126 = At<f32>(a3, 0x4);
                    At<f32>(frame, 0x2C) = v119;
                    At<f32>(frame, 0x30) = f0;
                    u32 v127 = At<u32>(a3, 0x8);
                    At<u32>(frame, 0x8) = v127;
                    At<f32>(frame, 0x38) = t78;
                    At<f32>(frame, 0x3C) = t79;
                    f32 v128 = At<f32>(a3, 0x8);
                    At<f32>(frame, 0x40) = t80;
                    At<f32>(frame, 0x44) = t81;
                    f32 t84 = v122 * f0;
                    At<f32>(frame, 0x48) = t82;
                    At<f32>(frame, 0x4C) = t83;
                    f32 t85 = v123 * f0;
                    f32 t86 = v119 * f0;
                    f32 t87 = t84 + v125;
                    f32 t88 = t85 + v126;
                    f32 t89 = t86 + v128;
                    f32 v129 = At<f32>(frame, 0x0);
                    f32 v130 = At<f32>(frame, 0x4);
                    f32 t90 = t87 - v129;
                    At<f32>(frame, 0xC) = t87;
                    At<f32>(frame, 0x10) = t88;
                    f32 v131 = At<f32>(frame, 0x8);
                    f32 t91 = t88 - v130;
                    At<f32>(frame, 0x14) = t89;
                    At<f32>(frame, 0x18) = t90;
                    f32 t92 = t89 - v131;
                    At<f32>(frame, 0x1C) = t91;
                    At<f32>(frame, 0x20) = t92;
                    u64 r22 = Fn_71002B9510((frame + 0x0), (frame + 0x38));
                    if ((u32)r22 != 0x2u) {
                        m408 = a4;
                        m406 = a3;
                        goto tail17;
                    }
                    m473 = 0x1;
                    goto tail20;
                }
                tail17:;
                {
                    f32 t93 = v99 - v102;
                    f32 t94 = v98 - v101;
                    f32 t95 = v100 - v103;
                    f32 v132 = At<f32>((void*)m408, 0x0);
                    f32 v133 = At<f32>((void*)m408, 0x4);
                    f32 t96 = t93 * v133;
                    f32 v134 = At<f32>((void*)m408, 0x8);
                    f32 t97 = __builtin_elementwise_fma(v132, t94, t96);
                    f32 t98 = __builtin_elementwise_fma(v134, t95, t97);
                    if (t98 < 0.0f) {
                        goto tail12;
                    }
                    f32 m424;
                    if ((((u32)m349 >> 0) & 1) != 0) {
                        m424 = m341;
                    } else {
                        f32 r23 = Fn_ParamSize2A1930(self, a2, 0x0);
                        m424 = r23;
                    }
                    f32 v135 = At<f32>(a1, 0x34);
                    f32 t99 = t93 * t93;
                    f32 t100 = __builtin_elementwise_fma(t94, t94, t99);
                    f32 t101 = __builtin_elementwise_fma(t95, t95, t100);
                    f32 t102 = v135 + f0;
                    f32 t103 = m424 + t102;
                    f32 t104 = t103 * t103;
                    if (!(!(t101 > t104))) {
                        goto tail12;
                    }
                    f32 v136 = At<f32>(frame, 0x70);
                    f32 v137 = At<f32>(frame, 0x74);
                    f32 v138 = At<f32>(frame, 0x78);
                    f32 v139 = At<f32>((void*)m406, 0x0);
                    f32 v140 = At<f32>((void*)m406, 0x4);
                    f32 t105 = v137 - v140;
                    f32 v141 = At<f32>((void*)m406, 0x8);
                    f32 v142 = At<f32>((void*)m406, 0xC);
                    f32 t106 = v136 - v139;
                    f32 v143 = At<f32>((void*)m406, 0x10);
                    f32 v144 = At<f32>((void*)m406, 0x14);
                    f32 t107 = t105 * v143;
                    f32 t108 = v138 - v141;
                    f32 t109 = __builtin_elementwise_fma(t106, v142, t107);
                    f32 t110 = __builtin_elementwise_fma(t108, v144, t109);
                    f32 m450;
                    f32 m443;
                    f32 m445;
                    if (t110 < 0.0f) {
                        m450 = v139;
                        m443 = v140;
                        m445 = v141;
                    } else {
                        f32 v145 = At<f32>((void*)m406, 0x18);
                        f32 v146 = At<f32>((void*)m406, 0x1C);
                        f32 t111 = v137 - v146;
                        f32 v147 = At<f32>((void*)m406, 0x20);
                        f32 t112 = v136 - v145;
                        f32 t113 = v138 - v147;
                        f32 t114 = v143 * t111;
                        f32 t115 = __builtin_elementwise_fma(t112, v142, t114);
                        f32 t116 = __builtin_elementwise_fma(t113, v144, t115);
                        f32 m442;
                        f32 m439;
                        f32 m441;
                        if (t116 > 0.0f) {
                            m442 = v145;
                            m439 = v146;
                            m441 = v147;
                        } else {
                            f32 t117 = v142 * t110;
                            f32 t118 = v143 * t110;
                            f32 t119 = v144 * t110;
                            f32 t120 = v139 + t117;
                            f32 t121 = v140 + t118;
                            f32 t122 = v141 + t119;
                            m442 = t120;
                            m439 = t121;
                            m441 = t122;
                        }
                        m450 = m442;
                        m443 = m439;
                        m445 = m441;
                    }
                    f32 t123 = m450 - v136;
                    f32 t124 = m443 - v137;
                    f32 t125 = m445 - v138;
                    f32 t126 = m424 + v135;
                    f32 t127 = t124 * t124;
                    f32 t128 = __builtin_elementwise_fma(t123, t123, t127);
                    f32 t129 = t126 * t126;
                    f32 t130 = __builtin_elementwise_fma(t125, t125, t128);
                    u32 t131 = (u32)((t130 <= t129) ? 1 : 0);
                    m473 = t131;
                }
                tail20:;
                m547 = m473;
                goto tail21;
            }
            tail12:;
            {
                m547 = 0x0;
            }
            tail21:;
            m590 = m547;
        }
        tail11:;
        return m590;
    }
}
