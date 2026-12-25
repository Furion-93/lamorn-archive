// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C8[] __asm__("g_71013CE3C8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_71001BE92C(void*, void*) __asm__("Fn_71001BE92C");
u64 Fn_71005C6CFC(u64, void*, u32, u32) __asm__("Fn_71005C6CFC");
u64 Fn_7100699A20(void*) __asm__("Fn_7100699A20");
u64 Fn_71006F8874(u64, void*, void*) __asm__("Fn_71006F8874");
u64 Fn_7100785974(u64, void*) __asm__("Fn_7100785974");
void Fn_7100877C78(void*, void*) __asm__("Fn_7100877C78");
u64 Fn_7100B4FD54(u64, void*) __asm__("Fn_7100B4FD54");

struct Obj1BEC20 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x64];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0xCD];
    u8 mUnk159;  // 0x159
};

void Init1BEC20(Obj1BEC20* self, u8* a1);

// 0x71001BEC20
void Init1BEC20(Obj1BEC20* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x6F0300);
    u32 v1 = At<u32>((void*)v0, 0x70);
    if ((u32)(v1 + 0x1u) == 0) {
        u64 v2 = At<u64>(a1, 0x6F0268);
        u64 v3 = At<u64>((void*)v2, 0x20);
        if (v3 == 0) {
        } else {
            u32 v4 = self->mUnk80;
            if ((u32)(v4 + 0x1u) == 0) {
            } else {
                u64 t0 = (u64)((u64)v4 & 0x1FFFFull);
                u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
                u64 v5 = At<u64>((void*)t2, 0x0);
                if (v5 == 0) {
                } else {
                    u32 v6 = At<u32>((void*)v5, 0x18);
                    if (v6 != v4) {
                    } else {
                        u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
                        u32 t3 = (u32)(v7 & 0x6u);
                        if (t3 != 0x2u) {
                        } else {
                            u64 v8 = At<u64>((void*)v5, 0x0);
                            u64 v9 = At<u64>((void*)v8, 0x10);
                            u64 r0 = ((u64 (*)(u64))v9)(v5);
                            if ((u32)r0 != 0x83CC17AAu) {
                            } else {
                                u64 v10 = At<u64>(a1, 0x6F0260);
                                u64 v11 = At<u64>((void*)v10, 0x30);
                                u64 v12 = At<u64>((void*)v10, 0x38);
                                u64 v13 = (u64)Got_7101822E08;
                                u64 m5;
                                u64 m10;
                                if (v11 == v12) {
                                    m5 = v13;
                                    m10 = 0x0;
                                } else {
                                    u64 v14 = At<u64>((void*)v5, 0x30);
                                    u64 v15 = At<u64>((void*)v14, 0x8);
                                    u64 m0;
                                    u64 m3;
                                    u64 l0 = v11;
                                    for (;;) {
                                        u64 v16 = At<u64>((void*)l0, 0x10);
                                        u64 v17 = At<u64>((void*)v16, 0x10);
                                        if (v17 == v15) {
                                            u64 v18 = At<u64>((void*)v16, 0x18);
                                            u64 v19 = At<u64>((void*)v14, 0x10);
                                            if (v18 != v19) {
                                                u64 v20 = At<u64>((void*)l0, 0x8);
                                                if (v20 != v12) {
                                                    l0 = v20;
                                                    continue;
                                                } else {
                                                    m0 = v13;
                                                    m3 = 0x0;
                                                    break;
                                                }
                                            } else {
                                                u64 v21 = At<u64>((void*)l0, 0x18);
                                                m0 = v21;
                                                m3 = v16;
                                                break;
                                            }
                                        } else {
                                            u64 v22 = At<u64>((void*)l0, 0x8);
                                            if (v22 != v12) {
                                                l0 = v22;
                                                continue;
                                            } else {
                                                m0 = v13;
                                                m3 = 0x0;
                                                break;
                                            }
                                        }
                                    }
                                    m5 = m0;
                                    m10 = m3;
                                }
                                for (;;) {
                                    u32 t4 = __atomic_load_n((u32*)((u8*)m5 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t5 = (u32)(t4 + 0x1u);
                                    u32 t6 = t4;
                                    u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m5 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t7 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 t8 = (u64)((m10 == 0x0ull) ? (u64)(u64)G_71013CE3C8 : (u64)(u64)((u8*)m10 + 0xC));
                                u32 v23 = At<u32>((void*)t8, 0x0);
                                u32 m15;
                                for (;;) {
                                    u32 t9 = __atomic_load_n((u32*)((u8*)m5 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t10 = (u32)(t9 - 0x1u);
                                    u32 t11 = t9;
                                    u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m5 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t12 != 0) {
                                        continue;
                                    } else {
                                        m15 = t10;
                                        break;
                                    }
                                }
                                if ((s32)m15 <= (s32)0x0u) {
                                    u64 v24 = At<u64>((void*)m5, 0x0);
                                    u64 v25 = At<u64>((void*)v24, 0x8);
                                    ((u64 (*)(u64))v25)(m5);
                                } else {
                                }
                                if ((u32)(v23 + 0x1u) == 0) {
                                } else {
                                    u64 v26 = At<u64>(a1, 0x6F0260);
                                    u64 v27 = At<u64>((void*)v26, 0x0);
                                    u64 v28 = At<u64>((void*)v26, 0x8);
                                    for (;;) {
                                        u32 t13 = __atomic_load_n((u32*)((u8*)v28 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t14 = (u32)(t13 + 0x1u);
                                        u32 t15 = t13;
                                        u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v28 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t16 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u32 m32;
                                    if (v27 == 0) {
                                        m32 = 0x0;
                                    } else {
                                        u64 t17 = (u64)((u8*)v27) + 0x3ED3ull;
                                        u32 v29 = (u32)At<u8>((void*)t17, 0x0);
                                        u32 t18 = (u32)((v29 != 0x0u) ? 1 : 0);
                                        m32 = t18;
                                    }
                                    u32 m35;
                                    for (;;) {
                                        u32 t19 = __atomic_load_n((u32*)((u8*)v28 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t20 = (u32)(t19 - 0x1u);
                                        u32 t21 = t19;
                                        u32 t22 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v28 + 0x8), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t22 != 0) {
                                            continue;
                                        } else {
                                            m35 = t20;
                                            break;
                                        }
                                    }
                                    u64 m59;
                                    if ((s32)m35 <= (s32)0x0u) {
                                        u64 v30 = At<u64>((void*)v28, 0x0);
                                        u64 v31 = At<u64>((void*)v30, 0x8);
                                        ((void (*)(u64))v31)(v28);
                                        u64 m40;
                                        if (m32 != 0) {
                                            u64 r3 = Fn_71001BE92C(self, a1);
                                            m40 = r3;
                                        } else {
                                            m40 = 0x0;
                                        }
                                        m59 = m40;
                                    } else {
                                        u64 m46;
                                        if (m32 == 0) {
                                            m46 = 0x0;
                                        } else {
                                            u64 r4 = Fn_71001BE92C(self, a1);
                                            m46 = r4;
                                        }
                                        m59 = m46;
                                    }
                                    u32 v32 = (u32)self->mUnk159;
                                    u32 t23 = (u32)((u32)m59 & 0x1u);
                                    if (v32 == t23) {
                                    } else {
                                        if (v32 == 0) {
                                            Fn_7100877C78(self, a1);
                                            u64 r6 = Fn_7100699A20(a1);
                                            if (r6 == 0) {
                                            } else {
                                                Fn_71006F8874(r6, (u8*)self + 0x18, (u8*)self + 0x80);
                                            }
                                        } else {
                                            u64 r8 = Fn_7100699A20(a1);
                                            if (r8 == 0) {
                                            } else {
                                                Fn_7100785974(r8, (u8*)self + 0x18);
                                                u64 v33 = At<u64>(a1, 0x6F0260);
                                                u64 v34 = At<u64>((void*)v33, 0x0);
                                                u32 v35 = At<u32>((void*)v34, 0xC);
                                                if (v35 != v23) {
                                                } else {
                                                    Fn_7100B4FD54(r8, a1);
                                                }
                                                u32 v36 = self->mUnk88;
                                                if ((u32)(v36 + 0x1u) == 0) {
                                                } else {
                                                    u64 t24 = (u64)((u64)v36 & 0x1FFFFull);
                                                    u64 t26 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t24];
                                                    u64 v37 = At<u64>((void*)t26, 0x0);
                                                    if (v37 == 0) {
                                                    } else {
                                                        u32 v38 = At<u32>((void*)v37, 0x18);
                                                        if (v38 != v36) {
                                                        } else {
                                                            u32 v39 = (u32)At<u8>((void*)v37, 0x1C);
                                                            u32 t27 = (u32)(v39 & 0x6u);
                                                            if (t27 != 0x2u) {
                                                            } else {
                                                                u64 v40 = At<u64>((void*)v37, 0x0);
                                                                u64 v41 = At<u64>((void*)v40, 0x10);
                                                                u64 r11 = ((u64 (*)(u64))v41)(v37);
                                                                if ((u32)r11 != 0x10A316F9u) {
                                                                } else {
                                                                    u32 v42 = At<u32>((void*)v37, 0x2208);
                                                                    u32 v43 = self->mUnk18;
                                                                    u32 t28 = (u32)((v42 == v43) ? m32 : 0x0u + 1);
                                                                    if (((t28 >> 0) & 1) != 0) {
                                                                    } else {
                                                                        Fn_71005C6CFC(v37, a1, 0xFFFFFFFF, 0x0);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        self->mUnk159 = (u8)t23;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
    }
}
