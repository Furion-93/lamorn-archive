// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
u64 Fn_CastEntity619D84(u64, u64) __asm__("_Z16CastEntity619D84P10EntityBase");
u64 Fn_ReserveHeapPodElems5DA3D8(void*, u64) __asm__("_Z25ReserveHeapPodElems5DA3D8P12PodElemArrayILm20EEm");
u64 Fn_SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct Obj5D9FF0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x90];
    u32 mUnkB8;  // 0xB8
    u32 mUnkBC;  // 0xBC
    u32 mUnkC0;  // 0xC0
    u32 mUnkC4;  // 0xC4
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x2C];
    u8 mUnkF8;  // 0xF8
};

void Init5D9FF0(Obj5D9FF0* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x71005D9FF0
void Init5D9FF0(Obj5D9FF0* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m29;
    u64 m28;
    f32 m20;
    f32 m21;
    f32 m22;
    f32 m23;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 m12;
        u64 m11;
        f32 m10;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = a1;
        u64 l3 = (u64)((u64)v0 + 0x40);
        u64 l4 = (u64)v1;
        u64 l5 = 0x30;
        u64 l6 = v2;
        u64 l7 = v2;
        u64 l8 = v0;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l7, 0x28);
            u64 m4;
            u64 m5;
            u64 m6;
            u64 m8;
            f32 m0;
            u64 m1;
            u64 m2;
            u64 m3;
            u64 m9;
            if (((v3 >> 1) & 1) == 0) {
                At<u64>(frame, 0x28) = l3;
                At<u64>(frame, 0x0) = l8;
                At<u64>(frame, 0x8) = l2;
                u64 r0 = Fn_SharedEntry30Vector_Erase(l3, l7, (u8*)l7 + 0x30);
                u64 v4 = At<u64>(frame, 0x0);
                u64 v5 = At<u64>(frame, 0x8);
                u64 v6 = At<u64>(frame, 0x28);
                u64 v7 = At<u64>((void*)v4, 0x58);
                u32 v8 = At<u32>((void*)v4, 0x50);
                m4 = (u64)v8;
                m5 = 0x30;
                m6 = v7;
                m8 = r0;
                m0 = 0.0f;
                m1 = r0;
                m2 = v5;
                m3 = v6;
                m9 = v4;
            } else {
                m4 = l4;
                m5 = l5;
                m6 = l6;
                m8 = (u64)((u64)l7 + 0x30);
                m0 = l0;
                m1 = l1;
                m2 = l2;
                m3 = l3;
                m9 = l8;
            }
            u64 t0 = (u64)(m6 + (u64)(s64)(s32)(u32)m4 * (u64)(s64)(s32)(u32)m5);
            if (m8 == t0) {
                m12 = m2;
                m11 = m1;
                m10 = m0;
                break;
            } else {
                f32 nl0 = m0;
                u64 nl1 = m1;
                u64 nl2 = m2;
                u64 nl3 = m3;
                u64 nl4 = m4;
                u64 nl5 = m5;
                u64 nl6 = m6;
                u64 nl7 = m8;
                u64 nl8 = m9;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                continue;
            }
        }
        m29 = m12;
        m28 = m11;
        m20 = m10;
        m21 = 0.0f;
        m22 = 0.0f;
        m23 = 0.0f;
    } else {
        m29 = a1;
        m28 = (u64)(u64)self;
        m20 = f0;
        m21 = f1;
        m22 = f2;
        m23 = f3;
    }
    u64 v9 = self->mUnk20;
    u64 v10 = At<u64>((void*)v9, 0xF0);
    u64 v11 = (u64)(s32)At<u32>((void*)v9, 0xE8);
    u64 m45;
    u64 m53;
    if ((u32)v11 == 0) {
        m45 = v10;
        goto tail0;
    }
    {
        u64 t1 = (u64)(v11 << 2);
        u64 l9 = v10;
        u64 l10 = t1;
        for (;;) {
            u32 v12 = At<u32>((void*)l9, 0x0);
            if (v12 == 0xBCA078F7u) {
                m45 = l9;
                goto tail0;
            } else {
                u64 t2 = (u64)(l10 - 0x4ull);
                if (l10 != 0x4ull) {
                    u64 nl9 = (u64)((u64)l9 + 0x4);
                    u64 nl10 = t2;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                } else {
                    break;
                }
            }
        }
        m53 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t3 = (u64)&((f32*)(v10))[v11];
        u64 m50;
        if (m45 == t3) {
            m50 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v13 = At<u64>((void*)v9, 0xB0);
            u64 t4 = (u64)(m45 - v10);
            u64 t5 = (u64)(v13 + t4);
            m50 = t5;
        }
        m53 = m50;
    }
    tail1:;
    u32 v14 = At<u32>((void*)m53, 0x0);
    self->mUnkB8 = v14;
    u64 v15 = At<u64>((void*)v9, 0xF0);
    u64 v16 = (u64)(s32)At<u32>((void*)v9, 0xE8);
    u64 m62;
    u64 m71;
    if ((u32)v16 == 0) {
        m62 = v15;
        goto tail2;
    }
    {
        u64 t6 = (u64)(v16 << 2);
        u64 l11 = v15;
        u64 l12 = t6;
        for (;;) {
            u32 v17 = At<u32>((void*)l11, 0x0);
            if (v17 == 0x8832EA4Du) {
                m62 = l11;
                goto tail2;
            } else {
                u64 t7 = (u64)(l12 - 0x4ull);
                if (l12 != 0x4ull) {
                    u64 nl11 = (u64)((u64)l11 + 0x4);
                    u64 nl12 = t7;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                } else {
                    break;
                }
            }
        }
        m71 = (u64)(u64)G_71013CE3C0;
        goto tail3;
    }
    tail2:;
    {
        u64 t8 = (u64)&((f32*)(v15))[v16];
        u64 m68;
        if (m62 == t8) {
            m68 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v18 = At<u64>((void*)v9, 0xB0);
            u64 t9 = (u64)(m62 - v15);
            u64 t10 = (u64)(v18 + t9);
            m68 = t10;
        }
        m71 = m68;
    }
    tail3:;
    u32 v19 = At<u32>((void*)m71, 0x0);
    self->mUnkBC = v19;
    u64 v20 = At<u64>((void*)v9, 0xF0);
    u64 v21 = (u64)(s32)At<u32>((void*)v9, 0xE8);
    u64 m79;
    u64 m88;
    if ((u32)v21 == 0) {
        m79 = v20;
        goto tail4;
    }
    {
        u64 t11 = (u64)(v21 << 2);
        u64 l13 = v20;
        u64 l14 = t11;
        for (;;) {
            u32 v22 = At<u32>((void*)l13, 0x0);
            if (v22 == 0x8F6C4769u) {
                m79 = l13;
                goto tail4;
            } else {
                u64 t12 = (u64)(l14 - 0x4ull);
                if (l14 != 0x4ull) {
                    u64 nl13 = (u64)((u64)l13 + 0x4);
                    u64 nl14 = t12;
                    l13 = nl13;
                    l14 = nl14;
                    continue;
                } else {
                    break;
                }
            }
        }
        m88 = (u64)(u64)G_71013CE3C0;
        goto tail5;
    }
    tail4:;
    {
        u64 t13 = (u64)&((f32*)(v20))[v21];
        u64 m85;
        if (m79 == t13) {
            m85 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v23 = At<u64>((void*)v9, 0xB0);
            u64 t14 = (u64)(m79 - v20);
            u64 t15 = (u64)(v23 + t14);
            m85 = t15;
        }
        m88 = m85;
    }
    tail5:;
    u32 v24 = At<u32>((void*)m88, 0x0);
    self->mUnkC8 = v24;
    u64 v25 = At<u64>((void*)v9, 0xF0);
    u64 v26 = (u64)(s32)At<u32>((void*)v9, 0xE8);
    u64 m96;
    u64 m105;
    if ((u32)v26 == 0) {
        m96 = v25;
        goto tail6;
    }
    {
        u64 t16 = (u64)(v26 << 2);
        u64 l15 = v25;
        u64 l16 = t16;
        for (;;) {
            u32 v27 = At<u32>((void*)l15, 0x0);
            if (v27 == 0xE7D5ED8Bu) {
                m96 = l15;
                goto tail6;
            } else {
                u64 t17 = (u64)(l16 - 0x4ull);
                if (l16 != 0x4ull) {
                    u64 nl15 = (u64)((u64)l15 + 0x4);
                    u64 nl16 = t17;
                    l15 = nl15;
                    l16 = nl16;
                    continue;
                } else {
                    break;
                }
            }
        }
        m105 = (u64)(u64)G_71013CE3C0;
        goto tail7;
    }
    tail6:;
    {
        u64 t18 = (u64)&((f32*)(v25))[v26];
        u64 m102;
        if (m96 == t18) {
            m102 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v28 = At<u64>((void*)v9, 0xB0);
            u64 t19 = (u64)(m96 - v25);
            u64 t20 = (u64)(v28 + t19);
            m102 = t20;
        }
        m105 = m102;
    }
    tail7:;
    u32 v29 = At<u32>((void*)m105, 0x0);
    self->mUnkC0 = v29;
    u64 v30 = At<u64>((void*)v9, 0xF0);
    u64 v31 = (u64)(s32)At<u32>((void*)v9, 0xE8);
    u64 m113;
    u64 m122;
    if ((u32)v31 == 0) {
        m113 = v30;
        goto tail8;
    }
    {
        u64 t21 = (u64)(v31 << 2);
        u64 l17 = v30;
        u64 l18 = t21;
        for (;;) {
            u32 v32 = At<u32>((void*)l17, 0x0);
            if (v32 == 0xC7DA72Du) {
                m113 = l17;
                goto tail8;
            } else {
                u64 t22 = (u64)(l18 - 0x4ull);
                if (l18 != 0x4ull) {
                    u64 nl17 = (u64)((u64)l17 + 0x4);
                    u64 nl18 = t22;
                    l17 = nl17;
                    l18 = nl18;
                    continue;
                } else {
                    break;
                }
            }
        }
        m122 = (u64)(u64)G_71013CE3C0;
        goto tail9;
    }
    tail8:;
    {
        u64 t23 = (u64)&((f32*)(v30))[v31];
        u64 m119;
        if (m113 == t23) {
            m119 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v33 = At<u64>((void*)v9, 0xB0);
            u64 t24 = (u64)(m113 - v30);
            u64 t25 = (u64)(v33 + t24);
            m119 = t25;
        }
        m122 = m119;
    }
    tail9:;
    u32 v34 = At<u32>((void*)m122, 0x0);
    self->mUnkC4 = v34;
    if ((u32)(v14 + 0x1u) != 0) {
        goto tail10;
    } else {
        if ((u32)(v19 + 0x1u) == 0) {
            if ((u32)(v34 + 0x1u) != 0) {
                goto tail10;
            } else {
                Fn_71006BAB18((u8*)m29 + 0x38, self, 0x0);
                return;
            }
        } else {
            goto tail10;
        }
    }
    tail10:;
    {
        u64 v35 = At<u64>((void*)v9, 0xF0);
        u64 v36 = (u64)(s32)At<u32>((void*)v9, 0xE8);
        u64 m130;
        u64 m138;
        if ((u32)v36 == 0) {
            m130 = v35;
            goto tail13;
        }
        {
            u64 t26 = (u64)(v36 << 2);
            u64 l19 = v35;
            u64 l20 = t26;
            for (;;) {
                u32 v37 = At<u32>((void*)l19, 0x0);
                if (v37 == 0x16169AEAu) {
                    m130 = l19;
                    goto tail13;
                } else {
                    u64 t27 = (u64)(l20 - 0x4ull);
                    if (l20 != 0x4ull) {
                        u64 nl19 = (u64)((u64)l19 + 0x4);
                        u64 nl20 = t27;
                        l19 = nl19;
                        l20 = nl20;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m138 = (u64)(u64)G_71013CE3C0;
            goto tail14;
        }
        tail13:;
        {
            u64 t28 = (u64)&((f32*)(v35))[v36];
            u64 m134;
            if (m130 == t28) {
                m134 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v38 = At<u64>((void*)v9, 0xB0);
                u64 t29 = (u64)(m130 - v35);
                u64 t30 = (u64)(v38 + t29);
                m134 = t30;
            }
            m138 = m134;
        }
        tail14:;
        u32 v39 = At<u32>((void*)m138, 0x0);
        u64 m158;
        f32 m150;
        f32 m151;
        f32 m152;
        f32 m153;
        if ((u32)(v39 + 0x1u) != 0) {
            u64 t31 = (u64)((u64)v39 & 0x1FFFFull);
            u64 t32 = (u64)&((Stride<16>*)(m29))[t31];
            u64 t33 = (u64)((u8*)t32) + 0x570160ull;
            u64 v40 = At<u64>((void*)t33, 0x0);
            u64 m147;
            if (v40 == 0) {
                goto tail16;
            }
            {
                u32 v41 = At<u32>((void*)v40, 0x18);
                if (v41 != v39) {
                    goto tail16;
                }
                u32 v42 = (u32)At<u8>((void*)v40, 0x1C);
                u32 t34 = (u32)(v42 & 0x6u);
                if (t34 != 0x2u) {
                    goto tail16;
                }
                m147 = v40;
                goto tail18;
            }
            tail16:;
            {
                m147 = 0x0;
            }
            tail18:;
            u64 r2 = Fn_CastEntity619D84(m147, m29);
            if (r2 == 0) {
                m158 = r2;
                m150 = 0.0f;
                m151 = 0.0f;
                m152 = 0.0f;
                m153 = 0.0f;
                goto tail15;
            } else {
                self->mUnkF8 = 0x1;
                Fn_ReserveHeapPodElems5DA3D8((u8*)self + 0x68, 0x8);
                Fn_ReserveHeapPodElems5DA3D8((u8*)self + 0x88, 0x8);
                Fn_ReserveHeapPodElems5DA3D8((u8*)self + 0xA8, 0x8);
                return;
            }
        } else {
            m158 = m28;
            m150 = m20;
            m151 = m21;
            m152 = m22;
            m153 = m23;
            goto tail15;
        }
        tail15:;
        {
            return;
        }
    }
}
