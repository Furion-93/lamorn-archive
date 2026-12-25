// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71003821FC(void*, void*) __asm__("Fn_71003821FC");
u64 Fn_7101295DC0(void*, u64) __asm__("Fn_7101295DC0");
u64 Fn_GetEntityParamId8217B0(u64, void*) __asm__("_Z22GetEntityParamId8217B0mP11EntityTable");
void Fn_U32GrowVector_GrowTagged382260(void*, u64) __asm__("_ZN13U32GrowVector16GrowTagged382260Em");

struct Obj1295898 {
    u8 mPad0[0xE0];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x4];
    u64 mUnkE8;  // 0xE8
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x4];
    u64 mUnkF8;  // 0xF8
};

u64 Init1295898(Obj1295898* self, u8* a1, u8* a2);

// 0x7101295898
u64 Init1295898(Obj1295898* self, u8* a1, u8* a2) {
    alignas(4) u8 loc1C[0x14];
    u32 v0 = At<u32>(a2, 0x0);
    u64 r0 = Fn_7101295DC0(a1, (u64)v0);
    u64 m76;
    if (r0 == 0) {
        m76 = r0;
    } else {
        u64 r1 = Fn_GetEntityParamId8217B0((u64)v0, (u8*)a1 + 0x38);
        At<u32>(loc1C, 0x0) = (u32)r1;
        u64 v1 = (u64)(s32)self->mUnkF0;
        u64 v2 = self->mUnkF8;
        u64 m74;
        if ((u32)v1 == 0) {
            u64 t0 = (u64)(v2 + (v1 << 2));
            u64 m22;
            if (v2 != t0) {
                m22 = r1;
            } else {
                u64 v3 = self->mUnkE8;
                u64 v4 = (u64)(s32)self->mUnkE0;
                if ((u32)v4 == 0) {
                    u64 t1 = (u64)(v3 + (v4 << 2));
                    if (!((u8*)v3 == (u8*)t1)) {
                        u64 t2 = (u64)(v3 - v3);
                        u64 t3 = (u64)((s64)t2 >> 2);
                        u64 m5;
                        if (t1 == (u64)(u64)((u8*)v3 + 0x4)) {
                            m5 = t3;
                        } else {
                            u64 l0 = (u64)(u64)(u8*)v3 + 0x4;
                            u64 l1 = t3;
                            for (;;) {
                                u32 v5 = At<u32>((void*)l0, 0x0);
                                u64 t4 = (u64)&((f32*)(v3))[l1];
                                At<u32>((void*)t4, 0x0) = v5;
                                u64 v6 = self->mUnkE8;
                                u64 v7 = (u64)(s32)self->mUnkE0;
                                u64 t5 = (u64)(v6 + (v7 << 2));
                                if ((u64)(u64)((u8*)l0 + 0x4) != t5) {
                                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            m5 = (u64)(u64)(u8*)l1 + 0x1;
                        }
                        self->mUnkE0 = (u32)m5;
                    }
                } else {
                    u64 t6 = (u64)(v4 << 2);
                    u64 l2 = v3;
                    u64 l3 = t6;
                    for (;;) {
                        u32 v8 = At<u32>((void*)l2, 0x0);
                        if (v8 == (u32)r1) {
                            u64 t7 = (u64)(v3 + (v4 << 2));
                            if ((u8*)l2 == (u8*)t7) {
                                break;
                            } else {
                                u64 t8 = (u64)(l2 - v3);
                                u64 t9 = (u64)((s64)t8 >> 2);
                                u64 m14;
                                if (t7 == (u64)(u64)((u8*)l2 + 0x4)) {
                                    m14 = t9;
                                } else {
                                    u64 l4 = (u64)(u64)(u8*)l2 + 0x4;
                                    u64 l5 = t9;
                                    for (;;) {
                                        u32 v9 = At<u32>((void*)l4, 0x0);
                                        u64 t10 = (u64)((u8*)v3) + (l5 << 2);
                                        At<u32>((void*)t10, 0x0) = v9;
                                        u64 v10 = self->mUnkE8;
                                        u64 v11 = (u64)(s32)self->mUnkE0;
                                        u64 t11 = (u64)(v10 + (v11 << 2));
                                        if ((u64)(u64)((u8*)l4 + 0x4) != t11) {
                                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                                            u64 nl5 = (u64)(u64)(u8*)l5 + 0x1;
                                            l4 = nl4;
                                            l5 = nl5;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    m14 = (u64)(u64)(u8*)l5 + 0x1;
                                }
                                self->mUnkE0 = (u32)m14;
                                break;
                            }
                        } else {
                            u64 t12 = (u64)(l3 - 0x4ull);
                            if (l3 != 0x4ull) {
                                u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                u64 nl3 = t12;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
                Fn_U32GrowVector_GrowTagged382260((u8*)self + 0xF0, 0x1);
                u64 r3 = Fn_71003821FC((u8*)self + 0xF0, (loc1C + 0x0));
                m22 = r3;
            }
            m74 = m22;
        } else {
            u64 t13 = (u64)(v1 << 2);
            u64 m72;
            u64 l6 = v2;
            u64 l7 = t13;
            for (;;) {
                u32 v12 = At<u32>((void*)l6, 0x0);
                if (v12 == (u32)r1) {
                    u64 t14 = (u64)(v2 + (v1 << 2));
                    if (l6 != t14) {
                        m72 = r1;
                        break;
                    } else {
                        u64 v13 = self->mUnkE8;
                        u64 v14 = (u64)(s32)self->mUnkE0;
                        if ((u32)v14 == 0) {
                            u64 t15 = (u64)(v13 + (v14 << 2));
                            if (!(v13 == t15)) {
                                u64 t16 = (u64)(v13 - v13);
                                u64 t17 = (u64)((s64)t16 >> 2);
                                u64 m29;
                                if (t15 == (u64)(u64)((u8*)v13 + 0x4)) {
                                    m29 = t17;
                                } else {
                                    u64 l8 = (u64)(u64)(u8*)v13 + 0x4;
                                    u64 l9 = t17;
                                    for (;;) {
                                        u32 v15 = At<u32>((void*)l8, 0x0);
                                        u64 t18 = (u64)((u8*)v13) + (l9 << 2);
                                        At<u32>((void*)t18, 0x0) = v15;
                                        u64 v16 = self->mUnkE8;
                                        u64 v17 = (u64)(s32)self->mUnkE0;
                                        u64 t19 = (u64)(v16 + (v17 << 2));
                                        if ((u64)(u64)((u8*)l8 + 0x4) != t19) {
                                            u64 nl8 = (u64)(u64)(u8*)l8 + 0x4;
                                            u64 nl9 = (u64)(u64)(u8*)l9 + 0x1;
                                            l8 = nl8;
                                            l9 = nl9;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    m29 = (u64)(u64)(u8*)l9 + 0x1;
                                }
                                self->mUnkE0 = (u32)m29;
                            }
                        } else {
                            u64 t20 = (u64)(v14 << 2);
                            u64 l10 = v13;
                            u64 l11 = t20;
                            for (;;) {
                                u32 v18 = At<u32>((void*)l10, 0x0);
                                if (v18 == (u32)r1) {
                                    u64 t21 = (u64)(v13 + (v14 << 2));
                                    if (l10 == t21) {
                                        break;
                                    } else {
                                        u64 t22 = (u64)(l10 - v13);
                                        u64 t23 = (u64)((s64)t22 >> 2);
                                        u64 m39;
                                        if (t21 == (u64)(u64)((u8*)l10 + 0x4)) {
                                            m39 = t23;
                                        } else {
                                            u64 l12 = (u64)(u64)(u8*)l10 + 0x4;
                                            u64 l13 = t23;
                                            for (;;) {
                                                u32 v19 = At<u32>((void*)l12, 0x0);
                                                u64 t24 = (u64)((u8*)v13) + (l13 << 2);
                                                At<u32>((void*)t24, 0x0) = v19;
                                                u64 v20 = self->mUnkE8;
                                                u64 v21 = (u64)(s32)self->mUnkE0;
                                                u64 t25 = (u64)(v20 + (v21 << 2));
                                                if ((u64)(u64)((u8*)l12 + 0x4) != t25) {
                                                    u64 nl12 = (u64)(u64)(u8*)l12 + 0x4;
                                                    u64 nl13 = (u64)(u64)(u8*)l13 + 0x1;
                                                    l12 = nl12;
                                                    l13 = nl13;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            m39 = (u64)(u64)(u8*)l13 + 0x1;
                                        }
                                        self->mUnkE0 = (u32)m39;
                                        break;
                                    }
                                } else {
                                    u64 t26 = (u64)(l11 - 0x4ull);
                                    if (l11 != 0x4ull) {
                                        u64 nl10 = (u64)(u64)(u8*)l10 + 0x4;
                                        u64 nl11 = t26;
                                        l10 = nl10;
                                        l11 = nl11;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                        Fn_U32GrowVector_GrowTagged382260((u8*)self + 0xF0, 0x1);
                        u64 r5 = Fn_71003821FC((u8*)self + 0xF0, (loc1C + 0x0));
                        m72 = r5;
                        break;
                    }
                } else {
                    u64 t27 = (u64)(l7 - 0x4ull);
                    if (l7 != 0x4ull) {
                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x4;
                        u64 nl7 = t27;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        u64 v22 = self->mUnkE8;
                        u64 v23 = (u64)(s32)self->mUnkE0;
                        if ((u32)v23 == 0) {
                            u64 t28 = (u64)(v22 + (v23 << 2));
                            if (!(v22 == t28)) {
                                u64 t29 = (u64)(v22 - v22);
                                u64 t30 = (u64)((s64)t29 >> 2);
                                u64 m53;
                                if (t28 == (u64)(u64)((u8*)v22 + 0x4)) {
                                    m53 = t30;
                                } else {
                                    u64 l14 = (u64)(u64)(u8*)v22 + 0x4;
                                    u64 l15 = t30;
                                    for (;;) {
                                        u32 v24 = At<u32>((void*)l14, 0x0);
                                        u64 t31 = (u64)((u8*)v22) + (l15 << 2);
                                        At<u32>((void*)t31, 0x0) = v24;
                                        u64 v25 = self->mUnkE8;
                                        u64 v26 = (u64)(s32)self->mUnkE0;
                                        u64 t32 = (u64)(v25 + (v26 << 2));
                                        if ((u64)(u64)((u8*)l14 + 0x4) != t32) {
                                            u64 nl14 = (u64)(u64)(u8*)l14 + 0x4;
                                            u64 nl15 = (u64)(u64)(u8*)l15 + 0x1;
                                            l14 = nl14;
                                            l15 = nl15;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    m53 = (u64)(u64)(u8*)l15 + 0x1;
                                }
                                self->mUnkE0 = (u32)m53;
                            }
                        } else {
                            u64 t33 = (u64)(v23 << 2);
                            u64 l16 = v22;
                            u64 l17 = t33;
                            for (;;) {
                                u32 v27 = At<u32>((void*)l16, 0x0);
                                if (v27 == (u32)r1) {
                                    u64 t34 = (u64)(v22 + (v23 << 2));
                                    if (l16 == t34) {
                                        break;
                                    } else {
                                        u64 t35 = (u64)(l16 - v22);
                                        u64 t36 = (u64)((s64)t35 >> 2);
                                        u64 m63;
                                        if (t34 == (u64)(u64)((u8*)l16 + 0x4)) {
                                            m63 = t36;
                                        } else {
                                            u64 l18 = (u64)(u64)(u8*)l16 + 0x4;
                                            u64 l19 = t36;
                                            for (;;) {
                                                u32 v28 = At<u32>((void*)l18, 0x0);
                                                u64 t37 = (u64)((u8*)v22) + (l19 << 2);
                                                At<u32>((void*)t37, 0x0) = v28;
                                                u64 v29 = self->mUnkE8;
                                                u64 v30 = (u64)(s32)self->mUnkE0;
                                                u64 t38 = (u64)(v29 + (v30 << 2));
                                                if ((u64)(u64)((u8*)l18 + 0x4) != t38) {
                                                    u64 nl18 = (u64)(u64)(u8*)l18 + 0x4;
                                                    u64 nl19 = (u64)(u64)(u8*)l19 + 0x1;
                                                    l18 = nl18;
                                                    l19 = nl19;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            m63 = (u64)(u64)(u8*)l19 + 0x1;
                                        }
                                        self->mUnkE0 = (u32)m63;
                                        break;
                                    }
                                } else {
                                    u64 t39 = (u64)(l17 - 0x4ull);
                                    if (l17 != 0x4ull) {
                                        u64 nl16 = (u64)(u64)(u8*)l16 + 0x4;
                                        u64 nl17 = t39;
                                        l16 = nl16;
                                        l17 = nl17;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                        Fn_U32GrowVector_GrowTagged382260((u8*)self + 0xF0, 0x1);
                        u64 r7 = Fn_71003821FC((u8*)self + 0xF0, (loc1C + 0x0));
                        m72 = r7;
                        break;
                    }
                }
            }
            m74 = m72;
        }
        m76 = m74;
    }
    return m76;
}
