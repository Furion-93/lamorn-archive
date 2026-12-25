// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710182C348[] __asm__("g_710182C348");
u64 Fn_710026DFF8(void*, u64) __asm__("Fn_710026DFF8");
u64 Fn_710026E1E0(void*, u64) __asm__("Fn_710026E1E0");
u64 Fn_UpdateMask54C2B8(u64, void*) __asm__("_Z16UpdateMask54C2B8P15MaskOwner54C2B8Pv");

struct Obj4AD804 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x2A0];
    u64 mUnk2C8;  // 0x2C8
    u8 mPad2D0[0x2CC];
    u32 mUnk59C;  // 0x59C
};

u64 Fn_71004AD804(Obj4AD804* self, u8* a1) __asm__("Fn_71004AD804");

// 0x71004AD804
u64 Fn_71004AD804(Obj4AD804* self, u8* a1) {
    alignas(8) u8 loc8[0xE8];
    u32 v0 = self->mUnk59C;
    u64 m297;
    if (v0 != 0xBu) {
        m297 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m3;
        u64 m10;
        if ((u32)v3 == 0) {
            m3 = v2;
            goto tail0;
        }
        {
            u64 t0 = (u64)(v3 << 2);
            u64 l0 = v2;
            u64 l1 = t0;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                if (v4 == 0xE7D5ED8Bu) {
                    m3 = l0;
                    goto tail0;
                } else {
                    u64 t1 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t1;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m10 = (u64)(u64)G_71013CE3C0;
            goto tail1;
        }
        tail0:;
        {
            u64 t2 = (u64)&((f32*)(v2))[v3];
            u64 m6;
            if ((u8*)m3 == (u8*)t2) {
                m6 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v5 = At<u64>((void*)v1, 0xB0);
                u64 t3 = (u64)(m3 - v2);
                u64 t4 = (u64)(v5 + t3);
                m6 = t4;
            }
            m10 = m6;
        }
        tail1:;
        u32 v6 = At<u32>((void*)m10, 0x0);
        u64 m269;
        if ((u32)(v6 + 0x1u) == 0) {
            m269 = (u64)(u64)self;
        } else {
            u64 t5 = (u64)((u64)v6 & 0x1FFFFull);
            u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
            u64 v7 = At<u64>((void*)t7, 0x0);
            u64 m242;
            if (v7 == 0) {
                m242 = (u64)(u64)self;
            } else {
                u32 v8 = At<u32>((void*)v7, 0x18);
                u64 m215;
                if (v8 != v6) {
                    m215 = (u64)(u64)self;
                } else {
                    u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                    u32 t8 = (u32)(v9 & 0x6u);
                    u64 m188;
                    if (t8 != 0x2u) {
                        m188 = (u64)(u64)self;
                    } else {
                        u64 v10 = At<u64>((void*)v7, 0x0);
                        u64 v11 = At<u64>((void*)v10, 0x10);
                        u64 r0 = ((u64 (*)(u64))v11)(v7);
                        u64 m171;
                        if ((u32)r0 != 0xE7D5ED8Bu) {
                            m171 = r0;
                        } else {
                            u32 v12 = (u32)At<u8>((void*)v7, 0x47C);
                            u32 m16;
                            u32 m24;
                            u64 m22;
                            if (v12 == 0) {
                                m16 = 0x0;
                                goto tail2;
                            }
                            {
                                u32 v13 = (u32)At<u8>((void*)v7, 0x47D);
                                if (v13 == 0) {
                                    m16 = 0x1;  // cold
                                    goto tail2;  // cold
                                }
                                u32 v14 = (u32)At<u8>((void*)v7, 0x47E);
                                if (v14 == 0) {
                                    m16 = 0x2;  // cold
                                    goto tail2;  // cold
                                }
                                u32 v15 = (u32)At<u8>((void*)v7, 0x47F);
                                if (v15 == 0) {
                                    m16 = 0x3;  // cold
                                    goto tail2;  // cold
                                }
                                u32 v16 = (u32)At<u8>((void*)v7, 0x480);
                                if (v16 == 0) {
                                    m16 = 0x4;  // cold
                                    goto tail2;  // cold
                                }
                                u32 v17 = (u32)At<u8>((void*)v7, 0x481);
                                if (v17 == 0) {
                                    m16 = 0x5;  // cold
                                    goto tail2;  // cold
                                }
                                u32 v18 = (u32)At<u8>((void*)v7, 0x482);
                                if (v18 == 0) {
                                    m16 = 0x6;  // cold
                                    goto tail2;  // cold
                                }
                                u32 v19 = (u32)At<u8>((void*)v7, 0x483);
                                if (v19 == 0) {
                                    m16 = 0x7;  // cold
                                    goto tail2;  // cold
                                }
                                u32 v20 = (u32)At<u8>((void*)v7, 0x484);
                                if (v20 == 0) {
                                    m16 = 0x8;  // cold
                                    goto tail2;  // cold
                                }
                                u32 v21 = (u32)At<u8>((void*)v7, 0x485);
                                if (v21 == 0) {
                                    m16 = 0x9;  // cold
                                    goto tail2;  // cold
                                }
                                m24 = 0xB;
                                m22 = r0;
                                goto tail10;
                            }
                            tail2:;
                            {
                                u64 t9 = (u64)&((f32*)(v7))[(u64)(u32)m16];
                                At<u32>((void*)t9, 0x454) = 0x0;
                                u64 t10 = (u64)((u8*)v7 + 0x47C) + (u64)(u32)m16;
                                At<u8>((void*)t10, 0x0) = 0x1;
                                u64 r1 = Fn_UpdateMask54C2B8(v7, a1);
                                m24 = m16;
                                m22 = r1;
                            }
                            tail10:;
                            u64 v22 = self->mUnk20;
                            self->mUnk59C = m24;
                            At<u8>(loc8, 0x4) = 0x0;
                            At<u64>(loc8, 0x90) = 0x0;
                            At<u64>(loc8, 0x98) = 0x0;
                            u64 v23 = (u64)(s32)At<u32>((void*)v22, 0xE8);
                            At<void*>(loc8, 0xA0) = (loc8 + 0xC);
                            At<u32>(loc8, 0x0) = 0x0;
                            At<u32>(loc8, 0x8) = 0x0;
                            u64 m68;
                            u64 v24 = At<u64>((void*)v22, 0xF0);
                            u64 t11 = (u64)(v23 << 2);
                            u8* e4 = (u8*)((u64)((u8*)v24 + (t11)));
                            if ((u8*)v24 == e4) {
                                m68 = m22;
                            } else {
                                u64 m26;
                                u64 l2 = 0x0;
                                u8* l3 = (u8*)(v24);
                                for (;;) {
                                    u32 v25 = At<u32>(l3, 0x0);
                                    u64 t12 = (u64)((v25 == 0x89066AB4u) ? l2 + 1 : l2);
                                    u8* nl3 = l3 + 0x4;
                                    if ((u8*)nl3 != (u8*)e4) {
                                        u64 nl2 = t12;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        m26 = t12;
                                        break;
                                    }
                                }
                                u64 m57;
                                if (m26 == 0) {
                                    m57 = m22;
                                } else {
                                    u64 r2 = Fn_710026E1E0((loc8 + 0x0), m26);
                                    u64 v26 = (u64)(s32)At<u32>((void*)v22, 0xA8);
                                    u64 m48;
                                    if ((u32)v26 == 0) {
                                        m48 = r2;
                                    } else {
                                        u64 m40;
                                        u64 l5 = v26;
                                        u64 l6 = 0x0;
                                        for (;;) {
                                            u64 v27 = At<u64>((void*)v22, 0xF0);
                                            u64 t14 = (u64)((u8*)v27) + l6;
                                            u32 v28 = At<u32>((void*)t14, 0x0);
                                            u64 m33;
                                            if (v28 == 0x89066AB4u) {
                                                u64 v29 = At<u64>((void*)v22, 0xB0);
                                                u64 t15 = (u64)(v29 + l6);
                                                u64 r3 = Fn_710026DFF8((loc8 + 0x0), t15);
                                                m33 = r3;
                                            } else {
                                                m33 = 0x0;
                                            }
                                            u64 t16 = (u64)(l5 - 0x1ull);
                                            if (l5 != 0x1ull) {
                                                u64 nl5 = t16;
                                                u64 nl6 = (u64)((u64)l6 + 0x4);
                                                l5 = nl5;
                                                l6 = nl6;
                                                continue;
                                            } else {
                                                m40 = m33;
                                                break;
                                            }
                                        }
                                        m48 = m40;
                                    }
                                    m57 = m48;
                                }
                                m68 = m57;
                            }
                            u64 v30 = (u64)(s32)At<u32>(loc8, 0x0);
                            u64 m123;
                            u64 v31 = At<u64>(loc8, 0xA0);
                            u64 t17 = (u64)(v30 << 2);
                            u8* e9 = (u8*)((u64)((u8*)v31 + (t17)));
                            if ((u8*)v31 == e9) {
                                m123 = m68;
                            } else {
                                u64 m113;
                                u64 l7 = m68;
                                u8* l8 = (u8*)(v31);
                                for (;;) {
                                    u32 v32 = At<u32>(l8, 0x0);
                                    u64 m104;
                                    if ((u32)(v32 + 0x1u) == 0) {
                                        m104 = l7;
                                    } else {
                                        u64 t18 = (u64)((u64)v32 & 0x1FFFFull);
                                        u64 t20 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t18];
                                        u64 v33 = At<u64>((void*)t20, 0x0);
                                        u64 m96;
                                        if (v33 == 0) {
                                            m96 = l7;
                                        } else {
                                            u32 v34 = At<u32>((void*)v33, 0x18);
                                            u64 m88;
                                            if (v34 != v32) {
                                                m88 = l7;
                                            } else {
                                                u32 v35 = (u32)At<u8>((void*)v33, 0x1C);
                                                u32 t21 = (u32)(v35 & 0x6u);
                                                u64 m80;
                                                if (t21 != 0x2u) {
                                                    m80 = l7;
                                                } else {
                                                    u64 v36 = At<u64>((void*)v33, 0x0);
                                                    u64 v37 = At<u64>((void*)v36, 0x10);
                                                    u64 r4 = ((u64 (*)(u64, u64))v37)(v33, JUNK_X(1));
                                                    if (!((u32)r4 != 0x89066AB4u)) {
                                                        u32 v38 = (u32)At<u8>((void*)v33, 0xB0);
                                                        u32 t22 = (u32)(v38 | 0x8u);
                                                        At<u8>((void*)v33, 0xB0) = (u8)t22;
                                                    }
                                                    m80 = r4;
                                                }
                                                m88 = m80;
                                            }
                                            m96 = m88;
                                        }
                                        m104 = m96;
                                    }
                                    u8* nl8 = l8 + 0x4;
                                    if ((u8*)nl8 != (u8*)e9) {
                                        u64 nl7 = m104;
                                        l7 = nl7;
                                        l8 = nl8;
                                        continue;
                                    } else {
                                        m113 = m104;
                                        break;
                                    }
                                }
                                m123 = m113;
                            }
                            u64 v39 = At<u64>(loc8, 0x98);
                            u64 m144;
                            if (v39 != 0) {
                                u64 v40 = At<u64>(G_710182C348, 0x10);  // cold
                                u64 v41 = At<u64>(G_710182C348, 0);  // cold
                                u64 t24 = (u64)(v39 - v41);  // cold
                                u64 t25 = (u64)(t24 >> 17);  // cold
                                u64 t26 = (u64)(t25 & 0x7FFFFFFFFFF8ull);  // cold
                                u64 t27 = (u64)((u8*)v40) + t26;  // cold
                                u64 v42 = At<u64>((void*)t27, 0x0);  // cold
                                u64 v43 = At<u64>(G_710182C348, 0x20);  // cold
                                u64 t28 = (u64)((v42 == 0x0ull) ? v43 : v42);  // cold
                                u64 m135;  // cold
                                if (t28 == 0) {  // cold
                                    m135 = t28;  // cold
                                } else {
                                    u64 v44 = At<u64>((void*)t28, 0x0);  // cold
                                    u64 v45 = At<u64>((void*)v44, 0x30);  // cold
                                    u64 r5 = ((u64 (*)(u64, u64))v45)(t28, v39);  // cold
                                    m135 = r5;  // cold
                                }
                                m144 = m135;  // cold
                            } else {
                                m144 = m123;
                            }
                            u32 v46 = self->mUnk59C;
                            u64 m162;
                            if (v46 == 0xBu) {
                                m162 = m144;
                            } else {
                                u64 v47 = self->mUnk2C8;
                                u64 m153;
                                if (v47 == 0) {
                                    m153 = v47;
                                } else {
                                    u64 v48 = At<u64>((void*)v47, 0x0);
                                    u64 v49 = At<u64>((void*)v48, 0x10);
                                    u64 r6 = ((u64 (*)(u64, void*, u64))v49)(v47, (u8*)self + 0x2C0, 0x1);
                                    m153 = r6;
                                }
                                m162 = m153;
                            }
                            m171 = m162;
                        }
                        m188 = m171;
                    }
                    m215 = m188;
                }
                m242 = m215;
            }
            m269 = m242;
        }
        m297 = m269;
    }
    return m297;
}
