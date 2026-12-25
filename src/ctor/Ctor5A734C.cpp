// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
Result Fn_71005A7808(void*, void*) __asm__("Fn_71005A7808");
u64 Fn_LargeChannelUser_FindLinkedChannel(u64, void*) __asm__("_ZN16LargeChannelUser17FindLinkedChannelEP11ObjectTable");

struct Obj5A734C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x18];
    f32 mUnk50;  // 0x50
    u8 mPad54[0x10];
    f32 mUnk64;  // 0x64
    u8 mPad68[0x30];
    u32 mUnk98;  // 0x98
};

void Init5A734C(Obj5A734C* self, u8* a1);

// 0x71005A734C
void Init5A734C(Obj5A734C* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    u32 v0 = self->mUnk98;
    if (v0 != 0) {
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 t0 = (u64)&((f32*)(v2))[v3];  // cold
            u64 m0;  // cold
            if ((u8*)v2 == (u8*)t0) {  // cold
                m0 = (u64)(u64)G_71013CE3C0;
            } else {  // cold
                u64 v4 = At<u64>((void*)v1, 0xB0);
                u64 t1 = (u64)(v2 - v2);
                u64 t2 = (u64)(v4 + t1);
                m0 = t2;
            }
            m11 = m0;  // cold
        } else {
            u64 t3 = (u64)(v3 << 2);
            u64 m4;
            u64 l0 = v2;
            u64 l1 = t3;
            for (;;) {
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (v5 == 0x647EFCCAu) {
                    u64 t4 = (u64)&((f32*)(v2))[v3];
                    if ((u8*)l0 == (u8*)t4) {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0xB0);
                        u64 t5 = (u64)(l0 - v2);
                        u64 t6 = (u64)(v6 + t5);
                        m4 = t6;
                        break;
                    }
                } else {
                    u64 t7 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t7;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m11 = m4;
        }
        u32 v7 = At<u32>((void*)m11, 0x0);
        EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v7, 0x647EFCCAu);
        if (ent0) {
            u64 v8 = (u64)ent0;
            u64 v13 = self->mUnk20;
            u64 v14 = At<u64>((void*)v13, 0xF0);
            u64 v15 = (u64)(s32)At<u32>((void*)v13, 0xE8);
            u64 m26;
            if ((u32)v15 == 0) {
                u64 t12 = (u64)&((f32*)(v14))[v15];
                u64 m15;
                if ((u8*)v14 == (u8*)t12) {
                    m15 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v16 = At<u64>((void*)v13, 0xB0);
                    u64 t13 = (u64)(v14 - v14);
                    u64 t14 = (u64)(v16 + t13);
                    m15 = t14;
                }
                m26 = m15;
            } else {
                u64 t15 = (u64)(v15 << 2);
                u64 m19;
                u64 l2 = v14;
                u64 l3 = t15;
                for (;;) {
                    u32 v17 = At<u32>((void*)l2, 0x0);
                    if (v17 == 0xAC126D56u) {
                        u64 t16 = (u64)&((f32*)(v14))[v15];
                        if ((u8*)l2 == (u8*)t16) {
                            m19 = (u64)(u64)G_71013CE3C0;
                            break;
                        } else {
                            u64 v18 = At<u64>((void*)v13, 0xB0);
                            u64 t17 = (u64)(l2 - v14);
                            u64 t18 = (u64)(v18 + t17);
                            m19 = t18;
                            break;
                        }
                    } else {
                        u64 t19 = (u64)(l3 - 0x4ull);
                        if (l3 != 0x4ull) {
                            u64 nl2 = (u64)((u64)l2 + 0x4);
                            u64 nl3 = t19;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m19 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m26 = m19;
            }
            u32 v19 = At<u32>((void*)m26, 0x0);
            u64 m55;
            void* m56;
            u64 m50;
            void* m51;
            EntityBase* ent1 = FindTypedEntity((EntityWorld*)a1, v19, 0xAC126D56u);
            if (!ent1) {
                u64 v22 = self->mUnk30;
                m50 = v22;
                m51 = (u8*)v22 + 0x238;
            } else {
                u64 m46;
                void* m47;
                u64 m42;
                void* m43;
                u64 m38;
                void* m39;
                u64 m34;
                void* m35;
                u64 v21 = (u64)ent1;
                u64 r3 = Fn_LargeChannelUser_FindLinkedChannel(v21, a1);
                u64 m30;
                void* m31;
                if (r3 != 0) {
                    u64 v33 = self->mUnk30;
                    m30 = v33;
                    m31 = (u8*)r3 + 0x2E0;
                } else {
                    u64 v34 = self->mUnk30;
                    m30 = v34;
                    m31 = (u8*)v34 + 0x238;
                }
                m34 = m30;
                m35 = m31;
                m38 = m34;
                m39 = m35;
                m42 = m38;
                m43 = m39;
                m46 = m42;
                m47 = m43;
                m50 = m46;
                m51 = m47;
            }
            m55 = m50;
            m56 = m51;
            f32 v35 = At<f32>((void*)m55, 0x38);
            f32 v36 = At<f32>((void*)m55, 0x3C);
            f32 v37 = At<f32>((void*)m56, 0x0);
            u64 v38 = At<u64>(a1, 0x6F02B8);
            u64 m59;
            if (v38 == 0) {
                Fn_710017316C(a1);
                u64 v39 = At<u64>(a1, 0x6F02B8);
                m59 = v39;
            } else {
                m59 = v38;
            }
            u32 v40 = At<u32>((void*)v8, 0x68);
            u64 t24 = (u64)((u64)v40 & 0x7FFull);
            u64 t25 = (u64)&((u64*)(m59))[t24];
            u64 v41 = At<u64>((void*)t25, 0x10);
            u32 v42 = At<u32>((void*)v41, 0x10);
            u64 m75;
            f32 m72;
            f32 m73;
            if (v42 != 0x1u) {
                u64 v43 = self->mUnk30;
                f32 v44 = At<f32>((void*)v43, 0x78);
                f32 v45 = At<f32>((void*)v43, 0x7C);
                m75 = m59;
                m72 = v44;
                m73 = v45;
            } else {
                f32 t26 = v35 - v37;
                f64 v46 = At<f64>((void*)v41, 0x120);
                f64 v47 = At<f64>((void*)v41, 0x128);
                u64 v48 = self->mUnk20;
                f64 v49 = At<f64>((void*)v41, 0x28);
                f64 v50 = At<f64>((void*)v41, 0x30);
                u64 v51 = At<u64>((void*)v48, 0x38);
                f32 v52 = At<f32>((void*)v51, 0x24);
                f32 t27 = (t26 >= 0.0f) ? v35 : v37;
                f64 t28 = v50 - v47;
                f64 v53 = At<f64>((void*)v41, 0x130);
                f64 t29 = v49 - v46;
                f64 v54 = At<f64>((void*)v41, 0x38);
                f32 t30 = (f32)t28;
                f64 t31 = v54 - v53;
                f32 t32 = (f32)t29;
                f32 v55 = At<f32>((void*)v51, 0x3C);
                f32 v56 = At<f32>((void*)v51, 0x40);
                f32 t33 = t30 - v56;
                f32 v57 = At<f32>((void*)v51, 0x14);
                f32 t34 = (f32)t31;
                f32 t35 = t32 - v55;
                f32 v58 = At<f32>((void*)v51, 0x44);
                f32 t36 = t33 * v57;
                f32 t37 = t34 - v58;
                f32 v59 = At<f32>((void*)v51, 0x4);
                u64 v60 = At<u64>((void*)t25, 0x10);
                f32 t38 = __builtin_elementwise_fma(t35, v59, t36);
                f32 t39 = __builtin_elementwise_fma(t37, v52, t38);
                f32 m67;
                if (v60 == 0) {
                    m67 = 0.0f;
                } else {
                    u32 v61 = At<u32>((void*)v60, 0x0);
                    f32 m65;
                    if (v61 != v40) {
                        m65 = 0.0f;
                    } else {
                        u64 v62 = At<u64>((void*)v60, 0x168);
                        f32 m64;
                        if (v62 == 0) {
                            m64 = 0.0f;
                        } else {
                            u64 v63 = At<u64>((void*)v62, 0x0);
                            u64 v64 = At<u64>((void*)v63, 0x20);
                            u64 r5 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v64)(v62, t35, t36, t37, v59, v57, v52, JUNK_S(6), t38);
                            f32 m63;
                            if ((u32)r5 != 0x5u) {
                                f32 m62;
                                if ((u32)r5 != 0x7u) {
                                    f32 m61;
                                    if ((u32)r5 != 0x8u) {
                                        m61 = 0.0f;
                                    } else {
                                        u32 v65 = At<u32>((void*)v62, 0x44);
                                        f32 m60;
                                        if (v65 != 0) {
                                            new ((frame + 0x0)) Result(Fn_71005A7808((u8*)v62 + 0x24, G_71013C0168));
                                            f32 v66 = At<f32>(frame, 0x1C);
                                            m60 = v66;
                                        } else {
                                            f32 v67 = At<f32>((void*)v62, 0x40);
                                            m60 = v67;
                                        }
                                        m61 = m60;
                                    }
                                    m62 = m61;
                                } else {
                                    f32 v68 = At<f32>((void*)v62, 0x3C);
                                    m62 = v68;
                                }
                                m63 = m62;
                            } else {
                                f32 v69 = At<f32>((void*)v62, 0x30);
                                m63 = v69;
                            }
                            m64 = m63;
                        }
                        m65 = m64;
                    }
                    m67 = m65;
                }
                f32 t40 = t39 - m67;
                f32 t41 = t27 - t40;
                f32 t42 = (t41 >= 0.0f) ? t27 : t40;
                f32 t43 = t42 - v36;
                f32 t44 = (t43 >= 0.0f) ? v36 : t42;
                At<f32>((void*)v8, 0x150) = t44;
                self->mUnk50 = t44;
                u64 v70 = self->mUnk30;
                u64 v71 = At<u64>(a1, 0x6F02B8);
                f32 v72 = At<f32>((void*)v70, 0x78);
                f32 v73 = At<f32>((void*)v70, 0x7C);
                u64 m71;
                if (v71 == 0) {
                    Fn_710017316C(a1);
                    u64 v74 = At<u64>(a1, 0x6F02B8);
                    m71 = v74;
                } else {
                    m71 = v71;
                }
                m75 = m71;
                m72 = v72;
                m73 = v73;
            }
            u32 v75 = At<u32>((void*)v8, 0x1B4);
            u64 t45 = (u64)((u64)v75 & 0x7FFull);
            u64 t46 = (u64)&((u64*)(m75))[t45];
            u64 v76 = At<u64>((void*)t46, 0x10);
            u32 v77 = At<u32>((void*)v76, 0x10);
            if (!(v77 != 0x1u)) {
                f32 t47 = m72 - v37;
                f64 v78 = At<f64>((void*)v76, 0x120);
                f64 v79 = At<f64>((void*)v76, 0x128);
                u64 v80 = self->mUnk20;
                f64 v81 = At<f64>((void*)v76, 0x28);
                f64 v82 = At<f64>((void*)v76, 0x30);
                u64 v83 = At<u64>((void*)t46, 0x10);
                f32 t48 = (t47 >= 0.0f) ? m72 : v37;
                f64 t49 = v82 - v79;
                f64 v84 = At<f64>((void*)v76, 0x130);
                f64 t50 = v81 - v78;
                f64 v85 = At<f64>((void*)v76, 0x38);
                u64 v86 = At<u64>((void*)v80, 0x38);
                f32 t51 = (f32)t49;
                f32 v87 = At<f32>((void*)v86, 0x24);
                f64 t52 = v85 - v84;
                f32 t53 = (f32)t50;
                f32 v88 = At<f32>((void*)v86, 0x3C);
                f32 v89 = At<f32>((void*)v86, 0x40);
                f32 t54 = t51 - v89;
                f32 v90 = At<f32>((void*)v86, 0x14);
                f32 t55 = (f32)t52;
                f32 t56 = t53 - v88;
                f32 v91 = At<f32>((void*)v86, 0x44);
                f32 t57 = t54 * v90;
                f32 t58 = t55 - v91;
                f32 v92 = At<f32>((void*)v86, 0x4);
                f32 t59 = __builtin_elementwise_fma(t56, v92, t57);
                f32 t60 = __builtin_elementwise_fma(t58, v87, t59);
                f32 m83;
                if (v83 == 0) {
                    m83 = 0.0f;
                } else {
                    u32 v93 = At<u32>((void*)v83, 0x0);
                    f32 m81;
                    if (v93 != v75) {
                        m81 = 0.0f;
                    } else {
                        u64 v94 = At<u64>((void*)v83, 0x168);
                        f32 m80;
                        if (v94 == 0) {
                            m80 = 0.0f;
                        } else {
                            u64 v95 = At<u64>((void*)v94, 0x0);
                            u64 v96 = At<u64>((void*)v95, 0x20);
                            u64 r8 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v96)(v94, t59, t54, t58, v92, v90, v87, t57, JUNK_S(7));
                            f32 m79;
                            if ((u32)r8 != 0x5u) {
                                f32 m78;
                                if ((u32)r8 != 0x7u) {
                                    f32 m77;
                                    if ((u32)r8 != 0x8u) {
                                        m77 = 0.0f;
                                    } else {
                                        u32 v97 = At<u32>((void*)v94, 0x44);
                                        f32 m76;
                                        if (v97 != 0) {
                                            new ((frame + 0x0)) Result(Fn_71005A7808((u8*)v94 + 0x24, G_71013C0168));
                                            f32 v98 = At<f32>(frame, 0x1C);
                                            m76 = v98;
                                        } else {
                                            f32 v99 = At<f32>((void*)v94, 0x40);
                                            m76 = v99;
                                        }
                                        m77 = m76;
                                    }
                                    m78 = m77;
                                } else {
                                    f32 v100 = At<f32>((void*)v94, 0x3C);
                                    m78 = v100;
                                }
                                m79 = m78;
                            } else {
                                f32 v101 = At<f32>((void*)v94, 0x30);
                                m79 = v101;
                            }
                            m80 = m79;
                        }
                        m81 = m80;
                    }
                    m83 = m81;
                }
                f32 t61 = t60 - m83;
                f32 t62 = t48 - t61;
                f32 t63 = (t62 >= 0.0f) ? t48 : t61;
                f32 t64 = t63 - m73;
                f32 t65 = (t64 >= 0.0f) ? m73 : t63;
                At<f32>((void*)v8, 0x29C) = t65;
                self->mUnk64 = t65;
            }
        }
    }
}
