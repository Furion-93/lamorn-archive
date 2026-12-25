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

extern u64 G_71018239B0 __asm__("g_71018239B0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_7100423AD8(void*) __asm__("Fn_7100423AD8");
void Fn_7100423D90(void*, u64, u64) __asm__("Fn_7100423D90");
void Fn_7100424130(void*, void*) __asm__("Fn_7100424130");
void Fn_7100A9982C(void*) __asm__("Fn_7100A9982C");
Result Fn_TransformAabb(void*, void*) __asm__("_Z13TransformAabbRK4AabbRK5Mtx34");
Result Fn_TransformedBoxB55FC4_GetBox(void*) __asm__("_ZN20TransformedBoxB55FC46GetBoxEv");

struct Obj423780 {
    u8 mPad0[0x35];
    u8 mUnk35;  // 0x35
    u8 mPad36[0x2];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u8 mPad50[0x40];
    u8 mUnk90;  // 0x90
    u8 mPad91[0x17];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x20];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x10];
    u32 mUnkE4;  // 0xE4
    u8 mPadE8[0x30];
    u64 mUnk118;  // 0x118
    u8 mPad120[0x10];
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u8 mUnk150;  // 0x150
    u8 mPad151[0x17];
    u32 mUnk168;  // 0x168
    u8 mPad16C[0x4];
    u64 mUnk170;  // 0x170
    u8 mPad178[0x9A];
    u8 mUnk212;  // 0x212
    u8 mPad213[0x159];
    u32 mUnk36C;  // 0x36C
    u32 mUnk370;  // 0x370
    u8 mPad374[0x4];
    u64 mUnk378;  // 0x378
    u32 mUnk380;  // 0x380
    u8 mPad384[0x61];
    u8 mUnk3E5;  // 0x3E5
};

void Init423780(Obj423780* self, u64 a1);

// 0x7100423780
void Init423780(Obj423780* self, u64 a1) {
    alignas(16) u8 frame[0x70];
    u32 v0 = (u32)self->mUnk35;
    self->mUnkD0 = 0xFFFFFFFF;
    At<u64>(self, 0xD4) = 0x0;
    At<u64>(self, 0xDC) = 0x0;
    u32 t0 = (u32)(v0 & 0xFFFFFFFDu);
    self->mUnkE4 = 0x0;
    self->mUnk35 = (u8)t0;
    u64 v1 = self->mUnk118;
    if (!(v1 == 0)) {
        for (;;) {
            u32 t1 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
            u32 t2 = (u32)(t1 + 0x1u);
            u32 t3 = t1;
            u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t4 != 0) {
                continue;
            } else {
                break;
            }
        }
        At<u64>(frame, 0x0) = 0x0;
        At<void*>(frame, 0x8) = G_7101825338;
        for (;;) {
            u32 t5 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
            u32 t6 = (u32)(t5 + 0x1u);
            u32 t7 = t5;
            u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t8 != 0) {
                continue;
            } else {
                break;
            }
        }
        At<u32>(frame, 0x18) = 0x0;
        At<u64>(frame, 0x10) = 0xFFFFFFFF;
        u64 v2 = At<u64>((void*)v1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x10);
        ((void (*)(u64, void*))v3)(v1, (frame + 0x0));
        u64 v4 = At<u64>(frame, 0x8);
        u32 m5;
        for (;;) {
            u32 t9 = __atomic_load_n((u32*)((u8*)v4 + 0x8), __ATOMIC_ACQUIRE);
            u32 t10 = (u32)(t9 - 0x1u);
            u32 t11 = t9;
            u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t12 != 0) {
                continue;
            } else {
                m5 = t10;
                break;
            }
        }
        if ((s32)m5 <= (s32)0x0u) {
            u64 v5 = At<u64>(frame, 0x8);
            u64 v6 = At<u64>((void*)v5, 0x0);
            u64 v7 = At<u64>((void*)v6, 0x8);
            ((void (*)(u64))v7)(v5);
        }
        u32 m13;
        for (;;) {
            u32 t13 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
            u32 t14 = (u32)(t13 - 0x1u);
            u32 t15 = t13;
            u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t16 != 0) {
                continue;
            } else {
                m13 = t14;
                break;
            }
        }
        if ((s32)m13 <= (s32)0x0u) {
            u64 v8 = At<u64>(G_7101825338, 0);
            u64 v9 = At<u64>((void*)v8, 0x8);
            ((void (*)(void*))v9)(G_7101825338);
        }
    }
    u32 v10 = (u32)self->mUnk90;
    u32 m155;
    u64 m154;
    if (v10 == 0) {
        Fn_7100423D90((u8*)self + 0x50, a1, 0x0);
        u32 v11 = (u32)self->mUnk90;
        u64 v12 = self->mUnkA8;
        u32 m81;
        u64 m80;
        if (v11 == 0) {
            m81 = v11;
            m80 = v12;
        } else {
            u32 m72;
            u64 m71;
            if (v12 == 0) {
                m72 = v11;
                m71 = v12;
            } else {
                u64 v13 = G_71018239B0;
                u32 v14 = (u32)self->mUnk3E5;
                At<u8>(frame, 0x8) = 0x1;
                At<u8>(frame, 0x3C) = 0x0;
                u32 t17 = (u32)((v14 >> 4) & 0x1);
                At<void*>(frame, 0x0) = (u8*)v13 + 0x10;
                u64 v15 = (u64)(s32)self->mUnk168;
                At<u8>(frame, 0x9) = (u8)t17;
                if ((u32)v15 != 0) {
                    u64 v16 = self->mUnk170;
                    u64 t18 = (u64)(v15 << 3);
                    u64 m30;
                    u64 l0 = v16;
                    u64 l1 = t18;
                    for (;;) {
                        u64 v17 = At<u64>((void*)l0, 0x0);
                        u64 v18 = At<u64>((void*)v17, 0x0);
                        u64 v19 = At<u64>((void*)v18, 0x38);
                        u64 r4 = ((u64 (*)(u64, void*, void*))v19)(v17, (frame + 0x0), (frame + 0x3C));
                        u64 t19 = (u64)(l1 - 0x8ull);
                        if (l1 != 0x8ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x8);
                            u64 nl1 = t19;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m30 = r4;
                            break;
                        }
                    }
                    u32 v20 = (u32)At<u8>(frame, 0x3C);
                    if (!(((v20 >> 0) & 1) == 0)) {
                        u64 v21 = (u64)(s32)self->mUnk168;
                        u32 m47;
                        if ((u32)v21 != 0) {
                            u64 v22 = self->mUnk170;
                            u64 t20 = (u64)(v21 << 3);
                            u32 m39;
                            u64 l2 = m30;
                            u64 l3 = 0x0;
                            u64 l4 = v22;
                            u64 l5 = t20;
                            for (;;) {
                                u64 v23 = At<u64>((void*)l4, 0x0);
                                u64 v24 = At<u64>((void*)v23, 0x0);
                                u64 v25 = At<u64>((void*)v24, 0x18);
                                u64 r5 = ((u64 (*)(u64))v25)(v23);
                                u32 t21 = (u32)((u32)r5 | (u32)l3);
                                u64 t22 = (u64)(l5 - 0x8ull);
                                if (l5 == 0x8ull) {
                                    m39 = t21;
                                    break;
                                } else {
                                    u64 nl2 = r5;
                                    u64 nl3 = (u64)t21;
                                    u64 nl4 = (u64)((u64)l4 + 0x8);
                                    u64 nl5 = t22;
                                    l2 = nl2;
                                    l3 = nl3;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                }
                            }
                            m47 = m39;
                        } else {
                            m47 = 0x0;
                        }
                        self->mUnk150 = (u8)m47;
                    }
                }
                Fn_7100423AD8(self);
                u32 v26 = (u32)self->mUnk90;
                u64 v27 = self->mUnkA8;
                m72 = v26;
                m71 = v27;
            }
            m81 = m72;
            m80 = m71;
        }
        m155 = m81;
        m154 = m80;
    } else {
        u64 v28 = self->mUnkA8;
        u32 m146;
        u64 m145;
        if (v28 == 0) {
            Fn_7100423D90((u8*)self + 0x50, a1, 0x0);
            u32 v29 = (u32)self->mUnk90;
            u64 v30 = self->mUnkA8;
            u32 m137;
            u64 m136;
            u32 m128;
            u64 m127;
            if ((v29 == 0) || (v30 == 0)) {
                m137 = v29;
                m136 = v30;
            } else {
                u64 v31 = G_71018239B0;
                u32 v32 = (u32)self->mUnk3E5;
                At<u8>(frame, 0x8) = 0x1;
                At<u8>(frame, 0x3C) = 0x0;
                u32 t23 = (u32)((v32 >> 4) & 0x1);
                At<void*>(frame, 0x0) = (u8*)v31 + 0x10;
                u64 v33 = (u64)(s32)self->mUnk168;
                At<u8>(frame, 0x9) = (u8)t23;
                if ((u32)v33 != 0) {
                    u64 v34 = self->mUnk170;
                    u64 t24 = (u64)(v33 << 3);
                    u64 m86;
                    u64 l6 = v34;
                    u64 l7 = t24;
                    for (;;) {
                        u64 v35 = At<u64>((void*)l6, 0x0);
                        u64 v36 = At<u64>((void*)v35, 0x0);
                        u64 v37 = At<u64>((void*)v36, 0x38);
                        u64 r8 = ((u64 (*)(u64, void*, void*))v37)(v35, (frame + 0x0), (frame + 0x3C));
                        u64 t25 = (u64)(l7 - 0x8ull);
                        if (l7 != 0x8ull) {
                            u64 nl6 = (u64)((u64)l6 + 0x8);
                            u64 nl7 = t25;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            m86 = r8;
                            break;
                        }
                    }
                    u32 v38 = (u32)At<u8>(frame, 0x3C);
                    if (!(((v38 >> 0) & 1) == 0)) {
                        u64 v39 = (u64)(s32)self->mUnk168;
                        u32 m103;
                        if ((u32)v39 != 0) {
                            u64 v40 = self->mUnk170;
                            u64 t26 = (u64)(v39 << 3);
                            u32 m95;
                            u64 l8 = m86;
                            u64 l9 = 0x0;
                            u64 l10 = v40;
                            u64 l11 = t26;
                            for (;;) {
                                u64 v41 = At<u64>((void*)l10, 0x0);
                                u64 v42 = At<u64>((void*)v41, 0x0);
                                u64 v43 = At<u64>((void*)v42, 0x18);
                                u64 r9 = ((u64 (*)(u64))v43)(v41);
                                u32 t27 = (u32)((u32)r9 | (u32)l9);
                                u64 t28 = (u64)(l11 - 0x8ull);
                                if (l11 == 0x8ull) {
                                    m95 = t27;
                                    break;
                                } else {
                                    u64 nl8 = r9;
                                    u64 nl9 = (u64)t27;
                                    u64 nl10 = (u64)((u64)l10 + 0x8);
                                    u64 nl11 = t28;
                                    l8 = nl8;
                                    l9 = nl9;
                                    l10 = nl10;
                                    l11 = nl11;
                                    continue;
                                }
                            }
                            m103 = m95;
                        } else {
                            m103 = 0x0;
                        }
                        self->mUnk150 = (u8)m103;
                    }
                }
                Fn_7100423AD8(self);
                u32 v44 = (u32)self->mUnk90;
                u64 v45 = self->mUnkA8;
                m128 = v44;
                m127 = v45;
                m137 = m128;
                m136 = m127;
            }
            m146 = m137;
            m145 = m136;
        } else {
            m146 = 0x1;
            m145 = v28;
        }
        m155 = m146;
        m154 = m145;
    }
    if (!(m155 == 0)) {
        if (!(m154 == 0)) {
            u64 v46 = self->mUnk130;
            if (v46 == 0) {
                new ((frame + 0x0)) Result(Fn_TransformedBoxB55FC4_GetBox((u8*)self + 0x50));
            } else {
                u32 v47 = (u32)self->mUnk212;
                if (v47 != 0) {
                    new ((frame + 0x0)) Result(Fn_TransformAabb((u8*)self + 0x138, (u8*)self + 0x58));
                } else {
                    u64 v48 = self->mUnk138;
                    u64 v49 = self->mUnk140;
                    At<u64>(frame, 0x0) = v48;
                    At<u64>(frame, 0x8) = v49;
                    u64 v50 = self->mUnk148;
                    At<u64>(frame, 0x10) = v50;
                }
            }
            u64 v51 = At<u64>(frame, 0x0);
            u64 v52 = At<u64>(frame, 0x8);
            u32 v53 = self->mUnk370;
            self->mUnk38 = v51;
            self->mUnk40 = v52;
            u64 v54 = At<u64>(frame, 0x10);
            self->mUnk48 = v54;
            if (v53 != 0) {
                u64 l12 = 0x0;
                u64 l13 = v52;
                for (;;) {
                    u32 v55 = self->mUnk36C;
                    u32 t29 = (u32)(v55 >> ((u32)l12 & 31));
                    if (((t29 >> 0) & 1) != 0) {
                        u32 v56 = (u32)self->mUnk90;
                        if (!(v56 == 0)) {
                            u64 v57 = self->mUnkA8;
                            if (!(v57 == 0)) {
                                u64 v58 = self->mUnk378;
                                u64 t30 = (u64)(l12 << 4);
                                u64 t31 = (u64)((u8*)v58) + t30;
                                u64 v59 = At<u64>((void*)t31, 0x0);
                                u64 v60 = (u64)(s32)self->mUnk168;
                                At<u8>(frame, 0x0) = 0x0;
                                if (!((u32)v60 == 0)) {
                                    u64 v61 = self->mUnk170;
                                    u64 t32 = (u64)(v60 << 3);
                                    u64 m160;
                                    u64 l14 = v61;
                                    u64 l15 = t32;
                                    for (;;) {
                                        u64 v62 = At<u64>((void*)l14, 0x0);
                                        u64 v63 = At<u64>((void*)v62, 0x0);
                                        u64 v64 = At<u64>((void*)v63, 0x38);
                                        u64 r13 = ((u64 (*)(u64, u64, void*))v64)(v62, v59, (frame + 0x0));
                                        u64 t33 = (u64)(l15 - 0x8ull);
                                        if (l15 != 0x8ull) {
                                            u64 nl14 = (u64)((u64)l14 + 0x8);
                                            u64 nl15 = t33;
                                            l14 = nl14;
                                            l15 = nl15;
                                            continue;
                                        } else {
                                            m160 = r13;
                                            break;
                                        }
                                    }
                                    u32 v65 = (u32)At<u8>(frame, 0x0);
                                    if (!(((v65 >> 0) & 1) == 0)) {
                                        u64 v66 = (u64)(s32)self->mUnk168;
                                        u32 m177;
                                        if ((u32)v66 != 0) {
                                            u64 v67 = self->mUnk170;
                                            u64 t34 = (u64)(v66 << 3);
                                            u32 m169;
                                            u64 l16 = m160;
                                            u64 l17 = 0x0;
                                            u64 l18 = v67;
                                            u64 l19 = t34;
                                            for (;;) {
                                                u64 v68 = At<u64>((void*)l18, 0x0);
                                                u64 v69 = At<u64>((void*)v68, 0x0);
                                                u64 v70 = At<u64>((void*)v69, 0x18);
                                                u64 r14 = ((u64 (*)(u64))v70)(v68);
                                                u32 t35 = (u32)((u32)r14 | (u32)l17);
                                                u64 t36 = (u64)(l19 - 0x8ull);
                                                if (l19 == 0x8ull) {
                                                    m169 = t35;
                                                    break;
                                                } else {
                                                    u64 nl16 = r14;
                                                    u64 nl17 = (u64)t35;
                                                    u64 nl18 = (u64)((u64)l18 + 0x8);
                                                    u64 nl19 = t36;
                                                    l16 = nl16;
                                                    l17 = nl17;
                                                    l18 = nl18;
                                                    l19 = nl19;
                                                    continue;
                                                }
                                            }
                                            m177 = m169;
                                        } else {
                                            m177 = 0x0;
                                        }
                                        self->mUnk150 = (u8)m177;
                                    }
                                }
                            }
                        }
                    }
                    if ((u64)((u64)l12 + 0x1) != (u64)v53) {
                        l12 = (u64)((u64)l12 + 0x1);
                        continue;
                    } else {
                        break;
                    }
                }
                self->mUnk36C = 0x0;
            }
            u32 v71 = self->mUnk380;
            if (v71 != 0) {
                Fn_7100424130((u8*)self + 0x50, (u8*)self + 0x380);
                Fn_7100A9982C((u8*)self + 0x380);
            }
        }
    }
}
