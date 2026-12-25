// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710004E040(void*, u64, u64) __asm__("Fn_710004E040");
u64 Fn_71000AD748(void*, u64, u64) __asm__("Fn_71000AD748");
u64 Fn_71000D87B8(u64, void*) __asm__("Fn_71000D87B8");
u64 Fn_71000D8A10(void*, u64, u64) __asm__("Fn_71000D8A10");
u64 Fn_nn_os(u64) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_5(u64, u64) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");
u64 Fn_nn_os_6(void*) __asm__("_ZN2nn2os26BroadcastConditionVariableEPNS0_21ConditionVariableTypeE");

struct ObjD8360 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x10];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u8 mPad50[0x8];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x4];
    u64 mUnk60;  // 0x60
    u8 mPad68[0x8];
    u64 mUnk70;  // 0x70
    u8 mPad78[0x10];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x4];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x18];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x10];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x4];
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u8 mPadF8[0x35];
    u8 mUnk12D;  // 0x12D
};

u64 Fn_71000D8360(ObjD8360* self, u8* a1) __asm__("Fn_71000D8360");

// 0x71000D8360
u64 Fn_71000D8360(ObjD8360* self, u8* a1) {
    u64 v0 = self->mUnk00;
    u64 r0 = Fn_nn_os(v0);
    u64 v1 = (u64)(s32)self->mUnk30;
    self->mUnk12D = 0x0;
    u64 m9;
    if ((u32)v1 == 0) {
        m9 = r0;
    } else {
        u64 v2 = self->mUnk38;
        u64 t0 = (u64)(v2 + (v1 << 4));
        u64 m8;
        u64 l0 = v2;
        for (;;) {
            u64 v3 = At<u64>((void*)l0, 0x8);
            u64 v4 = At<u64>((void*)v3, 0x0);
            u64 m7;
            if (v4 == 0) {
                m7 = v4;
            } else {
                u64 m4;
                u64 l1 = v4;
                for (;;) {
                    u64 v5 = At<u64>((void*)l1, 0x0);
                    u64 v6 = At<u64>((void*)l1, 0x10);
                    u64 v7 = At<u64>((void*)v5, 0x10);
                    ((void (*)(u64, void*))v7)(l1, self);
                    if (v6 != 0) {
                        l1 = v6;
                        continue;
                    } else {
                        m4 = v6;
                        break;
                    }
                }
                m7 = m4;
            }
            if ((u64)((u64)l0 + 0x10) != t0) {
                l0 = (u64)((u64)l0 + 0x10);
                continue;
            } else {
                m8 = m7;
                break;
            }
        }
        m9 = m8;
    }
    u64 v8 = (u64)(s32)At<u32>(a1, 0x0);
    u64 m15;
    if ((u32)v8 != 0) {
        u64 v9 = At<u64>(a1, 0x8);
        u64 t1 = (u64)(v8 << 4);
        u64 m13;
        u64 l2 = m9;
        u64 l3 = v9;
        u64 l4 = t1;
        for (;;) {
            u64 v10 = At<u64>((void*)l3, 0x0);
            u32 v11 = At<u32>((void*)v10, 0xC);
            u64 m12;
            if ((u32)(v11 + 0x1u) == 0) {
                m12 = l2;
            } else {
                u32 v12 = At<u32>((void*)v10, 0x8);
                u64 m11;
                if (v12 != 0) {
                    m11 = l2;
                } else {
                    u64 v13 = self->mUnk18;
                    u64 t2 = (u64)((u64)v11 << 4);
                    u64 t3 = (u64)((u8*)v13) + t2;
                    u64 v14 = At<u64>((void*)t3, 0x0);
                    u64 m10;
                    if (v14 == 0) {
                        m10 = v14;
                    } else {
                        u64 v15 = At<u64>((void*)v14, 0x0);
                        u64 v16 = At<u64>((void*)v15, 0x10);
                        u64 r2 = ((u64 (*)(u64, void*))v16)(v14, self);
                        m10 = r2;
                    }
                    m11 = m10;
                }
                m12 = m11;
            }
            u64 t4 = (u64)(l4 - 0x10ull);
            if (l4 == 0x10ull) {
                m13 = m12;
                break;
            } else {
                u64 nl2 = m12;
                u64 nl3 = (u64)((u64)l3 + 0x10);
                u64 nl4 = t4;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            }
        }
        m15 = m13;
    } else {
        m15 = m9;
    }
    u64 v17 = self->mUnk40;
    self->mUnk12D = 0x1;
    u64 m24;
    if (v17 != 0) {
        u64 m21;
        u64 l5 = m15;
        u64 l6 = v17;
        for (;;) {
            u64 v18 = self->mUnk40;
            u64 v19 = At<u64>((void*)l6, 0x10);
            if (!(v18 != l6)) {
                self->mUnk40 = v19;
            }
            u64 v20 = self->mUnk48;
            if (v20 == l6) {
                u64 v21 = At<u64>((void*)l6, 0x8);
                self->mUnk48 = v21;
            }
            u64 v22 = At<u64>(self, 0x50);
            At<void*>(self, 0x50) = (u8*)v22 - 0x1;
            u64 v23 = At<u64>((void*)l6, 0x8);
            if (!(v23 == 0)) {
                u64 v24 = At<u64>((void*)l6, 0x10);
                At<u64>((void*)v23, 0x10) = v24;
            }
            u64 v25 = At<u64>((void*)l6, 0x10);
            if (!(v25 == 0)) {
                u64 v26 = At<u64>((void*)l6, 0x8);
                At<u64>((void*)v25, 0x8) = v26;
            }
            u32 v27 = (u32)At<u16>((void*)l6, 0x30);
            At<u64>((void*)l6, 0x8) = 0x0;
            At<u64>((void*)l6, 0x10) = 0x0;
            u64 r3 = Fn_71000AD748(self, l6, (u64)v27);
            if (v19 == 0) {
                m21 = r3;
                break;
            } else {
                u64 nl5 = r3;
                u64 nl6 = v19;
                l5 = nl5;
                l6 = nl6;
                continue;
            }
        }
        m24 = m21;
    } else {
        m24 = m15;
    }
    u64 v28 = (u64)(s32)self->mUnk58;
    u64 m29;
    if ((u32)v28 == 0) {
        m29 = m24;
    } else {
        u64 v29 = self->mUnk60;
        u64 t5 = (u64)(v28 << 4);
        u64 m27;
        u64 l7 = m24;
        u64 l8 = v29;
        u64 l9 = t5;
        for (;;) {
            u64 v30 = At<u64>((void*)l8, 0x0);
            u64 m26;
            if (v30 == 0) {
                m26 = v30;
            } else {
                u64 v31 = At<u64>((void*)v30, 0x0);
                u64 v32 = At<u64>((void*)v31, 0x10);
                u64 r4 = ((u64 (*)(u64, void*))v32)(v30, self);
                m26 = r4;
            }
            u64 t6 = (u64)(l9 - 0x10ull);
            if (l9 != 0x10ull) {
                u64 nl7 = m26;
                u64 nl8 = (u64)((u64)l8 + 0x10);
                u64 nl9 = t6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                continue;
            } else {
                m27 = m26;
                break;
            }
        }
        m29 = m27;
    }
    u64 v33 = (u64)(s32)self->mUnk88;
    self->mUnk12D = 0x0;
    u64 m39;
    if ((u32)v33 != 0) {
        u64 v34 = self->mUnk90;
        u64 t7 = (u64)(v34 + (v33 << 4));
        u64 m38;
        u64 l10 = m29;
        u64 l11 = v34;
        for (;;) {
            u64 v35 = At<u64>((void*)l11, 0x8);
            u64 v36 = At<u64>((void*)v35, 0x0);
            u64 m37;
            if (v36 == 0) {
                m37 = v36;
            } else {
                u64 m34;
                u64 l12 = v36;
                for (;;) {
                    u64 v37 = At<u64>((void*)l12, 0x10);
                    Fn_71000D87B8(l12, self);
                    if (v37 != 0) {
                        l12 = v37;
                        continue;
                    } else {
                        m34 = v37;
                        break;
                    }
                }
                m37 = m34;
            }
            if ((u64)((u64)l11 + 0x10) == t7) {
                m38 = m37;
                break;
            } else {
                u64 nl10 = m37;
                u64 nl11 = (u64)((u64)l11 + 0x10);
                l10 = nl10;
                l11 = nl11;
                continue;
            }
        }
        m39 = m38;
    } else {
        m39 = m29;
    }
    u64 v38 = (u64)(s32)At<u32>(a1, 0x0);
    u64 m45;
    if ((u32)v38 != 0) {
        u64 v39 = At<u64>(a1, 0x8);
        u64 t8 = (u64)(v38 << 4);
        u64 m43;
        u64 l13 = m39;
        u64 l14 = v39;
        u64 l15 = t8;
        for (;;) {
            u64 v40 = At<u64>((void*)l14, 0x0);
            u32 v41 = At<u32>((void*)v40, 0xC);
            u64 m42;
            if ((u32)(v41 + 0x1u) == 0) {
                m42 = l13;
            } else {
                u32 v42 = At<u32>((void*)v40, 0x8);
                u64 m41;
                if (v42 == 0x2u) {
                    u64 v43 = self->mUnk70;
                    u64 t9 = (u64)((u64)v41 << 4);
                    u64 t10 = (u64)((u8*)v43) + t9;
                    u64 v44 = At<u64>((void*)t10, 0x0);
                    u64 m40;
                    if (v44 == 0) {
                        m40 = v44;
                    } else {
                        u64 r6 = Fn_71000D87B8(v44, self);
                        m40 = r6;
                    }
                    m41 = m40;
                } else {
                    m41 = l13;
                }
                m42 = m41;
            }
            u64 t11 = (u64)(l15 - 0x10ull);
            if (l15 == 0x10ull) {
                m43 = m42;
                break;
            } else {
                u64 nl13 = m42;
                u64 nl14 = (u64)((u64)l14 + 0x10);
                u64 nl15 = t11;
                l13 = nl13;
                l14 = nl14;
                l15 = nl15;
                continue;
            }
        }
        m45 = m43;
    } else {
        m45 = m39;
    }
    u64 v45 = self->mUnk98;
    self->mUnk12D = 0x1;
    u64 m54;
    if (v45 != 0) {
        u64 m51;
        u64 l16 = m45;
        u64 l17 = v45;
        for (;;) {
            u64 v46 = self->mUnk98;
            u64 v47 = At<u64>((void*)l17, 0x10);
            if (!(v46 != l17)) {
                self->mUnk98 = v47;
            }
            u64 v48 = self->mUnkA0;
            if (!(v48 != l17)) {
                u64 v49 = At<u64>((void*)l17, 0x8);
                self->mUnkA0 = v49;
            }
            u64 v50 = At<u64>(self, 0xA8);
            At<void*>(self, 0xA8) = (u8*)v50 - 0x1;
            u64 v51 = At<u64>((void*)l17, 0x8);
            if (v51 != 0) {
                u64 v52 = At<u64>((void*)l17, 0x10);
                At<u64>((void*)v51, 0x10) = v52;
            }
            u64 v53 = At<u64>((void*)l17, 0x10);
            if (!(v53 == 0)) {
                u64 v54 = At<u64>((void*)l17, 0x8);
                At<u64>((void*)v53, 0x8) = v54;
            }
            u32 v55 = (u32)At<u16>((void*)l17, 0x2C);
            At<u64>((void*)l17, 0x8) = 0x0;
            At<u64>((void*)l17, 0x10) = 0x0;
            u64 r7 = Fn_71000D8A10(self, l17, (u64)v55);
            if (v47 == 0) {
                m51 = r7;
                break;
            } else {
                u64 nl16 = r7;
                u64 nl17 = v47;
                l16 = nl16;
                l17 = nl17;
                continue;
            }
        }
        m54 = m51;
    } else {
        m54 = m45;
    }
    u64 v56 = (u64)(s32)self->mUnkD8;
    self->mUnk12D = 0x0;
    u64 m65;
    if ((u32)v56 == 0) {
        m65 = m54;
    } else {
        u64 v57 = self->mUnkE0;
        u64 t12 = (u64)(v57 + (v56 << 4));
        u64 m64;
        u64 l18 = m54;
        u64 l19 = v57;
        for (;;) {
            u64 v58 = At<u64>((void*)l19, 0x8);
            u64 v59 = At<u64>((void*)v58, 0x0);
            u64 m63;
            if (v59 == 0) {
                m63 = v59;
            } else {
                u64 m60;
                u64 l20 = v59;
                for (;;) {
                    u64 v60 = At<u64>((void*)l20, 0x0);
                    u64 v61 = At<u64>((void*)l20, 0x10);
                    u64 v62 = At<u64>((void*)v60, 0x10);
                    ((void (*)(u64, void*))v62)(l20, self);
                    if (v61 != 0) {
                        l20 = v61;
                        continue;
                    } else {
                        m60 = v61;
                        break;
                    }
                }
                m63 = m60;
            }
            if ((u64)((u64)l19 + 0x10) != t12) {
                u64 nl18 = m63;
                u64 nl19 = (u64)((u64)l19 + 0x10);
                l18 = nl18;
                l19 = nl19;
                continue;
            } else {
                m64 = m63;
                break;
            }
        }
        m65 = m64;
    }
    u64 v63 = (u64)(s32)At<u32>(a1, 0x0);
    u64 m71;
    if ((u32)v63 != 0) {
        u64 v64 = At<u64>(a1, 0x8);
        u64 t13 = (u64)(v63 << 4);
        u64 m69;
        u64 l21 = m65;
        u64 l22 = v64;
        u64 l23 = t13;
        for (;;) {
            u64 v65 = At<u64>((void*)l22, 0x0);
            u32 v66 = At<u32>((void*)v65, 0xC);
            u64 m68;
            if ((u32)(v66 + 0x1u) == 0) {
                m68 = l21;
            } else {
                u32 v67 = At<u32>((void*)v65, 0x8);
                u64 m67;
                if (v67 != 0x3u) {
                    m67 = l21;
                } else {
                    u64 v68 = self->mUnkC0;
                    u64 t14 = (u64)((u64)v66 << 4);
                    u64 t15 = (u64)((u8*)v68) + t14;
                    u64 v69 = At<u64>((void*)t15, 0x0);
                    u64 m66;
                    if (v69 != 0) {
                        u64 v70 = At<u64>((void*)v69, 0x0);
                        u64 v71 = At<u64>((void*)v70, 0x10);
                        u64 r9 = ((u64 (*)(u64, void*))v71)(v69, self);
                        m66 = r9;
                    } else {
                        m66 = v69;
                    }
                    m67 = m66;
                }
                m68 = m67;
            }
            u64 t16 = (u64)(l23 - 0x10ull);
            if (l23 == 0x10ull) {
                m69 = m68;
                break;
            } else {
                u64 nl21 = m68;
                u64 nl22 = (u64)((u64)l22 + 0x10);
                u64 nl23 = t16;
                l21 = nl21;
                l22 = nl22;
                l23 = nl23;
                continue;
            }
        }
        m71 = m69;
    } else {
        m71 = m65;
    }
    u64 v72 = self->mUnkE8;
    self->mUnk12D = 0x1;
    u64 m80;
    if (v72 != 0) {
        u64 m77;
        u64 l24 = m71;
        u64 l25 = v72;
        for (;;) {
            u64 v73 = self->mUnkE8;
            u64 v74 = At<u64>((void*)l25, 0x10);
            if (!(v73 != l25)) {
                self->mUnkE8 = v74;
            }
            u64 v75 = self->mUnkF0;
            if (!(v75 != l25)) {
                u64 v76 = At<u64>((void*)l25, 0x8);
                self->mUnkF0 = v76;
            }
            u64 v77 = At<u64>(self, 0xF8);
            At<void*>(self, 0xF8) = (u8*)v77 - 0x1;
            u64 v78 = At<u64>((void*)l25, 0x8);
            if (!(v78 == 0)) {
                u64 v79 = At<u64>((void*)l25, 0x10);
                At<u64>((void*)v78, 0x10) = v79;
            }
            u64 v80 = At<u64>((void*)l25, 0x10);
            if (!(v80 == 0)) {
                u64 v81 = At<u64>((void*)l25, 0x8);
                At<u64>((void*)v80, 0x8) = v81;
            }
            u32 v82 = (u32)At<u16>((void*)l25, 0x2E);
            At<u64>((void*)l25, 0x8) = 0x0;
            At<u64>((void*)l25, 0x10) = 0x0;
            u64 r10 = Fn_710004E040(self, l25, (u64)v82);
            if (v74 == 0) {
                m77 = r10;
                break;
            } else {
                u64 nl24 = r10;
                u64 nl25 = v74;
                l24 = nl24;
                l25 = nl25;
                continue;
            }
        }
        m80 = m77;
    } else {
        m80 = m71;
    }
    u64 v83 = (u64)(s32)At<u32>(a1, 0x0);
    if ((u32)v83 != 0) {
        u64 v84 = At<u64>(a1, 0x8);
        u64 t17 = (u64)(v84 + (v83 << 4));
        u64 l26 = m80;
        u64 l27 = v84;
        for (;;) {
            u64 v85 = At<u64>((void*)l27, 0x8);
            u32 m83;
            for (;;) {
                u32 t18 = __atomic_load_n((u32*)((u8*)v85 + 0x8), __ATOMIC_ACQUIRE);
                u32 t19 = (u32)(t18 - 0x1u);
                u32 t20 = t18;
                u32 t21 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v85 + 0x8), &t20, t19, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t21 != 0) {
                    continue;
                } else {
                    m83 = t19;
                    break;
                }
            }
            u64 m84;
            if ((s32)m83 <= (s32)0x0u) {
                u64 v86 = At<u64>((void*)l27, 0x8);
                u64 v87 = At<u64>((void*)v86, 0x0);
                u64 v88 = At<u64>((void*)v87, 0x8);
                u64 r11 = ((u64 (*)(u64, u64))v88)(v86, JUNK_X(1));
                m84 = r11;
            } else {
                m84 = l26;
            }
            if ((u64)((u64)l27 + 0x10) == t17) {
                break;
            } else {
                u64 nl26 = m84;
                u64 nl27 = (u64)((u64)l27 + 0x10);
                l26 = nl26;
                l27 = nl27;
                continue;
            }
        }
    }
    At<u32>(a1, 0x0) = 0x0;
    At<u8>((void*)v0, 0x29) = 0x0;
    Fn_nn_os_5(v0, JUNK_X(1));
    return Fn_nn_os_6((u8*)v0 + 0x20);
}
