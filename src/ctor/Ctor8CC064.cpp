// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_71008CC428(void*) __asm__("Fn_71008CC428");

struct Obj8CC064 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u8 mPad18[0xA0];
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x18];
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x160];
    u64 mUnk250;  // 0x250
    u64 mUnk258;  // 0x258
    u32 mUnk260;  // 0x260
    u8 mPad264[0x4];
    u64 mUnk268;  // 0x268
    u8 mPad270[0x30];
    u32 mUnk2A0;  // 0x2A0
    u8 mPad2A4[0x34];
    u32 mUnk2D8;  // 0x2D8
    u8 mPad2DC[0x4];
    u64 mUnk2E0;  // 0x2E0
    u64 mUnk2E8;  // 0x2E8
    u8 mPad2F0[0x20];
    u32 mUnk310;  // 0x310
    u8 mPad314[0xC];
    u64 mUnk320;  // 0x320
    u64 mUnk328;  // 0x328
};

void Init8CC064(Obj8CC064* self, u8* a1, u64 a2, f32 f0);

// 0x71008CC064
void Init8CC064(Obj8CC064* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x60];
    u32 v0 = self->mUnk2D8;
    u64 m26;
    if (v0 == 0) {
        m26 = (u64)(u64)self;
    } else {
        u64 v1 = (u64)Got_7101822E08;
        u64 m25;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        for (;;) {
            u64 v2 = self->mUnk2E0;
            u64 v3 = At<u64>((void*)v2, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x20);
            u64 r0 = ((u64 (*)(u64, u64))v4)(v2, a2);
            if ((((u32)r0 >> 0) & 1) == 0) {
                m25 = r0;
                break;
            } else {
                u64 v5 = self->mUnk2E0;
                At<u64>(frame, 0x18) = 0x0;
                u64 v6 = At<u64>((void*)v5, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x48);
                u64 r1 = ((u64 (*)(u64, u32, void*))v7)(v5, 0x0, (frame + 0x18));
                f32 m0;
                if ((((u32)r1 >> 0) & 1) == 0) {
                    m0 = 0.0f;
                } else {
                    u64 v8 = At<u64>(frame, 0x18);
                    f32 t0 = (f32)(u64)v8;
                    f32 t1 = t0 / 1000.0f;
                    m0 = t1;
                }
                u64 v9 = self->mUnk320;
                u32 v10 = self->mUnk310;
                u64 t2 = (u64)((v9 == (u64)((u64)self + 0x314)) ? (u64)((u64)self + 0x320) : v9);
                u64 t3 = (u64)(t2 - 0x4ull);
                self->mUnk320 = t3;
                At<f32>((void*)t2, -0x4) = m0;
                if (v10 != 0x3u) {
                    u32 v11 = self->mUnk310;
                    u32 t4 = (u32)(v11 + 0x1u);
                    self->mUnk310 = t4;
                } else {
                    u64 v12 = self->mUnk320;
                    self->mUnk328 = v12;
                }
                u64 v13 = (u64)(s32)self->mUnk2A0;
                u64 t5 = (u64)((u64)((u64)self + 0x2A0) + (v13 << 4));
                u64 v14 = self->mUnk2E0;
                At<u64>((void*)t5, 0x8) = v14;
                u64 v15 = self->mUnk2E8;
                At<u64>((void*)t5, 0x10) = v15;
                for (;;) {
                    u32 t6 = __atomic_load_n((u32*)((u8*)v15 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t7 = (u32)(t6 + 0x1u);
                    u32 t8 = t6;
                    u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v15 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t9 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v16 = self->mUnk2A0;
                u32 t10 = (u32)(v16 + 0x1u);
                self->mUnk2A0 = t10;
                u64 v17 = self->mUnk2E8;
                u32 m5;
                for (;;) {
                    u32 t11 = __atomic_load_n((u32*)((u8*)v17 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t12 = (u32)(t11 - 0x1u);
                    u32 t13 = t11;
                    u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v17 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t14 != 0) {
                        continue;
                    } else {
                        m5 = t12;
                        break;
                    }
                }
                u64 m13;
                u64 m11;
                if ((s32)m5 <= (s32)0x0u) {
                    u64 v18 = self->mUnk2E8;
                    At<void*>(frame, 0x10) = (u8*)self + 0x2F0;
                    u64 v19 = At<u64>((void*)v18, 0x0);
                    u64 v20 = At<u64>((void*)v19, 0x8);
                    u64 r2 = ((u64 (*)(u64, f32, f32))v20)(v18, m0, JUNK_S(1));
                    u64 v21 = At<u64>(frame, 0x10);
                    m13 = v21;
                    m11 = r2;
                } else {
                    m13 = (u64)((u64)self + 0x2F0);
                    m11 = r1;
                }
                u64 v22 = (u64)(s32)self->mUnk2D8;
                u64 t15 = (u64)((u64)((u64)self + 0x2E0) + (v22 << 4));
                if (t15 == m13) {
                    self->mUnk2D8 = 0x0;
                    m25 = m11;
                    break;
                } else {
                    void* m24;
                    u64 m21;
                    u64 l2 = m11;
                    u64 l3 = m13;
                    u64 l4 = 0x0;
                    for (;;) {
                        u64 v23 = At<u64>((void*)l3, 0x0);
                        u64 t16 = (u64)((u64)((u64)self + 0x2E0) + (l4 << 4));
                        At<u64>((void*)t16, 0x0) = v23;
                        u64 v24 = At<u64>((void*)l3, 0x8);
                        At<u64>((void*)t16, 0x8) = v24;
                        At<u64>((void*)l3, 0x0) = 0x0;
                        At<u64>((void*)l3, 0x8) = v1;
                        for (;;) {
                            u32 t17 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t18 = (u32)(t17 + 0x1u);
                            u32 t19 = t17;
                            u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t20 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v25 = At<u64>((void*)l3, 0x8);
                        u32 m16;
                        for (;;) {
                            u32 t21 = __atomic_load_n((u32*)((u8*)v25 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t22 = (u32)(t21 - 0x1u);
                            u32 t23 = t21;
                            u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v25 + 0x8), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t24 != 0) {
                                continue;
                            } else {
                                m16 = t22;
                                break;
                            }
                        }
                        u64 m19;
                        u64 m20;
                        u64 m18;
                        if ((s32)m16 <= (s32)0x0u) {
                            u64 v26 = At<u64>((void*)l3, 0x8);
                            At<u64>(frame, 0x8) = l4;
                            At<u64>(frame, 0x10) = l3;
                            u64 v27 = At<u64>((void*)v26, 0x0);
                            u64 v28 = At<u64>((void*)v27, 0x8);
                            u64 r3 = ((u64 (*)(u64, f32, f32))v28)(v26, JUNK_S(0), JUNK_S(1));
                            u64 v29 = At<u64>(frame, 0x8);
                            u64 v30 = At<u64>(frame, 0x10);
                            m19 = v30;
                            m20 = v29;
                            m18 = r3;
                        } else {
                            m19 = l3;
                            m20 = l4;
                            m18 = l2;
                        }
                        u64 v31 = (u64)(s32)self->mUnk2D8;
                        u64 t25 = (u64)((u64)((u64)self + 0x2E0) + (v31 << 4));
                        if ((u64)((u64)m19 + 0x10) != t25) {
                            u64 nl2 = m18;
                            u64 nl3 = (u64)((u64)m19 + 0x10);
                            u64 nl4 = (u64)((u64)m20 + 0x1);
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            m24 = (u8*)m20 + 0x1;
                            m21 = m18;
                            break;
                        }
                    }
                    self->mUnk2D8 = (u32)(u64)(u64)m24;
                    if ((u32)(u64)(u64)m24 != 0) {
                        l1 = m21;
                        continue;
                    } else {
                        m25 = m21;
                        break;
                    }
                }
            }
        }
        m26 = m25;
    }
    u64 v32 = At<u64>(a1, 0x150);
    u32 v33 = At<u32>((void*)v32, 0x0);
    u64 m76;
    if (v33 == 0) {
        m76 = m26;
    } else {
        u64 v34 = At<u64>((void*)v32, 0x8);
        u32 v35 = At<u32>(a1, 0xB8);
        u32 v36 = At<u32>((void*)v34, 0x0);
        u64 t26 = (u64)((u64)v36 & 0xFFFFull);
        u64 m73;
        if (v35 <= (u32)t26) {
            m73 = m26;
        } else {
            u64 v37 = At<u64>(a1, 0xC0);
            u64 t27 = (u64)(t26 << 4);
            u64 t28 = (u64)((u8*)v37) + t27;
            u64 v38 = At<u64>((void*)t28, 0x0);
            u64 m70;
            if (v38 == 0) {
                m70 = m26;
            } else {
                u32 v39 = At<u32>((void*)v38, 0x28);
                u64 m67;
                if (v39 != v36) {
                    m67 = m26;
                } else {
                    u64 v40 = (u64)(s32)At<u32>((void*)v38, 0xE0);
                    if ((u32)v40 != 0) {
                        u64 v41 = At<u64>((void*)v38, 0xE8);
                        u64 t29 = (u64)(v40 << 2);
                        u64 l5 = v41;
                        u64 l6 = t29;
                        for (;;) {
                            u32 v42 = At<u32>((void*)l5, 0x0);
                            u64 v43 = self->mUnkB8;
                            u64 t30 = (u64)(v43 + ((u64)v42 << 5));
                            u32 v44 = At<u32>((void*)t30, 0x10);
                            u32 t31 = (u32)(v44 - 0x1u);
                            At<u32>((void*)t30, 0x10) = t31;
                            if (v44 == 0x1u) {
                                u32 v45 = At<u32>((void*)t30, 0x14);
                                if (!(v45 != 0x1u)) {
                                    At<u32>((void*)t30, 0x14) = 0x0;
                                }
                            }
                            u64 t32 = (u64)(l6 - 0x4ull);
                            if (l6 == 0x4ull) {
                                break;
                            } else {
                                u64 nl5 = (u64)((u64)l5 + 0x4);
                                u64 nl6 = t32;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            }
                        }
                    }
                    At<u32>((void*)v38, 0xE0) = 0x0;
                    u32 v46 = self->mUnk08;
                    u64 m65;
                    if (v46 == 0) {
                        u64 v47 = self->mUnkC8;
                        u64 v48 = At<u64>((void*)v47, 0x0);
                        u64 v49 = At<u64>((void*)v48, 0x20);
                        u64 r4 = ((u64 (*)(u64, u64, f32, f32))v49)(v47, a2, JUNK_S(0), JUNK_S(1));
                        u64 m62;
                        if ((((u32)r4 >> 0) & 1) == 0) {
                            m62 = r4;
                        } else {
                            u64 v50 = self->mUnkE8;
                            u64 v51 = At<u64>((void*)v50, 0x0);
                            u64 v52 = At<u64>((void*)v51, 0x20);
                            u64 r5 = ((u64 (*)(u64, u64))v52)(v50, a2);
                            u64 m55;
                            if ((((u32)r5 >> 0) & 1) == 0) {
                                m55 = r5;
                            } else {
                                u64 v53 = self->mUnkC8;
                                u64 v54 = At<u64>((void*)v53, 0x0);
                                u64 v55 = At<u64>((void*)v54, 0x28);
                                u64 r6 = ((u64 (*)(u64))v55)(v53);
                                u64 v56 = self->mUnkE8;
                                At<u64>(frame, 0x18) = 0x0;
                                u64 v57 = At<u64>((void*)v56, 0x0);
                                u64 v58 = At<u64>((void*)v57, 0x48);
                                u64 r7 = ((u64 (*)(u64, u32, void*))v58)(v56, 0x0, (frame + 0x18));
                                u32 v59 = (u32)At<u8>((void*)r6, 0x4);
                                u64 m49;
                                if (v59 != 0) {
                                    u32 v60 = self->mUnk10;
                                    u64 m39;
                                    if (v60 == 0) {
                                        self->mUnk260 = 0x0;
                                        self->mUnk258 = 0x0;
                                        self->mUnk250 = 0x0;
                                        m39 = r7;
                                    } else {
                                        u64 r8 = Fn_71008CC428((u8*)self + 0x8);
                                        m39 = r8;
                                    }
                                    m49 = m39;
                                } else {
                                    u64 v61 = self->mUnk268;
                                    u32 v62 = At<u32>((void*)r6, 0x0);
                                    u32 t33 = (u32)(v62 + (v62 << 1));
                                    u32 v63 = At<u32>((void*)v61, 0x0);
                                    u32 v64 = At<u32>((void*)v38, 0xA8);
                                    if (!(v64 <= v63)) {
                                        u64 v65 = At<u64>((void*)v38, 0xB0);
                                        if (!(v65 == 0)) {
                                            u64 t34 = (u64)(v65 + (u64)(u64)(u32)v63 * (u64)(u64)(u32)0x158u);
                                            u32 v66 = self->mUnk10;
                                            u32 v67 = self->mUnk14;
                                            u32 t35 = (u32)(v67 == 0 ? 0 : v66 / v67);
                                            u64 v68 = self->mUnkB8;
                                            u64 v69 = self->mUnkC0;
                                            u64 t36 = (u64)(v69 - v68);
                                            u64 t37 = (u64)(t36 >> 5);
                                            u32 t38 = (u32)(t35 + t33);
                                            At<u32>((void*)t34, 0xF8) = (u32)t37;
                                            At<u32>((void*)t34, 0xFC) = t35;
                                            At<u32>((void*)t34, 0x100) = t38;
                                            At<u8>((void*)t34, 0xF4) = 0x1;
                                            u64 t39 = (u64)(t36 & 0x1FFFFFFFE0ull);
                                            u64 v70 = self->mUnkB8;
                                            u64 t40 = (u64)(v70 + t39);
                                            u32 v71 = At<u32>((void*)t40, 0x10);
                                            u32 t41 = (u32)(v71 + 0x1u);
                                            At<u32>((void*)t40, 0x10) = t41;
                                        }
                                    }
                                    u32 v72 = self->mUnk10;
                                    u32 v73 = self->mUnk14;
                                    self->mUnk260 = 0x0;
                                    self->mUnk258 = 0x0;
                                    u32 t42 = (u32)(v72 + v73 * t33);
                                    self->mUnk250 = 0x0;
                                    self->mUnk10 = t42;
                                    m49 = r7;
                                }
                                self->mUnk08 = 0x1;
                                m55 = m49;
                            }
                            m62 = m55;
                        }
                        m65 = m62;
                    } else {
                        m65 = m26;
                    }
                    m67 = m65;
                }
                m70 = m67;
            }
            m73 = m70;
        }
        m76 = m73;
    }

}
