// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101899598[] __asm__("g_7101899598");
extern u8 G_7101899618[] __asm__("g_7101899618");
void Fn_7100045A8C(void*, u64, void*, u64, u64, f32) __asm__("Fn_7100045A8C");
bool Fn_7100046468(void*, u64, u64, f32) __asm__("Fn_7100046468");
void Fn_7100046B18(void*, u64, void*, f32) __asm__("Fn_7100046B18");
void Fn_7100047858(void*, u64, u64, u64, f32) __asm__("Fn_7100047858");
bool Fn_Init47A10(u64, void*, void*, u64) __asm__("_Z9Init47A10P8Obj47A10PhS1_S1_");

struct Obj460E0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x18];
    u64 mUnk50;  // 0x50
    u8 mPad58[0xA0];
    u64 mUnkF8;  // 0xF8
    u8 mPad100[0x4D];
    u8 mUnk14D;  // 0x14D
    u8 mPad14E[0x102];
    u8 mUnk250;  // 0x250
};

void Fn_71000460E0(Obj460E0* self, u64 a1, f32 f0) __asm__("Fn_71000460E0");

// 0x71000460E0
void Fn_71000460E0(Obj460E0* self, u64 a1, f32 f0) {
    self->mUnk14D = 0x1;
    u64 v0 = self->mUnkF8;
    if (!(v0 == 0)) {
        u32 v1 = At<u32>((void*)v0, 0x34);
        if (v1 != 0x4u) {
            if (v1 != 0x1u) {
                if (!(v1 != 0x5u)) {
                    Fn_7100046B18(self, a1, (u8*)v0 + 0x40, f0);
                    u64 v2 = self->mUnkF8;
                    if (!(v2 == 0)) {
                        u32 v3 = At<u32>((void*)v2, 0x34);
                        if (!(v3 != 0x1u)) {
                            u64 v4 = At<u64>((void*)v2, 0x60);
                            u64 v5 = (u64)(s32)At<u32>((void*)v4, 0x20);
                            if ((u32)v5 != 0) {
                                u64 v6 = At<u64>((void*)v4, 0x28);
                                u64 t0 = (u64)(v6 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x38u);
                                u64 l0 = v6;
                                for (;;) {
                                    u64 v7 = At<u64>((void*)l0, 0x28);
                                    if (v7 != 0) {
                                        if ((u64)((u64)l0 + 0x38) != t0) {
                                            l0 = (u64)((u64)l0 + 0x38);
                                            continue;
                                        } else {
                                            break;
                                        }
                                    } else {
                                        bool r1 = Fn_7100046468(self, a1, l0, f0);
                                        if (r1) {
                                            break;
                                        } else {
                                            if ((u64)((u64)l0 + 0x38) != t0) {
                                                l0 = (u64)((u64)l0 + 0x38);
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                            Fn_7100047858(self, v2, a1, 0x1, f0);
                            u64 v8 = At<u64>((void*)v2, 0x60);
                            u64 v9 = (u64)(s32)At<u32>((void*)v8, 0x30);
                            if (!((u32)v9 == 0)) {
                                u64 v10 = At<u64>((void*)v8, 0x38);
                                u64 t1 = (u64)(v10 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x38u);
                                u64 l1 = v10;
                                for (;;) {
                                    u64 v11 = At<u64>((void*)l1, 0x28);
                                    if (v11 != 0) {
                                        if ((u64)((u64)l1 + 0x38) != t1) {
                                            l1 = (u64)((u64)l1 + 0x38);
                                            continue;
                                        } else {
                                            break;
                                        }
                                    } else {
                                        bool r3 = Fn_7100046468(self, a1, l1, f0);
                                        if (r3) {
                                            break;
                                        } else {
                                            if ((u64)((u64)l1 + 0x38) != t1) {
                                                l1 = (u64)((u64)l1 + 0x38);
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                Fn_7100046B18(self, a1, (u8*)v0 + 0x40, f0);
                u64 v12 = self->mUnkF8;
                if (!(v12 == 0)) {
                    u32 v13 = At<u32>((void*)v12, 0x34);
                    if (!(v13 != 0x1u)) {
                        u64 v14 = At<u64>((void*)v12, 0x60);
                        u64 v15 = (u64)(s32)At<u32>((void*)v14, 0x20);
                        if ((u32)v15 != 0) {
                            u64 v16 = At<u64>((void*)v14, 0x28);
                            u64 t2 = (u64)(v16 + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x38u);
                            u64 l2 = v16;
                            for (;;) {
                                u64 v17 = At<u64>((void*)l2, 0x28);
                                if (v17 != 0) {
                                    if ((u64)((u64)l2 + 0x38) != t2) {
                                        l2 = (u64)((u64)l2 + 0x38);
                                        continue;
                                    } else {
                                        break;
                                    }
                                } else {
                                    bool r5 = Fn_7100046468(self, a1, l2, f0);
                                    if (r5) {
                                        break;
                                    } else {
                                        if ((u64)((u64)l2 + 0x38) != t2) {
                                            l2 = (u64)((u64)l2 + 0x38);
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                        u32 v18 = At<u32>((void*)v12, 0x38);
                        if (!(((v18 >> 31) & 1) != 0)) {
                            u64 v19 = self->mUnk30;
                            if (!(v19 == 0)) {
                                u32 v20 = At<u32>((void*)v19, 0x50);
                                if (!((s32)v18 >= (s32)v20)) {
                                    u64 v21 = self->mUnk50;
                                    u64 t3 = (u64)(v21 + ((u64)v18 << 5));
                                    u64 v22 = At<u64>((void*)t3, 0x0);
                                    if (!(v22 != 0)) {
                                        u64 v23 = At<u64>((void*)t3, 0x8);
                                        u64 v24 = At<u64>((void*)t3, 0x10);
                                        u64 t4 = (u64)(v24 & 0x1ull);
                                        u64 t5 = (u64)(t4 | v23);
                                        u32 t6 = (u32)(((v24 != 0x0ull) ? t5 == 0x0ull : 1) ? 1 : 0);
                                        if (!(v23 != 0)) {
                                            if (!(t6 == 0)) {
                                                u64 v25 = At<u64>((void*)t3, 0x18);
                                                if (v25 == 0) {
                                                    if (!(t3 == (u64)(u64)G_7101899598)) {
                                                        u64 v26 = At<u64>(G_7101899598, 0);
                                                        At<u64>((void*)t3, 0x0) = v26;
                                                        u64 v27 = At<u64>(G_7101899598, 0x8);
                                                        u64 v28 = At<u64>(G_7101899598, 0x10);
                                                        At<u64>((void*)t3, 0x8) = v27;
                                                        At<u64>((void*)t3, 0x10) = v28;
                                                        u64 v29 = At<u64>(G_7101899598, 0x18);
                                                        At<u64>((void*)t3, 0x18) = v29;
                                                        if (v29 != 0) {
                                                            At<u64>((void*)t3, 0x0) = t3;
                                                        }
                                                    }
                                                    u32 v30 = (u32)self->mUnk250;
                                                    if (!(v30 != 0x1u)) {
                                                        u64 l3 = (u64)(u64)self;
                                                        for (;;) {
                                                            bool r6 = Fn_Init47A10(v12, (u8*)l3 + 0x258, (u8*)l3 + 0x288, t3);
                                                            if (r6) {
                                                                break;
                                                            } else {
                                                                u64 v31 = At<u64>((void*)l3, 0x100);
                                                                u64 v32 = At<u64>((void*)l3, 0x108);
                                                                u64 t7 = (u64)((v32 == 0x0ull) ? v31 : v32);
                                                                if (t7 != 0) {
                                                                    l3 = t7;
                                                                    continue;
                                                                } else {
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    u64 v33 = At<u64>((void*)t3, 0x8);
                                    u64 v34 = At<u64>((void*)t3, 0x10);
                                    u64 v35 = At<u64>(G_7101899598, 0x8);
                                    u64 v36 = At<u64>(G_7101899598, 0x10);
                                    u32 t8 = (u32)((u32)v36 | (u32)v34);
                                    u64 t9 = (u64)((u64)t8 & 0x1ull);
                                    u64 t10 = (u64)(t9 | v33);
                                    bool t11 = ((v34 != v36) ? t10 != 0x0ull : 0);
                                    if (v33 != v35) {
                                        u64 v37 = At<u64>((void*)t3, 0x0);
                                        u64 t12 = (u64)(v37 + (u64)((s64)v34 >> 1));
                                        u64 m11;
                                        if ((((u32)v34 >> 0) & 1) == 0) {
                                            m11 = v33;
                                        } else {
                                            u64 v38 = At<u64>((void*)t12, 0x0);
                                            u64 t13 = (u64)((u8*)v38) + v33;
                                            u64 v39 = At<u64>((void*)t13, 0x0);
                                            m11 = v39;
                                        }
                                        ((void (*)(u64, u64, u64, void*, f32))m11)(t12, a1, 0x1, (u8*)v12 + 0x50, f0);
                                    } else {
                                        if (!t11) {
                                            u64 v40 = At<u64>((void*)t3, 0x18);
                                            u64 v41 = At<u64>(G_7101899598, 0x18);
                                            if (v40 != v41) {
                                                u64 v42 = At<u64>((void*)t3, 0x0);
                                                u64 t14 = (u64)(v42 + (u64)((s64)v34 >> 1));
                                                u64 m13;
                                                if ((((u32)v34 >> 0) & 1) == 0) {
                                                    m13 = v33;
                                                } else {
                                                    u64 v43 = At<u64>((void*)t14, 0x0);
                                                    u64 t15 = (u64)((u8*)v43) + v33;
                                                    u64 v44 = At<u64>((void*)t15, 0x0);
                                                    m13 = v44;
                                                }
                                                ((void (*)(u64, u64, u64, void*, f32))m13)(t14, a1, 0x1, (u8*)v12 + 0x50, f0);
                                            } else {
                                                if (!(v40 != 0)) {
                                                    u64 v45 = At<u64>((void*)t3, 0x0);
                                                    u64 v46 = At<u64>(G_7101899598, 0);
                                                    if (!(v45 == v46)) {
                                                        u64 v47 = At<u64>((void*)t3, 0x0);
                                                        u64 t16 = (u64)(v47 + (u64)((s64)v34 >> 1));
                                                        u64 m15;
                                                        if ((((u32)v34 >> 0) & 1) == 0) {
                                                            m15 = v33;
                                                        } else {
                                                            u64 v48 = At<u64>((void*)t16, 0x0);
                                                            u64 t17 = (u64)((u8*)v48) + v33;
                                                            u64 v49 = At<u64>((void*)t17, 0x0);
                                                            m15 = v49;
                                                        }
                                                        ((void (*)(u64, u64, u64, void*, f32))m15)(t16, a1, 0x1, (u8*)v12 + 0x50, f0);
                                                    }
                                                }
                                            }
                                        } else {
                                            u64 v50 = At<u64>((void*)t3, 0x0);
                                            u64 t18 = (u64)(v50 + (u64)((s64)v34 >> 1));
                                            u64 m17;
                                            if ((((u32)v34 >> 0) & 1) == 0) {
                                                m17 = v33;
                                            } else {
                                                u64 v51 = At<u64>((void*)t18, 0x0);
                                                u64 t19 = (u64)((u8*)v51) + v33;
                                                u64 v52 = At<u64>((void*)t19, 0x0);
                                                m17 = v52;
                                            }
                                            ((void (*)(u64, u64, u64, void*, f32))m17)(t18, a1, 0x1, (u8*)v12 + 0x50, f0);
                                        }
                                    }
                                }
                            }
                        }
                        u64 v53 = At<u64>((void*)v12, 0x60);
                        u64 v54 = (u64)(s32)At<u32>((void*)v53, 0x30);
                        if (!((u32)v54 == 0)) {
                            u64 v55 = At<u64>((void*)v53, 0x38);
                            u64 t20 = (u64)(v55 + (u64)(s64)(s32)(u32)v54 * (u64)(s64)(s32)0x38u);
                            u64 l4 = v55;
                            for (;;) {
                                u64 v56 = At<u64>((void*)l4, 0x28);
                                if (v56 != 0) {
                                    if ((u64)((u64)l4 + 0x38) != t20) {
                                        l4 = (u64)((u64)l4 + 0x38);
                                        continue;
                                    } else {
                                        break;
                                    }
                                } else {
                                    bool r11 = Fn_7100046468(self, a1, l4, f0);
                                    if (r11) {
                                        break;
                                    } else {
                                        if ((u64)((u64)l4 + 0x38) != t20) {
                                            l4 = (u64)((u64)l4 + 0x38);
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            Fn_7100046B18(self, a1, (u8*)v0 + 0x40, f0);
            u64 v57 = self->mUnkF8;
            if (!(v57 == 0)) {
                u32 v58 = At<u32>((void*)v57, 0x34);
                if (!(v58 != 0x4u)) {
                    Fn_7100045A8C(self, v57, G_7101899618, a1, 0x1, f0);
                }
            }
        }
    }
    self->mUnk14D = 0x0;
}
