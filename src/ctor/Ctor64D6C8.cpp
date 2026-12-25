// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71010CE2C0[] __asm__("g_71010CE2C0");
extern u8 G_71010CE2E0[] __asm__("g_71010CE2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_71002ECDC0(void*, u64, void*) __asm__("Fn_71002ECDC0") NOCAPTURE;
void Fn_710041D920(void*) __asm__("Fn_710041D920") NOCAPTURE;
void Fn_710064DD10(u64, void*, void*, void*) __asm__("Fn_710064DD10");
void Fn_CallbackHolder62DD04_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder62DD0411AddCallbackERK14InlineCallback") NOCAPTURE;
u64 Fn_HandleOwner354BE4_Resolve(u64, void*) __asm__("_ZN17HandleOwner354BE47ResolveEP11EntityWorld");
u64 Fn_LookupByKind64DB7C(u64, void*, u64) __asm__("_Z18LookupByKind64DB7CPK11Owner64DB7CPK10Item64DB7Ci") NOCAPTURE;

struct Obj64D6C8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u8 mPad30[0x100];
    u32 mUnk130;  // 0x130
    u32 mUnk134;  // 0x134
};

u32 Init64D6C8(Obj64D6C8* self, u8* a1, u64 a2);

// 0x710064D6C8
u32 Init64D6C8(Obj64D6C8* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x50];
    self->mUnk18 = (u32)a2;
    u64 m80;
    if ((u32)((u32)a2 + 0x1u) == 0) {
        u64 t0 = (u64)((u64)a2 & 0x1FFFFull);
        m80 = t0;
    } else {
        u64 t1 = (u64)((u64)a2 & 0x1FFFFull);
        u64 t2 = (u64)((Stride<16>*)(u64)a1 + t1);
        u64 t3 = (u64)((u8*)t2) + 0x570160ull;
        u64 v0 = At<u64>((void*)t3, 0x0);
        if (!(v0 == 0)) {
            u32 v1 = At<u32>((void*)v0, 0x18);
            if (!(v1 != (u32)a2)) {
                u32 v2 = (u32)At<u8>((void*)v0, 0x1C);
                u32 t4 = (u32)(v2 & 0x6u);
                if (!(t4 != 0x2u)) {
                    u64 v3 = At<u64>((void*)v0, 0x20);
                    if (!(v3 == 0)) {
                        u64 v4 = At<u64>((void*)v3, 0xF0);
                        u64 v5 = (u64)(s32)At<u32>((void*)v3, 0xE8);
                        u64 m11;
                        if ((u32)v5 == 0) {
                            u64 t5 = (u64)&((f32*)(v4))[v5];
                            u64 m2;
                            if ((u8*)v4 == (u8*)t5) {
                                m2 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v6 = At<u64>((void*)v3, 0xB0);
                                u64 t6 = (u64)(v4 - v4);
                                u64 t7 = (u64)(v6 + t6);
                                m2 = t7;
                            }
                            m11 = m2;
                        } else {
                            u64 t8 = (u64)(v5 << 2);
                            u64 m5;
                            u64 l0 = v4;
                            u64 l1 = t8;
                            for (;;) {
                                u32 v7 = At<u32>((void*)l0, 0x0);
                                if (v7 == 0x444959ADu) {
                                    u64 t9 = (u64)&((f32*)(v4))[v5];
                                    if ((u8*)l0 == (u8*)t9) {
                                        m5 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    } else {
                                        u64 v8 = At<u64>((void*)v3, 0xB0);
                                        u64 t10 = (u64)(l0 - v4);
                                        u64 t11 = (u64)(v8 + t10);
                                        m5 = t11;
                                        break;
                                    }
                                } else {
                                    u64 t12 = (u64)(l1 - 0x4ull);
                                    if (l1 != 0x4ull) {
                                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                        u64 nl1 = t12;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        m5 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m11 = m5;
                        }
                        u32 v9 = At<u32>((void*)m11, 0x0);
                        self->mUnk1C = v9;
                        u64 v10 = At<u64>((void*)v3, 0xF0);
                        u64 v11 = (u64)(s32)At<u32>((void*)v3, 0xE8);
                        u64 m24;
                        if ((u32)v11 == 0) {
                            u64 t13 = (u64)&((f32*)(v10))[v11];
                            u64 m15;
                            if ((u8*)v10 == (u8*)t13) {
                                m15 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v12 = At<u64>((void*)v3, 0xB0);
                                u64 t14 = (u64)(v10 - v10);
                                u64 t15 = (u64)(v12 + t14);
                                m15 = t15;
                            }
                            m24 = m15;
                        } else {
                            u64 t16 = (u64)(v11 << 2);
                            u64 m18;
                            u64 l2 = v10;
                            u64 l3 = t16;
                            for (;;) {
                                u32 v13 = At<u32>((void*)l2, 0x0);
                                if (v13 == 0x2D0F036Cu) {
                                    u64 t17 = (u64)&((f32*)(v10))[v11];
                                    if ((u8*)l2 == (u8*)t17) {
                                        m18 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    } else {
                                        u64 v14 = At<u64>((void*)v3, 0xB0);
                                        u64 t18 = (u64)(l2 - v10);
                                        u64 t19 = (u64)(v14 + t18);
                                        m18 = t19;
                                        break;
                                    }
                                } else {
                                    u64 t20 = (u64)(l3 - 0x4ull);
                                    if (l3 != 0x4ull) {
                                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                        u64 nl3 = t20;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        m18 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m24 = m18;
                        }
                        u32 v15 = At<u32>((void*)m24, 0x0);
                        self->mUnk28 = v15;
                        u64 v16 = At<u64>((void*)v3, 0xF0);
                        u64 v17 = (u64)(s32)At<u32>((void*)v3, 0xE8);
                        u64 m37;
                        if ((u32)v17 == 0) {
                            u64 t21 = (u64)&((f32*)(v16))[v17];
                            u64 m28;
                            if ((u8*)v16 == (u8*)t21) {
                                m28 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v18 = At<u64>((void*)v3, 0xB0);
                                u64 t22 = (u64)(v16 - v16);
                                u64 t23 = (u64)(v18 + t22);
                                m28 = t23;
                            }
                            m37 = m28;
                        } else {
                            u64 t24 = (u64)(v17 << 2);
                            u64 m31;
                            u64 l4 = v16;
                            u64 l5 = t24;
                            for (;;) {
                                u32 v19 = At<u32>((void*)l4, 0x0);
                                if (v19 == 0xD5DCB013u) {
                                    u64 t25 = (u64)&((f32*)(v16))[v17];
                                    if ((u8*)l4 == (u8*)t25) {
                                        m31 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    } else {
                                        u64 v20 = At<u64>((void*)v3, 0xB0);
                                        u64 t26 = (u64)(l4 - v16);
                                        u64 t27 = (u64)(v20 + t26);
                                        m31 = t27;
                                        break;
                                    }
                                } else {
                                    u64 t28 = (u64)(l5 - 0x4ull);
                                    if (l5 != 0x4ull) {
                                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                                        u64 nl5 = t28;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        m31 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m37 = m31;
                        }
                        u32 v21 = At<u32>((void*)m37, 0x0);
                        self->mUnk20 = v21;
                        u64 v22 = At<u64>((void*)v3, 0xF0);
                        u64 v23 = (u64)(s32)At<u32>((void*)v3, 0xE8);
                        u64 m50;
                        if ((u32)v23 == 0) {
                            u64 t29 = (u64)&((f32*)(v22))[v23];
                            u64 m41;
                            if ((u8*)v22 == (u8*)t29) {
                                m41 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v24 = At<u64>((void*)v3, 0xB0);
                                u64 t30 = (u64)(v22 - v22);
                                u64 t31 = (u64)(v24 + t30);
                                m41 = t31;
                            }
                            m50 = m41;
                        } else {
                            u64 t32 = (u64)(v23 << 2);
                            u64 m44;
                            u64 l6 = v22;
                            u64 l7 = t32;
                            for (;;) {
                                u32 v25 = At<u32>((void*)l6, 0x0);
                                if (v25 == 0xF7199334u) {
                                    u64 t33 = (u64)&((f32*)(v22))[v23];
                                    if ((u8*)l6 == (u8*)t33) {
                                        m44 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    } else {
                                        u64 v26 = At<u64>((void*)v3, 0xB0);
                                        u64 t34 = (u64)(l6 - v22);
                                        u64 t35 = (u64)(v26 + t34);
                                        m44 = t35;
                                        break;
                                    }
                                } else {
                                    u64 t36 = (u64)(l7 - 0x4ull);
                                    if (l7 != 0x4ull) {
                                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x4;
                                        u64 nl7 = t36;
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    } else {
                                        m44 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m50 = m44;
                        }
                        u32 v27 = At<u32>((void*)m50, 0x0);
                        self->mUnk2C = v27;
                        u64 v28 = self->mUnk08;
                        u32 v29 = (u32)At<u8>((void*)v28, 0x1E4);
                        if (!(v29 == 0)) {
                            u64 v30 = At<u64>((void*)v3, 0xF0);
                            u64 v31 = (u64)(s32)At<u32>((void*)v3, 0xE8);
                            u64 m64;
                            if ((u32)v31 == 0) {
                                u64 t37 = (u64)&((f32*)(v30))[v31];
                                u64 m53;
                                if ((u8*)v30 == (u8*)t37) {
                                    m53 = (u64)(u64)G_71013CE3C0;
                                } else {
                                    u64 v32 = At<u64>((void*)v3, 0xB0);
                                    u64 t38 = (u64)(v30 - v30);
                                    u64 t39 = (u64)(v32 + t38);
                                    m53 = t39;
                                }
                                m64 = m53;
                            } else {
                                u64 t40 = (u64)(v31 << 2);
                                u64 m57;
                                u64 l8 = v30;
                                u64 l9 = t40;
                                for (;;) {
                                    u32 v33 = At<u32>((void*)l8, 0x0);
                                    if (v33 == 0x29CFC9F0u) {
                                        u64 t41 = (u64)&((f32*)(v30))[v31];
                                        if ((u8*)l8 == (u8*)t41) {
                                            m57 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        } else {
                                            u64 v34 = At<u64>((void*)v3, 0xB0);
                                            u64 t42 = (u64)(l8 - v30);
                                            u64 t43 = (u64)(v34 + t42);
                                            m57 = t43;
                                            break;
                                        }
                                    } else {
                                        u64 t44 = (u64)(l9 - 0x4ull);
                                        if (l9 != 0x4ull) {
                                            u64 nl8 = (u64)(u64)(u8*)l8 + 0x4;
                                            u64 nl9 = t44;
                                            l8 = nl8;
                                            l9 = nl9;
                                            continue;
                                        } else {
                                            m57 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m64 = m57;
                            }
                            u32 v35 = At<u32>((void*)m64, 0x0);
                            self->mUnk24 = v35;
                        }
                    }
                }
            }
        }
        m80 = t1;
    }
    u64 t45 = (u64)(m80 << 4);
    u64 t46 = (u64)((u8*)a1 + 0x570160) + t45;
    u64 v36 = At<u64>((void*)t46, 0x0);
    u64 v37 = At<u64>((void*)v36, 0x0);
    u64 v38 = At<u64>((void*)v37, 0x10);
    ((void (*)(u64))v38)(v36);
    u64 r1 = Fn_HandleOwner354BE4_Resolve(v36, a1);
    u64 v39 = At<u64>((void*)r1, 0x2E8);
    u64 v40 = At<u64>((void*)v39, 0x0);
    u64 v41 = At<u64>((void*)v40, 0x8);
    At<void*>(frame, 0x30) = self;
    At<void*>(frame, 0x38) = G_71010CE2C0;
    At<u64>(frame, 0x40) = 0x0;
    At<u64>(frame, 0x48) = 0x0;
    new ((frame + 0x0)) Result(Fn_71002ECDC0((u8*)r1 + 0x348, 0x4F5C, (frame + 0x30)));
    u64 v42 = self->mUnk08;
    u32 v43 = (u32)At<u8>((void*)v42, 0x7B);
    u64 m81;
    if (v43 != 0) {
        m81 = v42;
    } else {
        Fn_710064DD10(v41, (u8*)v42 + 0x8, (u8*)self + 0x128, (u8*)self + 0x12C);
        u64 v44 = self->mUnk08;
        m81 = v44;
    }
    u32 v45 = (u32)At<u8>((void*)m81, 0x1DF);
    if (v45 != 0) {
        u32 v46 = (u32)At<u8>((void*)m81, 0x132);
        if (!(v46 == 0)) {
            u64 v47 = At<u64>((void*)m81, 0x100);
            if (!(v47 == 0)) {
                u64 v48 = At<u64>((void*)m81, 0xF0);
                u64 l10 = 0x0;
                for (;;) {
                    u64 t47 = (u64)((u8*)v48) + l10;
                    u32 v49 = (u32)At<u8>((void*)t47, 0x0);
                    if (v49 != 0) {
                        l10 = (u64)(u64)(u8*)l10 + 0x1;
                        continue;
                    } else {
                        break;
                    }
                }
                At<u64>(frame, 0x0) = v48;
                At<u64>(frame, 0x8) = 0x0;
                u64 t48 = (u64)((u64)(u64)((u8*)l10) & 0xFFFFFFFFull);
                At<u64>(frame, 0x10) = t48;
                u32 m86;
                if ((s32)(u32)(u64)(u64)(u8*)l10 < (s32)0x1u) {
                    m86 = 0x811C9DC5;
                } else {
                    u32 m83;
                    u64 l11 = 0x811C9DC5;
                    u64 l12 = v48;
                    u64 l13 = (u64)(u64)(u8*)l10;
                    for (;;) {
                        u32 v50 = (u32)At<u8>((void*)l12, 0x0);
                        u32 t49 = (u32)((u32)l13 - 0x1u);
                        u32 t50 = (u32)((u32)l11 ^ v50);
                        u32 t51 = (u32)(t50 * 0x1000193u);
                        if ((u32)l13 != 0x1u) {
                            u64 nl11 = (u64)t51;
                            u64 nl12 = (u64)(u64)(u8*)l12 + 0x1;
                            u64 nl13 = (u64)t49;
                            l11 = nl11;
                            l12 = nl12;
                            l13 = nl13;
                            continue;
                        } else {
                            m83 = t51;
                            break;
                        }
                    }
                    m86 = m83;
                }
                At<u32>(frame, 0x18) = m86;
                u64 r4 = Fn_LookupByKind64DB7C(v41, (frame + 0x0), 0x3);
                self->mUnk130 = (u32)r4;
                Fn_710041D920((frame + 0x0));
            }
        }
        u32 v51 = (u32)At<u8>((void*)m81, 0x131);
        if (!(v51 == 0)) {
            u64 v52 = At<u64>((void*)m81, 0xC8);
            if (!(v52 == 0)) {
                u64 v53 = At<u64>((void*)m81, 0xB8);
                u64 l14 = 0x0;
                for (;;) {
                    u64 t52 = (u64)((u8*)v53) + l14;
                    u32 v54 = (u32)At<u8>((void*)t52, 0x0);
                    if (v54 != 0) {
                        l14 = (u64)(u64)(u8*)l14 + 0x1;
                        continue;
                    } else {
                        break;
                    }
                }
                At<u64>(frame, 0x0) = v53;
                At<u64>(frame, 0x8) = 0x0;
                u64 t53 = (u64)((u64)(u64)((u8*)l14) & 0xFFFFFFFFull);
                At<u64>(frame, 0x10) = t53;
                u32 m94;
                if ((s32)(u32)(u64)(u64)(u8*)l14 < (s32)0x1u) {
                    m94 = 0x811C9DC5;
                } else {
                    u32 m91;
                    u64 l15 = 0x811C9DC5;
                    u64 l16 = v53;
                    u64 l17 = (u64)(u64)(u8*)l14;
                    for (;;) {
                        u32 v55 = (u32)At<u8>((void*)l16, 0x0);
                        u32 t54 = (u32)((u32)l17 - 0x1u);
                        u32 t55 = (u32)((u32)l15 ^ v55);
                        u32 t56 = (u32)(t55 * 0x1000193u);
                        if ((u32)l17 != 0x1u) {
                            u64 nl15 = (u64)t56;
                            u64 nl16 = (u64)(u64)(u8*)l16 + 0x1;
                            u64 nl17 = (u64)t54;
                            l15 = nl15;
                            l16 = nl16;
                            l17 = nl17;
                            continue;
                        } else {
                            m91 = t56;
                            break;
                        }
                    }
                    m94 = m91;
                }
                At<u32>(frame, 0x18) = m94;
                u64 r6 = Fn_LookupByKind64DB7C(v41, (frame + 0x0), 0x3);
                self->mUnk134 = (u32)r6;
                Fn_710041D920((frame + 0x0));
            }
        }
    }
    u64 v56 = self->mUnk08;
    u32 v57 = (u32)At<u8>((void*)v56, 0x1E4);
    if (!(v57 == 0)) {
        u32 v58 = self->mUnk18;
        u64 t57 = (u64)((u64)v58 & 0x1FFFFull);
        u64 t59 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t57];
        u64 v59 = At<u64>((void*)t59, 0x0);
        u64 v60 = At<u64>((void*)v59, 0x0);
        u64 v61 = At<u64>((void*)v60, 0x10);
        ((void (*)(u64))v61)(v59);
        u32 v62 = At<u32>((void*)v59, 0xD0);
        u64 t60 = (u64)((u64)v62 & 0x1FFFFull);
        u64 t62 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t60];
        u64 v63 = At<u64>((void*)t62, 0x0);
        u64 v64 = At<u64>((void*)v63, 0x0);
        u64 v65 = At<u64>((void*)v64, 0x10);
        ((void (*)(u64))v65)(v63);
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_71010CE2E0;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        Fn_CallbackHolder62DD04_AddCallback(v63, (frame + 0x0));
    }
    return 0x1;
}
