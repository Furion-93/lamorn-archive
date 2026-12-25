// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEF18 __asm__("g_71013BEF18");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_71002FBFEC(u64, void*, f32) __asm__("Fn_71002FBFEC");
u64 Fn_7100414640(u64, void*) __asm__("Fn_7100414640");

struct Obj211ADC {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
};

u64 Fn_7100211ADC(Obj211ADC* self, u8* a1, u8* a2) __asm__("Fn_7100211ADC");

// 0x7100211ADC
u64 Fn_7100211ADC(Obj211ADC* self, u8* a1, u8* a2) {
    alignas(1) u8 locF[0x1];
    u64 v0 = At<u64>(a1, 0x6F0260);
    u64 v1 = At<u64>((void*)v0, 0x30);
    u64 v2 = At<u64>((void*)v0, 0x38);
    void* m52;
    void* m48;
    u64 m51;
    u64 m50;
    if (v1 == v2) {
        u64 v3 = At<u64>((void*)v0, 0x570);
        u64 v4 = At<u64>((void*)v0, 0x568);
        void* m24;
        void* m20;
        u64 m23;
        u64 m22;
        if ((u8*)v4 == (u8*)v3) {
            u64 v5 = At<u64>((void*)v0, 0xAA8);
            u64 v6 = At<u64>((void*)v0, 0xAA0);
            u64 v7 = (u64)Got_7101822E08;
            void* m7;
            void* m4;
            u64 m6;
            u64 m5;
            if (v6 == v5) {
                m7 = (u8*)v7 + 0x8;
                m4 = self;
                m6 = 0x0;
                m5 = v7;
            } else {
                u32 v8 = self->mUnk08;
                void* m2;
                u64 m1;
                u64 m0;
                u64 l0 = v6;
                for (;;) {
                    u64 v9 = At<u64>((void*)l0, 0x10);
                    u32 v10 = At<u32>((void*)v9, 0xC);
                    if (v10 == v8) {
                        u64 v11 = At<u64>((void*)l0, 0x18);
                        m2 = (u8*)v11 + 0x8;
                        m1 = v9;
                        m0 = v11;
                        break;
                    } else {
                        u64 v12 = At<u64>((void*)l0, 0x8);
                        if (v12 != v5) {
                            l0 = v12;
                            continue;
                        } else {
                            m2 = (u8*)v7 + 0x8;
                            m1 = 0x0;
                            m0 = v7;
                            break;
                        }
                    }
                }
                m7 = m2;
                m4 = self;
                m6 = m1;
                m5 = m0;
            }
            m24 = m7;
            m20 = m4;
            m23 = m6;
            m22 = m5;
        } else {
            u32 v13 = self->mUnk08;
            void* m18;
            u64 m17;
            u64 m16;
            u64 l1 = v4;
            for (;;) {
                u64 v14 = At<u64>((void*)l1, 0x10);
                u32 v15 = At<u32>((void*)v14, 0xC);
                if (v15 == v13) {
                    u64 v16 = At<u64>((void*)l1, 0x18);
                    m18 = (u8*)v16 + 0x8;
                    m17 = v14;
                    m16 = v16;
                    break;
                } else {
                    u64 v17 = At<u64>((void*)l1, 0x8);
                    if (v17 != v3) {
                        l1 = v17;
                        continue;
                    } else {
                        u64 v18 = At<u64>((void*)v0, 0xAA8);
                        u64 v19 = At<u64>((void*)v0, 0xAA0);
                        u64 v20 = (u64)Got_7101822E08;
                        if (v19 == v18) {
                            m18 = (u8*)v20 + 0x8;
                            m17 = 0x0;
                            m16 = v20;
                            break;
                        } else {
                            u32 v21 = self->mUnk08;
                            void* m11;
                            u64 m10;
                            u64 m9;
                            u64 l2 = v19;
                            for (;;) {
                                u64 v22 = At<u64>((void*)l2, 0x10);
                                u32 v23 = At<u32>((void*)v22, 0xC);
                                if (v23 == v21) {
                                    u64 v24 = At<u64>((void*)l2, 0x18);
                                    m11 = (u8*)v24 + 0x8;
                                    m10 = v22;
                                    m9 = v24;
                                    break;
                                } else {
                                    u64 v25 = At<u64>((void*)l2, 0x8);
                                    if (v25 != v18) {
                                        l2 = v25;
                                        continue;
                                    } else {
                                        m11 = (u8*)v20 + 0x8;
                                        m10 = 0x0;
                                        m9 = v20;
                                        break;
                                    }
                                }
                            }
                            m18 = m11;
                            m17 = m10;
                            m16 = m9;
                            break;
                        }
                    }
                }
            }
            m24 = m18;
            m20 = self;
            m23 = m17;
            m22 = m16;
        }
        m52 = m24;
        m48 = m20;
        m51 = m23;
        m50 = m22;
    } else {
        u32 v26 = self->mUnk08;
        void* m46;
        u64 m45;
        u64 m44;
        u64 l3 = v1;
        for (;;) {
            u64 v27 = At<u64>((void*)l3, 0x10);
            u32 v28 = At<u32>((void*)v27, 0xC);
            if (v28 == v26) {
                u64 v29 = At<u64>((void*)l3, 0x18);
                m46 = (u8*)v29 + 0x8;
                m45 = v27;
                m44 = v29;
                break;
            } else {
                u64 v30 = At<u64>((void*)l3, 0x8);
                if (v30 != v2) {
                    l3 = v30;
                    continue;
                } else {
                    u64 v31 = At<u64>((void*)v0, 0x570);
                    u64 v32 = At<u64>((void*)v0, 0x568);
                    if (v32 == v31) {
                        u64 v33 = At<u64>((void*)v0, 0xAA8);
                        u64 v34 = At<u64>((void*)v0, 0xAA0);
                        u64 v35 = (u64)Got_7101822E08;
                        if (v34 == v33) {
                            m46 = (u8*)v35 + 0x8;
                            m45 = 0x0;
                            m44 = v35;
                            break;
                        } else {
                            u32 v36 = self->mUnk08;
                            void* m28;
                            u64 m27;
                            u64 m26;
                            u64 l4 = v34;
                            for (;;) {
                                u64 v37 = At<u64>((void*)l4, 0x10);
                                u32 v38 = At<u32>((void*)v37, 0xC);
                                if (v38 == v36) {
                                    u64 v39 = At<u64>((void*)l4, 0x18);
                                    m28 = (u8*)v39 + 0x8;
                                    m27 = v37;
                                    m26 = v39;
                                    break;
                                } else {
                                    u64 v40 = At<u64>((void*)l4, 0x8);
                                    if (v40 != v33) {
                                        l4 = v40;
                                        continue;
                                    } else {
                                        m28 = (u8*)v35 + 0x8;
                                        m27 = 0x0;
                                        m26 = v35;
                                        break;
                                    }
                                }
                            }
                            m46 = m28;
                            m45 = m27;
                            m44 = m26;
                            break;
                        }
                    } else {
                        u32 v41 = self->mUnk08;
                        void* m39;
                        u64 m38;
                        u64 m37;
                        u64 l5 = v32;
                        for (;;) {
                            u64 v42 = At<u64>((void*)l5, 0x10);
                            u32 v43 = At<u32>((void*)v42, 0xC);
                            if (v43 == v41) {
                                u64 v44 = At<u64>((void*)l5, 0x18);
                                m39 = (u8*)v44 + 0x8;
                                m38 = v42;
                                m37 = v44;
                                break;
                            } else {
                                u64 v45 = At<u64>((void*)l5, 0x8);
                                if (v45 != v31) {
                                    l5 = v45;
                                    continue;
                                } else {
                                    u64 v46 = At<u64>((void*)v0, 0xAA8);
                                    u64 v47 = At<u64>((void*)v0, 0xAA0);
                                    u64 v48 = (u64)Got_7101822E08;
                                    if (v47 == v46) {
                                        m39 = (u8*)v48 + 0x8;
                                        m38 = 0x0;
                                        m37 = v48;
                                        break;
                                    } else {
                                        u32 v49 = self->mUnk08;
                                        void* m32;
                                        u64 m31;
                                        u64 m30;
                                        u64 l6 = v47;
                                        for (;;) {
                                            u64 v50 = At<u64>((void*)l6, 0x10);
                                            u32 v51 = At<u32>((void*)v50, 0xC);
                                            if (v51 == v49) {
                                                u64 v52 = At<u64>((void*)l6, 0x18);
                                                m32 = (u8*)v52 + 0x8;
                                                m31 = v50;
                                                m30 = v52;
                                                break;
                                            } else {
                                                u64 v53 = At<u64>((void*)l6, 0x8);
                                                if (v53 != v46) {
                                                    l6 = v53;
                                                    continue;
                                                } else {
                                                    m32 = (u8*)v48 + 0x8;
                                                    m31 = 0x0;
                                                    m30 = v48;
                                                    break;
                                                }
                                            }
                                        }
                                        m39 = m32;
                                        m38 = m31;
                                        m37 = m30;
                                        break;
                                    }
                                }
                            }
                        }
                        m46 = m39;
                        m45 = m38;
                        m44 = m37;
                        break;
                    }
                }
            }
        }
        m52 = m46;
        m48 = self;
        m51 = m45;
        m50 = m44;
    }
    for (;;) {
        u32 t0 = __atomic_load_n((u32*)((u8*)m52), __ATOMIC_ACQUIRE);
        u32 t1 = (u32)(t0 + 0x1u);
        u32 t2 = t0;
        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m52), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t3 != 0) {
            continue;
        } else {
            break;
        }
    }
    u32 v54 = (u32)At<u8>(a2, 0x1C);
    u64 v55 = At<u64>((void*)m48, 0x30);
    u32 t4 = (u32)(v54 & 0xF8u);
    u64 v56 = At<u64>(a2, 0x20);
    u32 t5 = (u32)(t4 | 0x2u);
    At<u8>(a2, 0x1C) = (u8)t5;
    u64 v57 = At<u64>(a2, 0x0);
    u64 v58 = At<u64>((void*)v57, 0x20);
    ((void (*)(void*, void*, void*))v58)(a2, a1, (locF + 0x0));
    u64 v59 = At<u64>(a2, 0x0);
    u64 v60 = At<u64>((void*)v59, 0x60);
    u64 r1 = ((u64 (*)(void*, void*))v60)(a2, a1);
    u32 v61 = (u32)At<u8>((void*)v56, 0x1C);
    u32 t6 = (u32)(v61 & 0x7u);
    u64 m78;
    if (t6 != 0x3u) {
        m78 = r1;
    } else {
        u64 v62 = At<u64>(a2, 0x0);
        u64 v63 = At<u64>((void*)v62, 0x28);
        u64 r2 = ((u64 (*)(void*, void*))v63)(a2, a1);
        u32 v64 = (u32)At<u8>((void*)v55, 0x68);
        u64 m72;
        if (v64 == 0) {
            m72 = r2;
        } else {
            u32 v65 = At<u32>(a1, 0x6F0934);
            if (!(v65 != 0xBu)) {
                f32 v66 = G_71013BEF18;
                for (;;) {
                    u64 r3 = Fn_71002FBFEC(m51, a1, v66);
                    if ((((u32)r3 >> 0) & 1) == 0) {
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 r4 = Fn_7100414640(m51, a1);
            m72 = r4;
        }
        m78 = m72;
    }
    u32 m81;
    for (;;) {
        u32 t7 = __atomic_load_n((u32*)((u8*)m50 + 0x8), __ATOMIC_ACQUIRE);
        u32 t8 = (u32)(t7 - 0x1u);
        u32 t9 = t7;
        u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m50 + 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t10 != 0) {
            continue;
        } else {
            m81 = t8;
            break;
        }
    }
    u64 m86;
    if ((s32)m81 <= (s32)0x0u) {
        u64 v67 = At<u64>((void*)m50, 0x0);
        u64 v68 = At<u64>((void*)v67, 0x8);
        u64 r5 = ((u64 (*)(u64))v68)(m50);
        m86 = r5;
    } else {
        m86 = m78;
    }
    return m86;
}
