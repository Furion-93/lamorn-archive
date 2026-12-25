// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_71019C7168[] __asm__("g_71019C7168") __attribute__((aligned(8)));
extern u8 G_71019C7180[] __asm__("g_71019C7180") __attribute__((aligned(8)));
void Fn_71000C4740(void*, void*) __asm__("Fn_71000C4740") NOCAPTURE;
u64 Fn_71002811E0(void*, void*, u32) __asm__("Fn_71002811E0");
Result Fn_7100282340(void*, void*) __asm__("Fn_7100282340") NOCAPTURE;
f32 Fn_7100283780(u64) __asm__("Fn_7100283780");
Pair2 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;
u64 Fn_Get281134(u64, void*) __asm__("_Z9Get281134P9Obj281134Ph");
void Fn_PostSharedEvent(void*, u64, void*) __asm__("_Z15PostSharedEventP14EventSender566jRK10TSharedPtrIvE") NOCAPTURE;
f32 Fn_fmodf(f32, f32) __asm__("fmodf");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;

struct Obj280770 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x44];
    f32 mUnkD4;  // 0xD4
    u8 mUnkD8;  // 0xD8
    u8 mUnkD9;  // 0xD9
    u8 mUnkDA;  // 0xDA
    u8 mUnkDB;  // 0xDB
    u8 mPadDC[0x1];
    u8 mUnkDD;  // 0xDD
    u8 mPadDE[0x1A];
    u64 mUnkF8;  // 0xF8
    u8 mPad100[0x134];
    f32 mUnk234;  // 0x234
    u8 mUnk238;  // 0x238
    u8 mUnk239;  // 0x239
    u8 mPad23A[0x4E];
    u32 mUnk288;  // 0x288
    u8 mPad28C[0x10];
    u8 mUnk29C;  // 0x29C
};

void Init280770(Obj280770* self, u8* a1, f32 f0);

// 0x7100280770
void Init280770(Obj280770* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x70];
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x3EF);
    if (v1 != 0) {
        u32 v2 = At<u32>((void*)v0, 0x3A0);
        u32 v3 = (u32)self->mUnkDB;
        if (!((v2 != 0x0u) ? v3 != 0x0u : 1)) {
            u32 v4 = (u32)self->mUnkD9;
            if (v4 == 0) {
                u32 v5 = (u32)self->mUnkDA;
                if (!(v5 != 0)) {
                    u64 v6 = At<u64>(self, 0xC4);
                    u64 v7 = At<u64>(self, 0xCC);
                    At<u64>(frame, 0x60) = v6;
                    At<u64>(frame, 0x68) = v7;
                    u32 v8 = At<u32>(self, 0xC0);
                    new ((frame + 0x8)) Result(Fn_7100282340(self, a1));
                    u64 v9 = At<u64>(frame, 0x8);
                    u64 v10 = At<u64>(frame, 0x10);
                    At<u64>(self, 0xC0) = v9;
                    At<u64>(self, 0xC8) = v10;
                    u32 v11 = At<u32>(frame, 0x18);
                    At<u32>(self, 0xD0) = v11;
                    u64 v12 = self->mUnk30;
                    f32 v13 = At<f32>((void*)v12, 0x3E4);
                    if (!(v13 <= 0.0f)) {
                        u32 v14 = At<u32>(self, 0xC0);
                        f32 t0 = __builtin_fabsf(0.0f - v13);
                        f32 v15 = At<f32>(G_71013BEEAC, 0);
                        if (!((!(t0 < v15)) ? v14 == v8 : 1)) {
                            u64 v16 = At<u64>(frame, 0x60);
                            u64 v17 = At<u64>(frame, 0x68);
                            At<u32>(self, 0x2A0) = 0x0;
                            self->mUnk288 = v8;
                            At<u64>(self, 0x28C) = v16;
                            u32 v18 = (u32)self->mUnk29C;
                            At<u64>(self, 0x294) = v17;
                            if (!(v18 != 0)) {
                                self->mUnk29C = 0x1;
                            }
                        }
                    }
                }
            } else {
                u64 v19 = At<u64>(self, 0xC4);
                u64 v20 = At<u64>(self, 0xCC);
                At<u64>(frame, 0x60) = v19;
                At<u64>(frame, 0x68) = v20;
                u32 v21 = At<u32>(self, 0xC0);
                new ((frame + 0x8)) Result(Fn_7100282340(self, a1));
                u64 v22 = At<u64>(frame, 0x8);
                u64 v23 = At<u64>(frame, 0x10);
                At<u64>(self, 0xC0) = v22;
                At<u64>(self, 0xC8) = v23;
                u32 v24 = At<u32>(frame, 0x18);
                At<u32>(self, 0xD0) = v24;
                u64 v25 = self->mUnk30;
                f32 v26 = At<f32>((void*)v25, 0x3E4);
                if (!(v26 <= 0.0f)) {
                    u32 v27 = At<u32>(self, 0xC0);
                    f32 t1 = __builtin_fabsf(0.0f - v26);
                    f32 v28 = At<f32>(G_71013BEEAC, 0);
                    if (!((!(t1 < v28)) ? v27 == v21 : 1)) {
                        u64 v29 = At<u64>(frame, 0x60);
                        u64 v30 = At<u64>(frame, 0x68);
                        At<u32>(self, 0x2A0) = 0x0;
                        self->mUnk288 = v21;
                        At<u64>(self, 0x28C) = v29;
                        u32 v31 = (u32)self->mUnk29C;
                        At<u64>(self, 0x294) = v30;
                        if (!(v31 != 0)) {
                            self->mUnk29C = 0x1;
                        }
                    }
                }
            }
        }
    }
    u64 r2 = Fn_71002811E0(self, a1, 0x0);
    u64 m26;
    if ((((u32)r2 >> 0) & 1) == 0) {
        u64 v32 = self->mUnk88;
        self->mUnkD8 = 0x0;
        u64 m24;
        if (v32 == 0) {
            m24 = v32;
        } else {
            u64 v33 = At<u64>((void*)v32, 0x0);
            u64 v34 = At<u64>((void*)v33, 0x10);
            u64 r3 = ((u64 (*)(u64, void*, u32))v34)(v32, (u8*)self + 0x80, 0x0);
            m24 = r3;
        }
        m26 = m24;
    } else {
        m26 = r2;
    }
    u32 v35 = (u32)self->mUnk29C;
    u64 m28;
    if (v35 != 0) {
        u64 r4 = Fn_71002811E0(self, a1, 0x1);
        if (!((((u32)r4 >> 0) & 1) != 0)) {
            At<u32>(self, 0x2A0) = 0x0;
            self->mUnk29C = 0x0;
        }
        m28 = r4;
    } else {
        m28 = m26;
    }
    u64 v36 = At<u64>(a1, 0x6F02D8);
    u64 v37 = (u64)(s32)At<u32>((void*)v36, 0x30);
    u64 v38 = (u64)Got_7101822E08;
    void* m49;
    u64 m48;
    u64 m47;
    if ((u32)v37 == 0) {
        m49 = (u8*)v38 + 0x8;
        m48 = 0x0;
        m47 = v38;
    } else {
        u64 v39 = At<u64>((void*)v36, 0x48);
        u32 v40 = At<u32>(self, 0xC0);
        void* m43;
        u64 m42;
        u64 m41;
        u64 l0 = m28;
        u64 l1 = 0x0;
        u64 l2 = 0x0;
        for (;;) {
            u64 t2 = (u64)(l2 << 4);
            u64 t3 = (u64)((u8*)v39) + t2;
            u64 v41 = At<u64>((void*)t3, 0x0);
            if (v41 == 0) {
                u32 t4 = (u32)((u32)l1 + 0x1u);
                if (v37 <= (u64)t4) {
                    m43 = (u8*)v38 + 0x8;
                    m42 = 0x0;
                    m41 = v38;
                    break;
                } else {
                    u64 nl1 = (u64)t4;
                    u64 nl2 = (u64)t4;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                }
            } else {
                u64 v42 = (u64)(s32)At<u32>((void*)v41, 0x0);
                u64 v43 = At<u64>((void*)v41, 0x8);
                u64 m37;
                u64 m36;
                if ((s32)(u32)v42 < (s32)0x1u) {
                    m37 = v43;
                    m36 = l0;
                } else {
                    u64 t5 = (u64)&((f32*)(v42))[v42];
                    u64 t6 = (u64)(t5 << 2);
                    u64 t7 = (u64)(((unsigned __int128)(u64)t6 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                    u64 t8 = (u64)(t7 >> 4);
                    u64 m31;
                    u64 m30;
                    u64 l3 = l0;
                    u64 l4 = v43;
                    u64 l5 = t8;
                    for (;;) {
                        u64 t9 = (u64)(l5 >> 1);
                        u64 t10 = (u64)(l4 + t9 * 0x14ull);
                        u64 t11 = (u64)(~t9);
                        u64 t12 = (u64)(l5 + t11);
                        u32 v44 = At<u32>((void*)t10, 0x0);
                        u64 t13 = (u64)((v44 < v40) ? t12 : t9);
                        u64 t14 = (u64)((v44 < v40) ? (u64)((u64)t10 + 0x14) : l4);
                        if ((s64)t13 > (s64)0x0ull) {
                            u64 nl3 = t9;
                            u64 nl4 = t14;
                            u64 nl5 = t13;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m31 = t14;
                            m30 = t9;
                            break;
                        }
                    }
                    m37 = m31;
                    m36 = m30;
                }
                u64 t15 = (u64)(v43 + (u64)(s64)(s32)(u32)v42 * (u64)(s64)(s32)0x14u);
                if (t15 == m37) {
                    u32 t16 = (u32)((u32)l1 + 0x1u);
                    if (v37 <= (u64)t16) {
                        m43 = (u8*)v38 + 0x8;
                        m42 = 0x0;
                        m41 = v38;
                        break;
                    } else {
                        u64 nl0 = m36;
                        u64 nl1 = (u64)t16;
                        u64 nl2 = (u64)t16;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    }
                } else {
                    u32 v45 = At<u32>((void*)m37, 0x0);
                    if (v40 < v45) {
                        u32 t17 = (u32)((u32)l1 + 0x1u);
                        if (v37 <= (u64)t17) {
                            m43 = (u8*)v38 + 0x8;
                            m42 = 0x0;
                            m41 = v38;
                            break;
                        } else {
                            u64 nl0 = m36;
                            u64 nl1 = (u64)t17;
                            u64 nl2 = (u64)t17;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        }
                    } else {
                        u64 v46 = At<u64>((void*)v41, 0x18);
                        if (v46 == 0) {
                            u32 t18 = (u32)((u32)l1 + 0x1u);
                            if (v37 <= (u64)t18) {
                                m43 = (u8*)v38 + 0x8;
                                m42 = 0x0;
                                m41 = v38;
                                break;
                            } else {
                                u64 nl0 = m36;
                                u64 nl1 = (u64)t18;
                                u64 nl2 = (u64)t18;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            }
                        } else {
                            u64 t19 = (u64)(v39 + (l2 << 4));
                            u64 v47 = At<u64>((void*)t19, 0x8);
                            m43 = (u8*)v47 + 0x8;
                            m42 = v41;
                            m41 = v47;
                            break;
                        }
                    }
                }
            }
        }
        m49 = m43;
        m48 = m42;
        m47 = m41;
    }
    __atomic_add_fetch((u32*)((u8*)m49), 0x1u, __ATOMIC_ACQ_REL);
    u64 r5 = Fn_Get281134(m48, (u8*)self + 0xC0);
    f32 m157;
    u32 m161;
    f32 m158;
    if (r5 == 0) {
        m157 = 0.0f;  // cold
        m161 = 0x1;  // cold
        m158 = 0.0f;  // cold
    } else {
        u32 v48 = At<u32>((void*)r5, 0x0);
        f32 m152;
        u32 m156;
        f32 m153;
        if (v48 != 0x2u) {
            f32 m113;
            u32 m117;
            f32 m114;
            if (v48 != 0x3u) {
                f32 m52;  // warm 1
                if (v48 >= 0x2u) {  // warm 1
                    m52 = 0.0f;  // warm 1
                } else {
                    u64 v49 = self->mUnkF8;  // warm 2
                    f32 r6 = Fn_7100283780(v49);  // warm 2
                    m52 = r6;  // warm 2
                }
                m113 = m52;  // warm 3
                m117 = 0x1;  // warm 3
                m114 = 0.0f;  // warm 3
            } else {
                u64 v50 = (u64)(s32)At<u32>((void*)r5, 0x4);
                u64 v51 = At<u64>((void*)m48, 0x60);
                u64 t24 = (u64)(v51 + (u64)(s64)(s32)(u32)v50 * (u64)(s64)(s32)0x1E8u);
                f32 v52 = At<f32>((void*)t24, 0x1D8);
                u32 v53 = (u32)At<u8>((void*)t24, 0x1E0);
                u32 v54 = (u32)self->mUnkD9;
                f32 m109;
                if (v54 == 0) {
                    u64 t25 = (u64)(v51 + (u64)(s64)(s32)(u32)v50 * (u64)(s64)(s32)0x1E8u);
                    u32 v55 = At<u32>((void*)t25, 0x68);
                    f32 m55;
                    if (v55 == 0) {
                        m55 = 0.0f;
                    } else {
                        u64 t26 = (u64)(t25 + 0x58ull);
                        u32 t27 = (u32)(v55 - 0x1u);
                        u64 v56 = At<u64>((void*)t26, 0x18);
                        u64 t28 = (u64)((u64)(s64)(s32)t27 * (u64)(s64)(s32)0x1Cu);
                        u64 t29 = (u64)((u8*)v56) + t28;
                        f32 v57 = At<f32>((void*)t29, 0x0);
                        m55 = v57;
                    }
                    u64 t30 = (u64)(v51 + (u64)(s64)(s32)(u32)v50 * (u64)(s64)(s32)0x1E8u);
                    u32 v58 = At<u32>((void*)t30, 0x38);
                    f32 m58;
                    if (v58 == 0) {
                        m58 = 0.0f;
                    } else {
                        u64 t31 = (u64)(t30 + 0x28ull);
                        u32 t32 = (u32)(v58 - 0x1u);
                        u64 v59 = At<u64>((void*)t31, 0x18);
                        u64 t33 = (u64)((u64)(s64)(s32)t32 * (u64)(s64)(s32)0x1Cu);
                        u64 t34 = (u64)((u8*)v59) + t33;
                        f32 v60 = At<f32>((void*)t34, 0x0);
                        m58 = v60;
                    }
                    f32 t35 = m55 - m58;
                    u64 t36 = (u64)(v51 + (u64)(s64)(s32)(u32)v50 * (u64)(s64)(s32)0x1E8u);
                    u32 v61 = At<u32>((void*)t36, 0xC8);
                    f32 t37 = (t35 >= 0.0f) ? m55 : m58;
                    f32 m61;
                    if (v61 == 0) {
                        m61 = 0.0f;
                    } else {
                        u64 t38 = (u64)(t36 + 0xB8ull);
                        u32 t39 = (u32)(v61 - 0x1u);
                        u64 v62 = At<u64>((void*)t38, 0x18);
                        u64 t40 = (u64)((u64)(s64)(s32)t39 * (u64)(s64)(s32)0x1Cu);
                        u64 t41 = (u64)((u8*)v62) + t40;
                        f32 v63 = At<f32>((void*)t41, 0x0);
                        m61 = v63;
                    }
                    f32 t42 = t37 - m61;
                    u64 t43 = (u64)(v51 + (u64)(s64)(s32)(u32)v50 * (u64)(s64)(s32)0x1E8u);
                    u32 v64 = At<u32>((void*)t43, 0x98);
                    f32 t44 = (t42 >= 0.0f) ? t37 : m61;
                    f32 m64;
                    if (v64 == 0) {
                        m64 = 0.0f;
                    } else {
                        u64 t45 = (u64)(t43 + 0x88ull);
                        u32 t46 = (u32)(v64 - 0x1u);
                        u64 v65 = At<u64>((void*)t45, 0x18);
                        u64 t47 = (u64)((u64)(s64)(s32)t46 * (u64)(s64)(s32)0x1Cu);
                        u64 t48 = (u64)((u8*)v65) + t47;
                        f32 v66 = At<f32>((void*)t48, 0x0);
                        m64 = v66;
                    }
                    f32 t49 = t44 - m64;
                    u64 t50 = (u64)(v51 + (u64)(s64)(s32)(u32)v50 * (u64)(s64)(s32)0x1E8u);
                    u32 v67 = At<u32>((void*)t50, 0x128);
                    f32 t51 = (t49 >= 0.0f) ? t44 : m64;
                    f32 m67;
                    if (v67 == 0) {
                        m67 = 0.0f;
                    } else {
                        u64 t52 = (u64)(t50 + 0x118ull);
                        u32 t53 = (u32)(v67 - 0x1u);
                        u64 v68 = At<u64>((void*)t52, 0x18);
                        u64 t54 = (u64)((u64)(s64)(s32)t53 * (u64)(s64)(s32)0x1Cu);
                        u64 t55 = (u64)((u8*)v68) + t54;
                        f32 v69 = At<f32>((void*)t55, 0x0);
                        m67 = v69;
                    }
                    f32 t56 = t51 - m67;
                    u64 t57 = (u64)(v51 + (u64)(s64)(s32)(u32)v50 * (u64)(s64)(s32)0x1E8u);
                    u32 v70 = At<u32>((void*)t57, 0xF8);
                    f32 t58 = (t56 >= 0.0f) ? t51 : m67;
                    f32 m70;
                    if (v70 == 0) {
                        m70 = 0.0f;
                    } else {
                        u64 t59 = (u64)(t57 + 0xE8ull);
                        u32 t60 = (u32)(v70 - 0x1u);
                        u64 v71 = At<u64>((void*)t59, 0x18);
                        u64 t61 = (u64)((u64)(s64)(s32)t60 * (u64)(s64)(s32)0x1Cu);
                        u64 t62 = (u64)((u8*)v71) + t61;
                        f32 v72 = At<f32>((void*)t62, 0x0);
                        m70 = v72;
                    }
                    f32 t63 = t58 - m70;
                    u64 t64 = (u64)(v51 + (u64)(s64)(s32)(u32)v50 * (u64)(s64)(s32)0x1E8u);
                    u32 v73 = At<u32>((void*)t64, 0x188);
                    f32 t65 = (t63 >= 0.0f) ? t58 : m70;
                    f32 m73;
                    if (v73 == 0) {
                        m73 = 0.0f;
                    } else {
                        u64 t66 = (u64)(t64 + 0x178ull);
                        u32 t67 = (u32)(v73 - 0x1u);
                        u64 v74 = At<u64>((void*)t66, 0x18);
                        u64 t68 = (u64)((u64)(s64)(s32)t67 * (u64)(s64)(s32)0x1Cu);
                        u64 t69 = (u64)((u8*)v74) + t68;
                        f32 v75 = At<f32>((void*)t69, 0x0);
                        m73 = v75;
                    }
                    f32 t70 = t65 - m73;
                    u64 t71 = (u64)(v51 + (u64)(s64)(s32)(u32)v50 * (u64)(s64)(s32)0x1E8u);
                    u32 v76 = At<u32>((void*)t71, 0x158);
                    f32 t72 = (t70 >= 0.0f) ? t65 : m73;
                    f32 m76;
                    if (v76 == 0) {
                        m76 = 0.0f;
                    } else {
                        u64 t73 = (u64)(t71 + 0x148ull);
                        u32 t74 = (u32)(v76 - 0x1u);
                        u64 v77 = At<u64>((void*)t73, 0x18);
                        u64 t75 = (u64)((u64)(s64)(s32)t74 * (u64)(s64)(s32)0x1Cu);
                        u64 t76 = (u64)((u8*)v77) + t75;
                        f32 v78 = At<f32>((void*)t76, 0x0);
                        m76 = v78;
                    }
                    f32 t77 = t72 - m76;
                    f32 t78 = (t77 >= 0.0f) ? t72 : m76;
                    m109 = t78;
                } else {
                    u64 t79 = (u64)(v51 + (u64)(s64)(s32)(u32)v50 * (u64)(s64)(s32)0x1E8u);
                    f32 v79 = At<f32>((void*)t79, 0x1DC);
                    f32 m105;
                    if (v79 >= 0.0f) {
                        m105 = v79;
                    } else {
                        u64 t80 = (u64)(v51 + (u64)(s64)(s32)(u32)v50 * (u64)(s64)(s32)0x1E8u);
                        u32 v80 = At<u32>((void*)t80, 0x68);
                        f32 m80;
                        if (v80 == 0) {
                            m80 = 0.0f;
                        } else {
                            u64 t81 = (u64)(t80 + 0x58ull);
                            u32 t82 = (u32)(v80 - 0x1u);
                            u64 v81 = At<u64>((void*)t81, 0x18);
                            u64 t83 = (u64)((u64)(s64)(s32)t82 * (u64)(s64)(s32)0x1Cu);
                            u64 t84 = (u64)((u8*)v81) + t83;
                            f32 v82 = At<f32>((void*)t84, 0x0);
                            m80 = v82;
                        }
                        u64 t85 = (u64)(v51 + (u64)(s64)(s32)(u32)v50 * (u64)(s64)(s32)0x1E8u);
                        u32 v83 = At<u32>((void*)t85, 0x38);
                        f32 m83;
                        if (v83 == 0) {
                            m83 = 0.0f;
                        } else {
                            u64 t86 = (u64)(t85 + 0x28ull);
                            u32 t87 = (u32)(v83 - 0x1u);
                            u64 v84 = At<u64>((void*)t86, 0x18);
                            u64 t88 = (u64)((u64)(s64)(s32)t87 * (u64)(s64)(s32)0x1Cu);
                            u64 t89 = (u64)((u8*)v84) + t88;
                            f32 v85 = At<f32>((void*)t89, 0x0);
                            m83 = v85;
                        }
                        f32 t90 = m80 - m83;
                        u64 t91 = (u64)(v51 + (u64)(s64)(s32)(u32)v50 * (u64)(s64)(s32)0x1E8u);
                        u32 v86 = At<u32>((void*)t91, 0xC8);
                        f32 t92 = (t90 >= 0.0f) ? m80 : m83;
                        f32 m86;
                        if (v86 == 0) {
                            m86 = 0.0f;
                        } else {
                            u64 t93 = (u64)(t91 + 0xB8ull);
                            u32 t94 = (u32)(v86 - 0x1u);
                            u64 v87 = At<u64>((void*)t93, 0x18);
                            u64 t95 = (u64)((u64)(s64)(s32)t94 * (u64)(s64)(s32)0x1Cu);
                            u64 t96 = (u64)((u8*)v87) + t95;
                            f32 v88 = At<f32>((void*)t96, 0x0);
                            m86 = v88;
                        }
                        f32 t97 = t92 - m86;
                        u64 t98 = (u64)(v51 + (u64)(s64)(s32)(u32)v50 * (u64)(s64)(s32)0x1E8u);
                        u32 v89 = At<u32>((void*)t98, 0x98);
                        f32 t99 = (t97 >= 0.0f) ? t92 : m86;
                        f32 m89;
                        if (v89 == 0) {
                            m89 = 0.0f;
                        } else {
                            u64 t100 = (u64)(t98 + 0x88ull);
                            u32 t101 = (u32)(v89 - 0x1u);
                            u64 v90 = At<u64>((void*)t100, 0x18);
                            u64 t102 = (u64)((u64)(s64)(s32)t101 * (u64)(s64)(s32)0x1Cu);
                            u64 t103 = (u64)((u8*)v90) + t102;
                            f32 v91 = At<f32>((void*)t103, 0x0);
                            m89 = v91;
                        }
                        f32 t104 = t99 - m89;
                        u64 t105 = (u64)(v51 + (u64)(s64)(s32)(u32)v50 * (u64)(s64)(s32)0x1E8u);
                        u32 v92 = At<u32>((void*)t105, 0x128);
                        f32 t106 = (t104 >= 0.0f) ? t99 : m89;
                        f32 m92;
                        if (v92 == 0) {
                            m92 = 0.0f;
                        } else {
                            u64 t107 = (u64)(t105 + 0x118ull);
                            u32 t108 = (u32)(v92 - 0x1u);
                            u64 v93 = At<u64>((void*)t107, 0x18);
                            u64 t109 = (u64)((u64)(s64)(s32)t108 * (u64)(s64)(s32)0x1Cu);
                            u64 t110 = (u64)((u8*)v93) + t109;
                            f32 v94 = At<f32>((void*)t110, 0x0);
                            m92 = v94;
                        }
                        f32 t111 = t106 - m92;
                        u64 t112 = (u64)(v51 + (u64)(s64)(s32)(u32)v50 * (u64)(s64)(s32)0x1E8u);
                        u32 v95 = At<u32>((void*)t112, 0xF8);
                        f32 t113 = (t111 >= 0.0f) ? t106 : m92;
                        f32 m95;
                        if (v95 == 0) {
                            m95 = 0.0f;
                        } else {
                            u64 t114 = (u64)(t112 + 0xE8ull);
                            u32 t115 = (u32)(v95 - 0x1u);
                            u64 v96 = At<u64>((void*)t114, 0x18);
                            u64 t116 = (u64)((u64)(s64)(s32)t115 * (u64)(s64)(s32)0x1Cu);
                            u64 t117 = (u64)((u8*)v96) + t116;
                            f32 v97 = At<f32>((void*)t117, 0x0);
                            m95 = v97;
                        }
                        f32 t118 = t113 - m95;
                        u64 t119 = (u64)(v51 + (u64)(s64)(s32)(u32)v50 * (u64)(s64)(s32)0x1E8u);
                        u32 v98 = At<u32>((void*)t119, 0x188);
                        f32 t120 = (t118 >= 0.0f) ? t113 : m95;
                        f32 m98;
                        if (v98 == 0) {
                            m98 = 0.0f;
                        } else {
                            u64 t121 = (u64)(t119 + 0x178ull);
                            u32 t122 = (u32)(v98 - 0x1u);
                            u64 v99 = At<u64>((void*)t121, 0x18);
                            u64 t123 = (u64)((u64)(s64)(s32)t122 * (u64)(s64)(s32)0x1Cu);
                            u64 t124 = (u64)((u8*)v99) + t123;
                            f32 v100 = At<f32>((void*)t124, 0x0);
                            m98 = v100;
                        }
                        f32 t125 = t120 - m98;
                        u64 t126 = (u64)(v51 + (u64)(s64)(s32)(u32)v50 * (u64)(s64)(s32)0x1E8u);
                        u32 v101 = At<u32>((void*)t126, 0x158);
                        f32 t127 = (t125 >= 0.0f) ? t120 : m98;
                        f32 m101;
                        if (v101 == 0) {
                            m101 = 0.0f;
                        } else {
                            u64 t128 = (u64)(t126 + 0x148ull);
                            u32 t129 = (u32)(v101 - 0x1u);
                            u64 v102 = At<u64>((void*)t128, 0x18);
                            u64 t130 = (u64)((u64)(s64)(s32)t129 * (u64)(s64)(s32)0x1Cu);
                            u64 t131 = (u64)((u8*)v102) + t130;
                            f32 v103 = At<f32>((void*)t131, 0x0);
                            m101 = v103;
                        }
                        f32 t132 = t127 - m101;
                        f32 t133 = (t132 >= 0.0f) ? t127 : m101;
                        m105 = t133;
                    }
                    m109 = m105;
                }
                m113 = m109;
                m117 = v53;
                m114 = v52;
            }
            m152 = m113;
            m156 = m117;
            m153 = m114;
        } else {
            u64 v104 = (u64)(s32)At<u32>((void*)r5, 0x4);
            u64 v105 = At<u64>((void*)m48, 0x50);
            u64 t134 = (u64)(v105 + (u64)(s64)(s32)(u32)v104 * (u64)(s64)(s32)0x188u);
            f32 v106 = At<f32>((void*)t134, 0x178);
            u32 v107 = (u32)At<u8>((void*)t134, 0x180);
            u32 v108 = (u32)self->mUnkD9;
            f32 m148;
            if (v108 == 0) {
                u64 t135 = (u64)(v105 + (u64)(s64)(s32)(u32)v104 * (u64)(s64)(s32)0x188u);
                u32 v109 = At<u32>((void*)t135, 0x68);
                f32 m118;
                if (v109 == 0) {
                    m118 = 0.0f;
                } else {
                    u64 t136 = (u64)(t135 + 0x58ull);
                    u32 t137 = (u32)(v109 - 0x1u);
                    u64 v110 = At<u64>((void*)t136, 0x18);
                    u64 t138 = (u64)((u64)(s64)(s32)t137 * (u64)(s64)(s32)0x1Cu);
                    u64 t139 = (u64)((u8*)v110) + t138;
                    f32 v111 = At<f32>((void*)t139, 0x0);
                    m118 = v111;
                }
                u64 t140 = (u64)(v105 + (u64)(s64)(s32)(u32)v104 * (u64)(s64)(s32)0x188u);
                u32 v112 = At<u32>((void*)t140, 0x38);
                f32 m121;
                if (v112 == 0) {
                    m121 = 0.0f;
                } else {
                    u64 t141 = (u64)(t140 + 0x28ull);
                    u32 t142 = (u32)(v112 - 0x1u);
                    u64 v113 = At<u64>((void*)t141, 0x18);
                    u64 t143 = (u64)((u64)(s64)(s32)t142 * (u64)(s64)(s32)0x1Cu);
                    u64 t144 = (u64)((u8*)v113) + t143;
                    f32 v114 = At<f32>((void*)t144, 0x0);
                    m121 = v114;
                }
                f32 t145 = m118 - m121;
                u64 t146 = (u64)(v105 + (u64)(s64)(s32)(u32)v104 * (u64)(s64)(s32)0x188u);
                u32 v115 = At<u32>((void*)t146, 0xC8);
                f32 t147 = (t145 >= 0.0f) ? m118 : m121;
                f32 m124;
                if (v115 == 0) {
                    m124 = 0.0f;
                } else {
                    u64 t148 = (u64)(t146 + 0xB8ull);
                    u32 t149 = (u32)(v115 - 0x1u);
                    u64 v116 = At<u64>((void*)t148, 0x18);
                    u64 t150 = (u64)((u64)(s64)(s32)t149 * (u64)(s64)(s32)0x1Cu);
                    u64 t151 = (u64)((u8*)v116) + t150;
                    f32 v117 = At<f32>((void*)t151, 0x0);
                    m124 = v117;
                }
                f32 t152 = t147 - m124;
                u64 t153 = (u64)(v105 + (u64)(s64)(s32)(u32)v104 * (u64)(s64)(s32)0x188u);
                u32 v118 = At<u32>((void*)t153, 0x98);
                f32 t154 = (t152 >= 0.0f) ? t147 : m124;
                f32 m127;
                if (v118 == 0) {
                    m127 = 0.0f;
                } else {
                    u64 t155 = (u64)(t153 + 0x88ull);
                    u32 t156 = (u32)(v118 - 0x1u);
                    u64 v119 = At<u64>((void*)t155, 0x18);
                    u64 t157 = (u64)((u64)(s64)(s32)t156 * (u64)(s64)(s32)0x1Cu);
                    u64 t158 = (u64)((u8*)v119) + t157;
                    f32 v120 = At<f32>((void*)t158, 0x0);
                    m127 = v120;
                }
                f32 t159 = t154 - m127;
                f32 t160 = (t159 >= 0.0f) ? t154 : m127;
                m148 = t160;
            } else {
                u64 t161 = (u64)(v105 + (u64)(s64)(s32)(u32)v104 * (u64)(s64)(s32)0x188u);
                f32 v121 = At<f32>((void*)t161, 0x17C);
                f32 m144;
                if (v121 >= 0.0f) {
                    m144 = v121;
                } else {
                    u64 t162 = (u64)(v105 + (u64)(s64)(s32)(u32)v104 * (u64)(s64)(s32)0x188u);
                    u32 v122 = At<u32>((void*)t162, 0x68);
                    f32 m131;
                    if (v122 == 0) {
                        m131 = 0.0f;
                    } else {
                        u64 t163 = (u64)(t162 + 0x58ull);
                        u32 t164 = (u32)(v122 - 0x1u);
                        u64 v123 = At<u64>((void*)t163, 0x18);
                        u64 t165 = (u64)((u64)(s64)(s32)t164 * (u64)(s64)(s32)0x1Cu);
                        u64 t166 = (u64)((u8*)v123) + t165;
                        f32 v124 = At<f32>((void*)t166, 0x0);
                        m131 = v124;
                    }
                    u64 t167 = (u64)(v105 + (u64)(s64)(s32)(u32)v104 * (u64)(s64)(s32)0x188u);
                    u32 v125 = At<u32>((void*)t167, 0x38);
                    f32 m134;
                    if (v125 == 0) {
                        m134 = 0.0f;
                    } else {
                        u64 t168 = (u64)(t167 + 0x28ull);
                        u32 t169 = (u32)(v125 - 0x1u);
                        u64 v126 = At<u64>((void*)t168, 0x18);
                        u64 t170 = (u64)((u64)(s64)(s32)t169 * (u64)(s64)(s32)0x1Cu);
                        u64 t171 = (u64)((u8*)v126) + t170;
                        f32 v127 = At<f32>((void*)t171, 0x0);
                        m134 = v127;
                    }
                    f32 t172 = m131 - m134;
                    u64 t173 = (u64)(v105 + (u64)(s64)(s32)(u32)v104 * (u64)(s64)(s32)0x188u);
                    u32 v128 = At<u32>((void*)t173, 0xC8);
                    f32 t174 = (t172 >= 0.0f) ? m131 : m134;
                    f32 m137;
                    if (v128 == 0) {
                        m137 = 0.0f;
                    } else {
                        u64 t175 = (u64)(t173 + 0xB8ull);
                        u32 t176 = (u32)(v128 - 0x1u);
                        u64 v129 = At<u64>((void*)t175, 0x18);
                        u64 t177 = (u64)((u64)(s64)(s32)t176 * (u64)(s64)(s32)0x1Cu);
                        u64 t178 = (u64)((u8*)v129) + t177;
                        f32 v130 = At<f32>((void*)t178, 0x0);
                        m137 = v130;
                    }
                    f32 t179 = t174 - m137;
                    u64 t180 = (u64)(v105 + (u64)(s64)(s32)(u32)v104 * (u64)(s64)(s32)0x188u);
                    u32 v131 = At<u32>((void*)t180, 0x98);
                    f32 t181 = (t179 >= 0.0f) ? t174 : m137;
                    f32 m140;
                    if (v131 == 0) {
                        m140 = 0.0f;
                    } else {
                        u64 t182 = (u64)(t180 + 0x88ull);
                        u32 t183 = (u32)(v131 - 0x1u);
                        u64 v132 = At<u64>((void*)t182, 0x18);
                        u64 t184 = (u64)((u64)(s64)(s32)t183 * (u64)(s64)(s32)0x1Cu);
                        u64 t185 = (u64)((u8*)v132) + t184;
                        f32 v133 = At<f32>((void*)t185, 0x0);
                        m140 = v133;
                    }
                    f32 t186 = t181 - m140;
                    f32 t187 = (t186 >= 0.0f) ? t181 : m140;
                    m144 = t187;
                }
                m148 = m144;
            }
            m152 = m148;
            m156 = v107;
            m153 = v106;
        }
        m157 = m152;
        m161 = m156;
        m158 = m153;
    }
    u32 m163;
    u32 t189 = __atomic_sub_fetch((u32*)((u8*)m47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m163 = t189;
    f32 m164;
    if ((s32)m163 <= (s32)0x0u) {
        u64 v134 = At<u64>((void*)m47, 0x0);  // warm 4
        At<f32>(frame, 0x4) = m157;  // warm 4
        u64 v135 = At<u64>((void*)v134, 0x8);  // warm 4
        ((void (*)(u64, f32, f32, f32, f32))v135)(m47, 0.0f, m157, 0.0f, 0.0f);  // warm 4
        f32 v136 = At<f32>(frame, 0x4);  // warm 4
        m164 = v136;  // warm 4
    } else {
        m164 = m157;
    }
    f32 m167;
    if (m161 == 0) {
        u64 v137 = At<u64>(a1, 0x6F02E0);
        f32 v138 = At<f32>((void*)v137, 0x4);
        m167 = v138;
    } else {
        m167 = f0;
    }
    u64 v139 = self->mUnk30;
    u32 v140 = (u32)At<u8>((void*)v139, 0x3EC);
    f32 m168;
    if (v140 == 0) {
        m168 = m167;
    } else {
        f32 v141 = self->mUnk234;
        f32 t192 = 0.0f - v141;
        u32 v142 = (u32)self->mUnk238;
        u32 v143 = (u32)self->mUnk239;
        f32 t193 = (t192 >= 0.0f) ? 0.0f : v141;
        f32 t194 = ((v142 != 0x0u) ? v143 == 0x0u : 1) ? 1.0f : t193;
        f32 t195 = m167 * t194;
        m168 = t195;
    }
    f32 v144 = self->mUnkD4;
    f32 t196 = m168 + v144;
    self->mUnkD4 = t196;
    if (t196 > m164) {
        u32 v145 = (u32)self->mUnkDA;
        if (v145 != 0) {
            u64 v146 = self->mUnk88;
            self->mUnkD8 = 0x0;
            if (!(v146 == 0)) {
                u64 v147 = At<u64>((void*)v146, 0x0);
                u64 v148 = At<u64>((void*)v147, 0x10);
                ((void (*)(u64, void*, u32, f32, f32, f32, f32))v148)(v146, (u8*)self + 0x80, 0x0, t196, m164, 0.0f, 0.0f);
            }
            u32 v149 = self->mUnk18;
            u64 v150 = self->mUnk20;
            At<u32>(frame, 0x8) = v149;
            u64 v151 = At<u64>((void*)v150, 0x38);
            At<u8>(frame, 0x3C) = 0x1;
            Floats4f r9 = Fn_memcpy((frame + 0xC), v151, 0x30);
            At<u64>(frame, 0x60) = 0x0;
            At<u64>(frame, 0x68) = v38;
            __atomic_add_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v152 = self->mUnk10;
            u64 v153 = (u64)(s32)At<u32>((void*)v152, 0x30);
            if (!((u32)v153 == 0)) {
                u64 v154 = At<u64>((void*)v152, 0x38);
                u64 t201 = (u64)(v153 << 6);
                f32 l6 = r9.f0;
                f32 l7 = r9.f1;
                f32 l8 = r9.f2;
                f32 l9 = r9.f3;
                u64 l10 = 0x0;
                u64 l11 = v154;
                u64 l12 = t201;
                for (;;) {
                    u32 v155 = At<u32>((void*)l11, 0x0);
                    u64 m180;
                    if (v155 == 0x2807E8ECu) {
                        Pair2 p10 = Fn_FireConnection(self, a1, l11, (frame + 0x60), (frame + 0x8));
                        u64 r10 = p10.x;
                        u64 y10 = p10.y;
                        m180 = y10;
                    } else {
                        m180 = l10;
                    }
                    u64 t202 = (u64)(l12 - 0x40ull);
                    if (l12 != 0x40ull) {
                        u64 nl10 = m180;
                        u64 nl11 = (u64)((u64)l11 + 0x40);
                        u64 nl12 = t202;
                        l10 = nl10;
                        l11 = nl11;
                        l12 = nl12;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v156 = At<u64>(frame, 0x68);
            u32 m194;
            u32 t204 = __atomic_sub_fetch((u32*)((u8*)v156 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m194 = t204;
            if ((s32)m194 <= (s32)0x0u) {
                u64 v157 = At<u64>(frame, 0x68);  // warm 5
                u64 v158 = At<u64>((void*)v157, 0x0);  // warm 5
                u64 v159 = At<u64>((void*)v158, 0x8);  // warm 5
                ((void (*)(u64))v159)(v157);  // warm 5
            }
            u64 v160 = self->mUnk30;
            u32 v161 = (u32)At<u8>((void*)v160, 0x3EA);
            if (!(v161 == 0)) {
                u32 v162 = (u32)self->mUnkDD;
                if (v162 == 0) {
                    At<u64>(frame, 0x8) = 0x0;  // warm 6
                    At<u64>(frame, 0x10) = v38;  // warm 6
                    __atomic_add_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 6
                    Fn_PostSharedEvent(self, 0x49435456, (frame + 0x8));  // warm 6
                    u64 v163 = At<u64>(frame, 0x10);  // warm 6
                    u32 m203;  // warm 6
                    u32 t212 = __atomic_sub_fetch((u32*)((u8*)v163 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 6
                    m203 = t212;  // warm 6
                    if (!((s32)m203 > (s32)0x0u)) {  // warm 6
                        u64 v164 = At<u64>(frame, 0x10);  // warm 6
                        u64 v165 = At<u64>((void*)v164, 0x0);  // warm 6
                        u64 v166 = At<u64>((void*)v165, 0x8);  // warm 6
                        ((void (*)(u64))v166)(v164);  // warm 6
                    }
                } else {
                    u64 v167 = self->mUnk00;
                    u64 v168 = At<u64>((void*)v167, 0x10);
                    u64 r14 = ((u64 (*)(void*))v168)(self);
                    void* m211;
                    if ((u32)r14 == 0x749749F1u) {
                        m211 = (u8*)self + 0x18;
                    } else {
                        u64 v169 = self->mUnk20;
                        void* m210;
                        if (v169 != 0) {
                            m210 = (u8*)v169 + 0x18;  // warm 7
                        } else {
                            m210 = G_71013CE3C0;
                        }
                        m211 = m210;
                    }
                    u32 v170 = At<u32>((void*)m211, 0x0);
                    u32 v171 = At<u32>(G_71019C7180, 0);
                    __atomic_add_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    At<u8>(frame, 0x44) = 0x0;
                    u32 v172 = At<u32>(G_71019C7168, 0);
                    At<u32>(frame, 0x8) = 0xFFFFFFFF;
                    At<u32>(frame, 0xC) = v170;
                    At<u32>(frame, 0x10) = 0xFFFFFFFF;
                    At<u32>(frame, 0x48) = v171;
                    At<u32>(frame, 0x4C) = v172;
                    At<u64>(frame, 0x50) = 0x0;
                    At<u64>(frame, 0x58) = v38;
                    __atomic_add_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u32 m218;
                    u32 t224 = __atomic_sub_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m218 = t224;
                    if ((s32)m218 <= (s32)0x0u) {
                        u64 v173 = At<u64>((void*)v38, 0x0);  // warm 8
                        u64 v174 = At<u64>((void*)v173, 0x8);  // warm 8
                        ((void (*)(u64))v174)(v38);  // warm 8
                    }
                    Fn_71000C4740((u8*)a1 + 0x6F0180, (frame + 0x8));
                    u64 v175 = At<u64>(frame, 0x58);
                    u32 m226;
                    u32 t228 = __atomic_sub_fetch((u32*)((u8*)v175 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m226 = t228;
                    if (!((s32)m226 > (s32)0x0u)) {
                        u64 v176 = At<u64>(frame, 0x58);
                        u64 v177 = At<u64>((void*)v176, 0x0);
                        u64 v178 = At<u64>((void*)v177, 0x8);
                        ((void (*)(u64))v178)(v176);
                    }
                }
            }
        } else {
            u32 v179 = (u32)self->mUnkD9;
            if (!(v179 == 0)) {
                f32 m258;
                if (!(m158 > 0.0f)) {
                    f32 m248;
                    if (!(m164 > 0.0f)) {
                        m248 = 0.0f;  // warm 9
                    } else {
                        f32 r18 = Fn_fmodf(t196, m164);
                        m248 = r18;
                    }
                    m258 = m248;
                } else {
                    f32 m253;
                    if (!(m164 > m158)) {
                        m253 = m158;
                    } else {
                        f32 t231 = t196 - m158;
                        f32 t232 = m164 - m158;
                        f32 r19 = Fn_fmodf(t231, t232);
                        f32 t233 = m158 + r19;
                        m253 = t233;
                    }
                    m258 = m253;
                }
                u64 v180 = self->mUnk20;
                self->mUnkD4 = m258;
                u32 v181 = self->mUnk18;
                At<u32>(frame, 0x8) = v181;
                u64 v182 = At<u64>((void*)v180, 0x38);
                At<u8>(frame, 0x3C) = 0x1;
                Floats4f r20 = Fn_memcpy((frame + 0xC), v182, 0x30);
                At<u64>(frame, 0x60) = 0x0;
                At<u64>(frame, 0x68) = v38;
                __atomic_add_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v183 = self->mUnk10;
                u64 v184 = (u64)(s32)At<u32>((void*)v183, 0x30);
                if (!((u32)v184 == 0)) {
                    u64 v185 = At<u64>((void*)v183, 0x38);
                    u64 t238 = (u64)(v184 << 6);
                    f32 l13 = r20.f0;
                    f32 l14 = r20.f1;
                    f32 l15 = r20.f2;
                    f32 l16 = r20.f3;
                    u64 l17 = 0x0;
                    u64 l18 = v185;
                    u64 l19 = t238;
                    for (;;) {
                        u32 v186 = At<u32>((void*)l18, 0x0);
                        u64 m267;
                        if (v186 == 0x267C8935u) {
                            Pair2 p21 = Fn_FireConnection(self, a1, l18, (frame + 0x60), (frame + 0x8));
                            u64 r21 = p21.x;
                            u64 y21 = p21.y;
                            m267 = y21;
                        } else {
                            m267 = l17;
                        }
                        u64 t239 = (u64)(l19 - 0x40ull);
                        if (l19 != 0x40ull) {
                            u64 nl17 = m267;
                            u64 nl18 = (u64)((u64)l18 + 0x40);
                            u64 nl19 = t239;
                            l17 = nl17;
                            l18 = nl18;
                            l19 = nl19;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v187 = At<u64>(frame, 0x68);
                u32 m283;
                u32 t241 = __atomic_sub_fetch((u32*)((u8*)v187 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m283 = t241;
                if (!((s32)m283 > (s32)0x0u)) {
                    u64 v188 = At<u64>(frame, 0x68);
                    u64 v189 = At<u64>((void*)v188, 0x0);
                    u64 v190 = At<u64>((void*)v189, 0x8);
                    ((void (*)(u64))v190)(v188);
                }
            }
        }
    }
    u32 v191 = (u32)self->mUnk29C;
    if (v191 != 0) {
        u32 v192 = (u32)self->mUnkD8;  // warm 10
        if (v192 == 0) {  // warm 10
            At<u32>(self, 0x2A0) = 0x0;  // warm 10
            self->mUnk29C = 0x0;  // warm 10
        } else {
            u64 v193 = At<u64>(a1, 0x6F02E0);  // warm 11
            f32 v194 = At<f32>(self, 0x2A0);  // warm 11
            f32 v195 = At<f32>((void*)v193, 0x4);  // warm 11
            u64 v196 = self->mUnk30;  // warm 11
            f32 t244 = v195 + v194;  // warm 11
            At<f32>(self, 0x2A0) = t244;  // warm 11
            f32 v197 = At<f32>((void*)v196, 0x3E4);  // warm 11
            if (!(!(t244 >= v197))) {  // warm 11
                At<u32>(self, 0x2A0) = 0x0;  // warm 11
                self->mUnk29C = 0x0;  // warm 11
            }
        }
    }
}
