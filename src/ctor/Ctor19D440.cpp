// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_7100065950(void*, void*, u64, void*) __asm__("Fn_7100065950");

struct Obj19D440 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

u64 Fn_710019D440(Obj19D440* self, u8* a1) __asm__("Fn_710019D440");

// 0x710019D440
u64 Fn_710019D440(Obj19D440* self, u8* a1) {
    alignas(16) u8 loc0[0x18];
    alignas(8) u8 loc18[0x78];
    u64 v0 = self->mUnk10;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x50);
    u64 m104;
    if ((u32)v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 t0 = (u64)(v2 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x30u);
        u64 t1 = (u64)(v1 + (v1 << 1));
        u64 t2 = (u64)(t1 << 4);
        u64 m38;
        u64 l0 = 0x0;
        for (;;) {
            u64 t3 = (u64)((u8*)v2) + l0;
            u32 v3 = At<u32>((void*)t3, 0x0);
            if (v3 == 0x99004417u) {
                At<u64>(loc0, 0x0) = v2;
                At<u64>(loc0, 0x8) = t0;
                At<void*>(loc0, 0x10) = (loc18 + 0x50);
                At<void*>(loc18, 0x50) = (u8*)v0 + 0x40;
                At<void*>(loc18, 0x58) = self;
                At<void*>(loc18, 0x60) = (u8*)a1 + 0x38;
                At<u32>(loc18, 0x68) = 0x99004417;
                At<u64>(loc18, 0x70) = 0x0;
                At<u8>(loc18, 0x18) = 0x0;
                At<u32>(loc18, 0x20) = 0xFFFFFFFF;
                At<u32>(loc18, 0x48) = 0xFFFFFFFF;
                At<u64>(loc18, 0x28) = 0x0;
                At<u64>(loc18, 0x30) = 0x0;
                At<u64>(loc18, 0x38) = 0x0;
                At<u64>(loc18, 0x40) = 0x0;
                Fn_7100065950((loc18 + 0x50), (loc0 + 0x0), t0, (loc18 + 0x0));
                u64 v4 = At<u64>(loc0, 0x0);
                u64 v5 = At<u64>(loc0, 0x8);
                if ((u8*)v5 == (u8*)v4) {
                    m38 = 0x0;
                    break;
                } else {
                    u32 v6 = At<u32>(loc18, 0x48);
                    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v6);
                    if (!ent0) {
                        m38 = 0x0;  // cold
                        break;
                    } else {
                        u64 v7 = (u64)ent0;
                        u64 v10 = At<u64>((void*)v7, 0x20);
                        if (v10 == 0) {
                            m38 = 0x0;  // cold
                            break;
                        } else {
                            u64 v11 = At<u64>((void*)v10, 0xF0);
                            u64 v12 = (u64)(s32)At<u32>((void*)v10, 0xE8);
                            u64 m11;
                            if ((u32)v12 == 0) {
                                u64 t8 = (u64)(v11 + (v12 << 2));
                                u64 m0;
                                if (v11 == t8) {
                                    m0 = (u64)(u64)G_71013CE3C0;  // cold
                                } else {
                                    u64 v13 = At<u64>((void*)v10, 0xB0);
                                    u64 t9 = (u64)(v11 - v11);
                                    u64 t10 = (u64)(v13 + t9);
                                    m0 = t10;
                                }
                                m11 = m0;
                            } else {
                                u64 t11 = (u64)(v12 << 2);
                                u64 m4;
                                u64 l1 = v11;
                                u64 l2 = t11;
                                for (;;) {
                                    u32 v14 = At<u32>((void*)l1, 0x0);
                                    if (v14 == 0x1B9CD84Fu) {
                                        u64 t12 = (u64)(v11 + (v12 << 2));
                                        if (l1 == t12) {
                                            m4 = (u64)(u64)G_71013CE3C0;  // cold
                                            break;
                                        } else {
                                            u64 v15 = At<u64>((void*)v10, 0xB0);
                                            u64 t13 = (u64)(l1 - v11);
                                            u64 t14 = (u64)(v15 + t13);
                                            m4 = t14;
                                            break;
                                        }
                                    } else {
                                        u64 t15 = (u64)(l2 - 0x4ull);
                                        if (l2 != 0x4ull) {
                                            u64 nl1 = (u64)((u64)l1 + 0x4);
                                            u64 nl2 = t15;
                                            l1 = nl1;
                                            l2 = nl2;
                                            continue;
                                        } else {
                                            m4 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m11 = m4;
                            }
                            u32 v16 = At<u32>((void*)m11, 0x0);
                            EntityBase* ent1 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v16, 0x1B9CD84Fu);
                            if (!ent1) {
                                m38 = 0x0;  // cold
                                break;
                            } else {
                                u64 v17 = (u64)ent1;
                                m38 = v17;
                                break;
                            }
                        }
                    }
                }
            } else {
                if (t2 == (u64)((u64)l0 + 0x30)) {
                    u64 v24 = self->mUnk20;
                    if (v24 == 0) {
                        m38 = 0x0;  // cold
                        break;
                    } else {
                        u64 v25 = At<u64>((void*)v24, 0xF0);
                        u64 v26 = (u64)(s32)At<u32>((void*)v24, 0xE8);
                        u64 m26;
                        if ((u32)v26 == 0) {
                            u64 t20 = (u64)(v25 + (v26 << 2));
                            u64 m15;
                            if (v25 == t20) {
                                m15 = (u64)(u64)G_71013CE3C0;  // cold
                            } else {
                                u64 v27 = At<u64>((void*)v24, 0xB0);
                                u64 t21 = (u64)(v25 - v25);
                                u64 t22 = (u64)(v27 + t21);
                                m15 = t22;
                            }
                            m26 = m15;
                        } else {
                            u64 t23 = (u64)(v26 << 2);
                            u64 m19;
                            u64 l3 = v25;
                            u64 l4 = t23;
                            for (;;) {
                                u32 v28 = At<u32>((void*)l3, 0x0);
                                if (v28 == 0x1B9CD84Fu) {
                                    u64 t24 = (u64)(v25 + (v26 << 2));
                                    if (l3 == t24) {
                                        m19 = (u64)(u64)G_71013CE3C0;  // cold
                                        break;
                                    } else {
                                        u64 v29 = At<u64>((void*)v24, 0xB0);
                                        u64 t25 = (u64)(l3 - v25);
                                        u64 t26 = (u64)(v29 + t25);
                                        m19 = t26;
                                        break;
                                    }
                                } else {
                                    u64 t27 = (u64)(l4 - 0x4ull);
                                    if (l4 != 0x4ull) {
                                        u64 nl3 = (u64)((u64)l3 + 0x4);
                                        u64 nl4 = t27;
                                        l3 = nl3;
                                        l4 = nl4;
                                        continue;
                                    } else {
                                        m19 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m26 = m19;
                        }
                        u32 v30 = At<u32>((void*)m26, 0x0);
                        EntityBase* ent2 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v30, 0x1B9CD84Fu);
                        if (!ent2) {
                            m38 = 0x0;  // cold
                            break;
                        } else {
                            u64 v31 = (u64)ent2;
                            m38 = v31;
                            break;
                        }
                    }
                } else {
                    l0 = (u64)((u64)l0 + 0x30);
                    continue;
                }
            }
        }
        m104 = m38;
    } else {
        u64 v38 = self->mUnk20;
        u64 m96;
        if (v38 == 0) {
            m96 = 0x0;  // cold
        } else {
            u64 v39 = At<u64>((void*)v38, 0xF0);
            u64 v40 = (u64)(s32)At<u32>((void*)v38, 0xE8);
            u64 m50;
            if ((u32)v40 == 0) {
                u64 t32 = (u64)(v39 + (v40 << 2));
                u64 m39;
                if (v39 == t32) {
                    m39 = (u64)(u64)G_71013CE3C0;  // cold
                } else {
                    u64 v41 = At<u64>((void*)v38, 0xB0);
                    u64 t33 = (u64)(v39 - v39);
                    u64 t34 = (u64)(v41 + t33);
                    m39 = t34;
                }
                m50 = m39;
            } else {
                u64 t35 = (u64)(v40 << 2);
                u64 m43;
                u64 l5 = v39;
                u64 l6 = t35;
                for (;;) {
                    u32 v42 = At<u32>((void*)l5, 0x0);
                    if (v42 == 0x1B9CD84Fu) {
                        u64 t36 = (u64)(v39 + (v40 << 2));
                        if (l5 == t36) {
                            m43 = (u64)(u64)G_71013CE3C0;  // cold
                            break;
                        } else {
                            u64 v43 = At<u64>((void*)v38, 0xB0);
                            u64 t37 = (u64)(l5 - v39);
                            u64 t38 = (u64)(v43 + t37);
                            m43 = t38;
                            break;
                        }
                    } else {
                        u64 t39 = (u64)(l6 - 0x4ull);
                        if (l6 != 0x4ull) {
                            u64 nl5 = (u64)((u64)l5 + 0x4);
                            u64 nl6 = t39;
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            m43 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m50 = m43;
            }
            u32 v44 = At<u32>((void*)m50, 0x0);
            u64 m89;
            u64 m82;
            EntityBase* ent3 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v44, 0x1B9CD84Fu);
            if (!ent3) {
                m82 = 0x0;  // cold
            } else {
                u64 m75;
                u64 m68;
                u64 m61;
                u64 m54;
                u64 v45 = (u64)ent3;
                m54 = v45;
                m61 = m54;
                m68 = m61;
                m75 = m68;
                m82 = m75;
            }
            m89 = m82;
            m96 = m89;
        }
        m104 = m96;
    }
    return m104;
}
