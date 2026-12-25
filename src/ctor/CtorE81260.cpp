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

u64 Fn_71002E2E50(void*, void*) __asm__("Fn_71002E2E50");
Result Fn_7100E81590(u64, u64, u64) __asm__("Fn_7100E81590");
u64 Fn_7100ECB324(u64) __asm__("Fn_7100ECB324");
u64 Fn_ReservePacked16HeapArray(void*, u64) __asm__("_Z24ReservePacked16HeapArrayP9HeapArrayI8Packed16Em");

struct ObjE81260 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

void InitE81260(ObjE81260* self, u64 a1, u8* a2, u8* a3);

// 0x7100E81260
void InitE81260(ObjE81260* self, u64 a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x10];
    At<u32>(a3, 0x0) = 0x0;
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 r0 = Fn_ReservePacked16HeapArray(a3, v0);
    u32 v1 = self->mUnk00;
    u64 m192;
    if (v1 == 0) {
        m192 = r0;
    } else {
        u64 v2 = self->mUnk08;
        u64 m173;
        u64 l0 = v2;
        for (;;) {
            u64 v3 = At<u64>((void*)l0, 0x0);
            u32 v4 = At<u32>((void*)v3, 0xC0);
            u64 m155;
            if (v4 == 0) {
                m155 = 0x0;
            } else {
                u64 v5 = At<u64>((void*)v3, 0xC8);
                u64 m133;
                u64 m134;
                u64 m125;
                u64 l1 = 0x0;
                u64 l2 = 0x0;
                u64 l3 = v5;
                u64 l4 = (u64)v4;
                u64 l5 = v5;
                for (;;) {
                    u64 v6 = At<u64>(a2, 0x8);
                    u64 v7 = (u64)(s32)At<u32>(a2, 0x0);
                    u64 m120;
                    u64 m119;
                    u64 m117;
                    u64 m118;
                    u64 m109;
                    if ((u32)v7 == 0) {
                        u64 t0 = (u64)&((Stride<16>*)(v6))[v7];
                        u64 m31;
                        u64 m30;
                        u64 m28;
                        u64 m29;
                        u64 m23;
                        if (v6 == t0) {
                            u64 v8 = At<u64>((void*)l3, 0x0);
                            u64 v9 = At<u64>((void*)l3, 0x8);
                            new ((frame + 0x0)) Result(Fn_7100E81590(a1, v8, v9));
                            u64 v10 = At<u64>(frame, 0x0);
                            u64 m6;
                            u64 m4;
                            if (v10 == 0) {
                                m6 = l1;
                                m4 = v10;
                            } else {
                                u64 r2 = Fn_7100ECB324(v10);
                                u32 t1 = (u32)(((u32)r2 != 0x0u) ? 1 : 0);
                                u32 t2 = (u32)(t1 | (u32)l1);
                                m6 = (u64)t2;
                                m4 = r2;
                            }
                            u64 v11 = At<u64>(frame, 0x8);
                            u32 m9;
                            for (;;) {
                                u32 t3 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t4 = (u32)(t3 - 0x1u);
                                u32 t5 = t3;
                                u32 t6 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t5, t4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t6 != 0) {
                                    continue;
                                } else {
                                    m9 = t4;
                                    break;
                                }
                            }
                            u64 m14;
                            if ((s32)m9 <= (s32)0x0u) {
                                u64 v12 = At<u64>(frame, 0x8);
                                u64 v13 = At<u64>((void*)v12, 0x0);
                                u64 v14 = At<u64>((void*)v13, 0x8);
                                u64 r3 = ((u64 (*)(u64))v14)(v12);
                                m14 = r3;
                            } else {
                                m14 = m4;
                            }
                            u64 v15 = At<u64>((void*)v3, 0xC8);
                            u32 v16 = At<u32>((void*)v3, 0xC0);
                            m31 = v15;
                            m30 = (u64)v16;
                            m28 = m6;
                            m29 = l2;
                            m23 = m14;
                        } else {
                            m31 = l5;
                            m30 = l4;
                            m28 = l1;
                            m29 = 0x1;
                            m23 = 0x0;
                        }
                        m120 = m31;
                        m119 = m30;
                        m117 = m28;
                        m118 = m29;
                        m109 = m23;
                    } else {
                        u64 v17 = At<u64>((void*)l3, 0x0);
                        u64 t7 = (u64)(v7 << 4);
                        u64 m104;
                        u64 m103;
                        u64 m101;
                        u64 m102;
                        u64 m93;
                        u64 l6 = v6;
                        u64 l7 = t7;
                        for (;;) {
                            u64 v18 = At<u64>((void*)l6, 0x0);
                            if (v18 == v17) {
                                u64 v19 = At<u64>((void*)l6, 0x8);
                                u64 v20 = At<u64>((void*)l3, 0x8);
                                if ((u8*)v19 != (u8*)v20) {
                                    u64 t8 = (u64)(l7 - 0x10ull);
                                    if (l7 != 0x10ull) {
                                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x10;
                                        u64 nl7 = t8;
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    } else {
                                        u64 v21 = At<u64>((void*)l3, 0x8);
                                        new ((frame + 0x0)) Result(Fn_7100E81590(a1, v17, v21));
                                        u64 v22 = At<u64>(frame, 0x0);
                                        u64 m38;
                                        u64 m36;
                                        if (v22 == 0) {
                                            m38 = l1;
                                            m36 = v22;
                                        } else {
                                            u64 r5 = Fn_7100ECB324(v22);
                                            u32 t9 = (u32)(((u32)r5 != 0x0u) ? 1 : 0);
                                            u32 t10 = (u32)(t9 | (u32)l1);
                                            m38 = (u64)t10;
                                            m36 = r5;
                                        }
                                        u64 v23 = At<u64>(frame, 0x8);
                                        u32 m41;
                                        for (;;) {
                                            u32 t11 = __atomic_load_n((u32*)((u8*)v23 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t12 = (u32)(t11 - 0x1u);
                                            u32 t13 = t11;
                                            u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v23 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t14 != 0) {
                                                continue;
                                            } else {
                                                m41 = t12;
                                                break;
                                            }
                                        }
                                        u64 m46;
                                        if ((s32)m41 <= (s32)0x0u) {
                                            u64 v24 = At<u64>(frame, 0x8);
                                            u64 v25 = At<u64>((void*)v24, 0x0);
                                            u64 v26 = At<u64>((void*)v25, 0x8);
                                            u64 r6 = ((u64 (*)(u64))v26)(v24);
                                            m46 = r6;
                                        } else {
                                            m46 = m36;
                                        }
                                        u64 v27 = At<u64>((void*)v3, 0xC8);
                                        u32 v28 = At<u32>((void*)v3, 0xC0);
                                        m104 = v27;
                                        m103 = (u64)v28;
                                        m101 = m38;
                                        m102 = l2;
                                        m93 = m46;
                                        break;
                                    }
                                } else {
                                    u64 t15 = (u64)&((Stride<16>*)(v6))[v7];
                                    if ((u8*)l6 == (u8*)t15) {
                                        u64 v29 = At<u64>((void*)l3, 0x0);
                                        u64 v30 = At<u64>((void*)l3, 0x8);
                                        new ((frame + 0x0)) Result(Fn_7100E81590(a1, v29, v30));
                                        u64 v31 = At<u64>(frame, 0x0);
                                        u64 m57;
                                        u64 m55;
                                        if (v31 == 0) {
                                            m57 = l1;
                                            m55 = v31;
                                        } else {
                                            u64 r8 = Fn_7100ECB324(v31);
                                            u32 t16 = (u32)(((u32)r8 != 0x0u) ? 1 : 0);
                                            u32 t17 = (u32)(t16 | (u32)l1);
                                            m57 = (u64)t17;
                                            m55 = r8;
                                        }
                                        u64 v32 = At<u64>(frame, 0x8);
                                        u32 m60;
                                        for (;;) {
                                            u32 t18 = __atomic_load_n((u32*)((u8*)v32 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t19 = (u32)(t18 - 0x1u);
                                            u32 t20 = t18;
                                            u32 t21 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v32 + 0x8), &t20, t19, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t21 != 0) {
                                                continue;
                                            } else {
                                                m60 = t19;
                                                break;
                                            }
                                        }
                                        u64 m65;
                                        if ((s32)m60 <= (s32)0x0u) {
                                            u64 v33 = At<u64>(frame, 0x8);
                                            u64 v34 = At<u64>((void*)v33, 0x0);
                                            u64 v35 = At<u64>((void*)v34, 0x8);
                                            u64 r9 = ((u64 (*)(u64))v35)(v33);
                                            m65 = r9;
                                        } else {
                                            m65 = m55;
                                        }
                                        u64 v36 = At<u64>((void*)v3, 0xC8);
                                        u32 v37 = At<u32>((void*)v3, 0xC0);
                                        m104 = v36;
                                        m103 = (u64)v37;
                                        m101 = m57;
                                        m102 = l2;
                                        m93 = m65;
                                        break;
                                    } else {
                                        m104 = l5;
                                        m103 = l4;
                                        m101 = l1;
                                        m102 = 0x1;
                                        m93 = 0x0;
                                        break;
                                    }
                                }
                            } else {
                                u64 t22 = (u64)(l7 - 0x10ull);
                                if (l7 != 0x10ull) {
                                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x10;
                                    u64 nl7 = t22;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    u64 v38 = At<u64>((void*)l3, 0x8);
                                    new ((frame + 0x0)) Result(Fn_7100E81590(a1, v17, v38));
                                    u64 v39 = At<u64>(frame, 0x0);
                                    u64 m76;
                                    u64 m74;
                                    if (v39 == 0) {
                                        m76 = l1;
                                        m74 = v39;
                                    } else {
                                        u64 r11 = Fn_7100ECB324(v39);
                                        u32 t23 = (u32)(((u32)r11 != 0x0u) ? 1 : 0);
                                        u32 t24 = (u32)(t23 | (u32)l1);
                                        m76 = (u64)t24;
                                        m74 = r11;
                                    }
                                    u64 v40 = At<u64>(frame, 0x8);
                                    u32 m79;
                                    for (;;) {
                                        u32 t25 = __atomic_load_n((u32*)((u8*)v40 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t26 = (u32)(t25 - 0x1u);
                                        u32 t27 = t25;
                                        u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v40 + 0x8), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t28 != 0) {
                                            continue;
                                        } else {
                                            m79 = t26;
                                            break;
                                        }
                                    }
                                    u64 m84;
                                    if ((s32)m79 <= (s32)0x0u) {
                                        u64 v41 = At<u64>(frame, 0x8);
                                        u64 v42 = At<u64>((void*)v41, 0x0);
                                        u64 v43 = At<u64>((void*)v42, 0x8);
                                        u64 r12 = ((u64 (*)(u64))v43)(v41);
                                        m84 = r12;
                                    } else {
                                        m84 = m74;
                                    }
                                    u64 v44 = At<u64>((void*)v3, 0xC8);
                                    u32 v45 = At<u32>((void*)v3, 0xC0);
                                    m104 = v44;
                                    m103 = (u64)v45;
                                    m101 = m76;
                                    m102 = l2;
                                    m93 = m84;
                                    break;
                                }
                            }
                        }
                        m120 = m104;
                        m119 = m103;
                        m117 = m101;
                        m118 = m102;
                        m109 = m93;
                    }
                    u64 t29 = (u64)&((Stride<16>*)(m120))[(u64)(s32)(u32)m119];
                    if ((u64)(u64)((u8*)l3 + 0x10) != t29) {
                        u64 nl1 = m117;
                        u64 nl2 = m118;
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x10;
                        u64 nl4 = m119;
                        u64 nl5 = m120;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m133 = m117;
                        m134 = m118;
                        m125 = m109;
                        break;
                    }
                }
                u32 t30 = (u32)((u32)m133 | ~ (u32)m134);
                u64 m141;
                if (((t30 >> 0) & 1) != 0) {
                    m141 = m125;
                } else {
                    u64 v46 = At<u64>((void*)l0, 0x0);
                    u64 r13 = Fn_71002E2E50(a3, (u8*)v46 + 0x20);
                    m141 = r13;
                }
                m155 = m141;
            }
            u64 v47 = self->mUnk08;
            u64 v48 = (u64)(s32)self->mUnk00;
            u64 t31 = (u64)&((u64*)(v47))[v48];
            if ((u64)(u64)((u8*)l0 + 0x8) != t31) {
                l0 = (u64)(u64)(u8*)l0 + 0x8;
                continue;
            } else {
                m173 = m155;
                break;
            }
        }
        m192 = m173;
    }
}
