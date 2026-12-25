// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u32 Fn_7100120820(u64, void*, void*) __asm__("Fn_7100120820");
u64 Fn_71006DE388(u64, void*) __asm__("Fn_71006DE388");
bool Fn_SlotOwner6DE320_IsActive(void*, void*) __asm__("_ZN15SlotOwner6DE3208IsActiveEPK13SlotObj6DE320");

struct Obj6DE018 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u32 Init6DE018(Obj6DE018* self, u8* a1, u8* a2, u32 a3);

// 0x71006DE018
u32 Init6DE018(Obj6DE018* self, u8* a1, u8* a2, u32 a3) {
    alignas(16) u8 frame[0x10];
    u32 m164;
    if ((u32)a3 >= 0x4u) {
        u32 m32;
        if ((u32)a3 != 0x5u) {
            m32 = 0x0;
        } else {
            u32 v0 = At<u32>(a1, 0x6F0924);
            u32 m27;
            if (v0 == 0) {
                u32 v1 = At<u32>(a2, 0x1C0);  // cold
                u32 m11;  // cold
                if (v1 != 0) {  // cold
                    u64 v2 = At<u64>(a1, 0x6F02B8);
                    u32 m8;
                    if (v2 == 0) {
                        m8 = 0x0;
                    } else {
                        u32 v3 = At<u32>(a2, 0x140);
                        u32 m5;
                        if ((u32)(v3 + 0x1u) == 0) {
                            m5 = 0x0;
                        } else {
                            u64 t0 = (u64)((u64)v3 & 0x7FFull);
                            u64 t1 = (u64)(v2 + (t0 << 3));
                            u64 v4 = At<u64>((void*)t1, 0x10);
                            u32 m2;
                            if (v4 == 0) {
                                m2 = 0x0;
                            } else {
                                u32 v5 = At<u32>((void*)v4, 0x0);
                                u32 m0;
                                if (v5 != v3) {
                                    m0 = 0x0;
                                } else {
                                    u32 v6 = At<u32>((void*)v4, 0x14C);
                                    u32 t2 = (u32)((v6 == 0x1u) ? 1 : 0);
                                    m0 = t2;
                                }
                                m2 = m0;
                            }
                            m5 = m2;
                        }
                        m8 = m5;
                    }
                    m11 = m8;
                } else {  // cold
                    m11 = 0x1;
                }
                m27 = m11;  // cold
            } else {
                u64 v7 = At<u64>(a1, 0x6F02B8);
                u32 m22;
                if (v7 == 0) {
                    m22 = 0x0;
                } else {
                    u32 v8 = At<u32>(a2, 0x140);
                    u32 m19;
                    if ((u32)(v8 + 0x1u) == 0) {
                        m19 = 0x0;
                    } else {
                        u64 t3 = (u64)((u64)v8 & 0x7FFull);
                        u64 t4 = (u64)(v7 + (t3 << 3));
                        u64 v9 = At<u64>((void*)t4, 0x10);
                        u32 m16;
                        if (v9 == 0) {
                            m16 = 0x0;
                        } else {
                            u32 v10 = At<u32>((void*)v9, 0x0);
                            u32 m14;
                            if (v10 != v8) {
                                m14 = 0x0;
                            } else {
                                u32 v11 = At<u32>((void*)v9, 0x14C);
                                u32 t5 = (u32)((v11 == 0x1u) ? 1 : 0);
                                m14 = t5;
                            }
                            m16 = m14;
                        }
                        m19 = m16;
                    }
                    m22 = m19;
                }
                m27 = m22;
            }
            m32 = m27;
        }
        m164 = m32;
    } else {
        u64 v12 = self->mUnk20;
        u64 v13 = At<u64>((void*)v12, 0xF0);
        u64 v14 = (u64)(s32)At<u32>((void*)v12, 0xE8);
        u64 m48;
        if ((u32)v14 == 0) {
            u64 t6 = (u64)(v13 + (v14 << 2));
            u64 m37;
            if (v13 == t6) {
                m37 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v15 = At<u64>((void*)v12, 0xB0);
                u64 t7 = (u64)(v13 - v13);
                u64 t8 = (u64)(v15 + t7);
                m37 = t8;
            }
            m48 = m37;
        } else {
            u64 t9 = (u64)(v14 << 2);
            u64 m41;
            u64 l0 = v13;
            u64 l1 = t9;
            for (;;) {
                u32 v16 = At<u32>((void*)l0, 0x0);
                if (v16 == 0x3449A5DFu) {
                    u64 t10 = (u64)&((f32*)(v13))[v14];
                    if (l0 == t10) {
                        m41 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v17 = At<u64>((void*)v12, 0xB0);
                        u64 t11 = (u64)(l0 - v13);
                        u64 t12 = (u64)(v17 + t11);
                        m41 = t12;
                        break;
                    }
                } else {
                    u64 t13 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t13;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m41 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m48 = m41;
        }
        u32 v18 = At<u32>((void*)m48, 0x0);
        u32 m155;
        u32 m147;
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v18, 0x3449A5DFu);
        if (!ent0) {
            m147 = 0x0;
        } else {
            u32 m139;
            u32 m131;
            u32 m123;
            u32 m115;
            u64 v19 = (u64)ent0;
            u32 v26 = At<u32>((void*)v19, 0xD0);
            u32 m106;
            if (v26 != 0) {
                u64 v27 = At<u64>((void*)v19, 0xB8);
                u64 v28 = At<u64>((void*)v27, 0x0);
                u32 v29 = At<u32>((void*)v28, 0x10);
                void* m81;
                if ((u32)(v29 + 0x1u) == 0) {
                    m81 = G_71013CB294;
                } else {
                    u64 t18 = (u64)((u64)v29 & 0x1FFFFull);
                    u64 t20 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t18];
                    u64 v30 = At<u64>((void*)t20, 0x0);
                    void* m73;
                    if (v30 == 0) {
                        m73 = G_71013CB294;
                    } else {
                        u32 v31 = At<u32>((void*)v30, 0x18);
                        void* m66;
                        if (v31 != v29) {
                            m66 = G_71013CB294;
                        } else {
                            u32 v32 = (u32)At<u8>((void*)v30, 0x1C);
                            u32 t21 = (u32)(v32 & 0x6u);
                            void* m59;
                            if (t21 != 0x2u) {
                                m59 = G_71013CB294;
                            } else {
                                u64 v33 = At<u64>((void*)v30, 0x0);
                                u64 v34 = At<u64>((void*)v33, 0x10);
                                u32 r2 = ((u32 (*)(u64))v34)(v30);
                                void* m52;
                                if ((u32)r2 != 0xE1E1C49Cu) {
                                    m52 = G_71013CB294;
                                } else {
                                    u64 v35 = At<u64>((void*)v30, 0x30);
                                    m52 = (u8*)v35 + 0x8;
                                }
                                m59 = m52;
                            }
                            m66 = m59;
                        }
                        m73 = m66;
                    }
                    m81 = m73;
                }
                u64 v36 = self->mUnk30;
                u32 v37 = At<u32>((void*)m81, 0x0);
                u32 v38 = At<u32>((void*)v36, 0x9F0);
                f32 m84;
                if (v37 == v38) {
                    m84 = 0.0f;
                } else {
                    f32 v39 = At<f32>((void*)v36, 0xDA8);
                    f32 t22 = __builtin_elementwise_fma(v39, 2.0f, -1.1920928955078125e-07f);
                    m84 = t22;
                }
                u64 v40 = At<u64>((void*)v19, 0x20);
                At<u8>(frame, 0xC) = 0x0;
                u64 v41 = At<u64>((void*)v40, 0x38);
                f32 v42 = At<f32>((void*)v41, 0x1C);
                u32 r3 = Fn_7100120820(v19, a1, (frame + 0x0));
                f32 v43 = At<f32>(frame, 0x4);
                f32 t23 = v43 - v42;
                f32 t24 = ((u32)((u32)r3 & 0x1u) != 0) ? t23 : 0.0f;
                u32 m98;
                if (!(t24 > m84)) {
                    m98 = 0x0;
                } else {
                    bool r4 = Fn_SlotOwner6DE320_IsActive(a1, a2);
                    u64 r5 = Fn_71006DE388(v19, a1);
                    u64 v44 = self->mUnk30;
                    u32 v45 = At<u32>((void*)r5, 0x0);
                    u32 v46 = At<u32>((void*)v44, 0x9F0);
                    u32 m91;
                    if (v45 != v46) {
                        bool t25 = ((u32)a3 == 0x2u);
                        bool t26 = t25 & r4;
                        u32 m85;
                        if (t26) {
                            m85 = 0x1;
                        } else {
                            u32 t27 = !r4;
                            u32 t28 = (u32)(((u32)a3 == 0x3u) ? 1 : 0);
                            u32 t29 = (u32)(t28 & t27);
                            m85 = t29;
                        }
                        m91 = m85;
                    } else {
                        bool t30 = ((u32)a3 == 0x0u);
                        bool t31 = t30 & r4;
                        u32 m88;
                        if (t31) {
                            m88 = 0x1;
                        } else {
                            u32 t32 = !r4;
                            u32 t33 = (u32)(((u32)a3 == 0x1u) ? 1 : 0);
                            u32 t34 = (u32)(t33 & t32);
                            m88 = t34;
                        }
                        m91 = m88;
                    }
                    m98 = m91;
                }
                m106 = m98;
            } else {
                m106 = 0x0;
            }
            m115 = m106;
            m123 = m115;
            m131 = m123;
            m139 = m131;
            m147 = m139;
        }
        m155 = m147;
        m164 = m155;
    }
    return m164;
}
