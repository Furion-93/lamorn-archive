// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Pair2 {
    u64 x, y;
};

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

extern u8 G_710070F3CC[] __asm__("g_710070F3CC");
extern u8 G_7100963EDC[] __asm__("g_7100963EDC");
extern u8 G_7100BD8B84[] __asm__("g_7100BD8B84");
extern u8 G_7100BD8BB0[] __asm__("g_7100BD8BB0");
extern u8 G_7100BD8E8C[] __asm__("g_7100BD8E8C");
extern u8 G_7100BD8E9C[] __asm__("g_7100BD8E9C");
extern u8 G_7100BD8ED0[] __asm__("g_7100BD8ED0");
extern u8 G_7100BD8EE4[] __asm__("g_7100BD8EE4");
extern u8 G_7100F20EE4[] __asm__("g_7100F20EE4");
extern u8 G_7100F20F7C[] __asm__("g_7100F20F7C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_71002ECDC0(u64, u64, void*) __asm__("Fn_71002ECDC0") NOCAPTURE;
Pair2 Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20") NOCAPTURE;
u64 Fn_710052E600(void*, u64) __asm__("Fn_710052E600");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
u64 Fn_7100705948(void*, void*) __asm__("Fn_7100705948");
void Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj") NOCAPTURE;
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct Obj7053CC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
    u8 mPad98[0x4C];
    u32 mUnkE4;  // 0xE4
};

u64 Init7053CC(Obj7053CC* self, u8* a1, f32 f0);

// 0x71007053CC
u64 Init7053CC(Obj7053CC* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m10;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 m5;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v2;
        u64 l3 = (u64)v1;
        u64 l4 = v2;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);
            u64 m2;
            u64 m3;
            u64 m1;
            u64 m0;
            if (((v3 >> 1) & 1) == 0) {
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);
                u64 v4 = At<u64>((void*)v0, 0x58);
                u32 v5 = At<u32>((void*)v0, 0x50);
                m2 = (u64)v5;
                m3 = v4;
                m1 = r0;
                m0 = r0;
            } else {
                m2 = l3;
                m3 = l4;
                m1 = (u64)((u64)l2 + 0x30);
                m0 = l1;
            }
            u64 t0 = (u64)(m3 + (u64)(s64)(s32)(u32)m2 * (u64)(s64)(s32)0x30u);
            if (m1 == t0) {
                m5 = m1;
                break;
            } else {
                u64 nl1 = m0;
                u64 nl2 = m1;
                u64 nl3 = m2;
                u64 nl4 = m3;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            }
        }
        m10 = m5;
    } else {
        m10 = (u64)(u64)a1;
    }
    u64 v6 = self->mUnk30;
    u64 v7 = self->mUnk20;
    u32 v8 = At<u32>((void*)v6, 0x8);
    self->mUnkE4 = v8;
    u64 v9 = At<u64>((void*)v7, 0xF0);
    u64 v10 = (u64)(s32)At<u32>((void*)v7, 0xE8);
    u64 m21;
    if ((u32)v10 == 0) {
        u64 t1 = (u64)(v9 + (v10 << 2));
        u64 m12;
        if (v9 == t1) {
            m12 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v11 = At<u64>((void*)v7, 0xB0);
            u64 t2 = (u64)(v9 - v9);
            u64 t3 = (u64)(v11 + t2);
            m12 = t3;
        }
        m21 = m12;
    } else {
        u64 t4 = (u64)(v10 << 2);
        u64 m15;
        u64 l5 = v9;
        u64 l6 = t4;
        for (;;) {
            u32 v12 = At<u32>((void*)l5, 0x0);
            if (v12 == 0x21C57D2Bu) {
                u64 t5 = (u64)&((f32*)(v9))[v10];
                if ((u8*)l5 == (u8*)t5) {
                    m15 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v13 = At<u64>((void*)v7, 0xB0);
                    u64 t6 = (u64)(l5 - v9);
                    u64 t7 = (u64)(v13 + t6);
                    m15 = t7;
                    break;
                }
            } else {
                u64 t8 = (u64)(l6 - 0x4ull);
                if (l6 != 0x4ull) {
                    u64 nl5 = (u64)((u64)l5 + 0x4);
                    u64 nl6 = t8;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    m15 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m21 = m15;
    }
    u32 v14 = At<u32>((void*)m21, 0x0);
    self->mUnk88 = v14;
    if ((u32)(v14 + 0x1u) == 0) {
        return Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);
    } else {
        u64 v15 = At<u64>((void*)v7, 0xF0);
        u64 v16 = (u64)(s32)At<u32>((void*)v7, 0xE8);
        u64 m34;
        if ((u32)v16 == 0) {
            u64 t9 = (u64)(v15 + (v16 << 2));
            u64 m25;
            if ((u8*)v15 == (u8*)t9) {
                m25 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v17 = At<u64>((void*)v7, 0xB0);
                u64 t10 = (u64)(v15 - v15);
                u64 t11 = (u64)(v17 + t10);
                m25 = t11;
            }
            m34 = m25;
        } else {
            u64 t12 = (u64)(v16 << 2);
            u64 m28;
            u64 l7 = v15;
            u64 l8 = t12;
            for (;;) {
                u32 v18 = At<u32>((void*)l7, 0x0);
                if (v18 == 0x4A8D8E14u) {
                    u64 t13 = (u64)(v15 + (v16 << 2));
                    if (l7 == t13) {
                        m28 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v19 = At<u64>((void*)v7, 0xB0);
                        u64 t14 = (u64)(l7 - v15);
                        u64 t15 = (u64)(v19 + t14);
                        m28 = t15;
                        break;
                    }
                } else {
                    u64 t16 = (u64)(l8 - 0x4ull);
                    if (l8 != 0x4ull) {
                        u64 nl7 = (u64)((u64)l7 + 0x4);
                        u64 nl8 = t16;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        m28 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m34 = m28;
        }
        u32 v20 = At<u32>((void*)m34, 0x0);
        self->mUnk8C = v20;
        u64 v21 = At<u64>((void*)v7, 0xF0);
        u64 v22 = (u64)(s32)At<u32>((void*)v7, 0xE8);
        u64 m47;
        if ((u32)v22 == 0) {
            u64 t17 = (u64)(v21 + (v22 << 2));
            u64 m38;
            if (v21 == t17) {
                m38 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v23 = At<u64>((void*)v7, 0xB0);
                u64 t18 = (u64)(v21 - v21);
                u64 t19 = (u64)(v23 + t18);
                m38 = t19;
            }
            m47 = m38;
        } else {
            u64 t20 = (u64)(v22 << 2);
            u64 m41;
            u64 l9 = v21;
            u64 l10 = t20;
            for (;;) {
                u32 v24 = At<u32>((void*)l9, 0x0);
                if (v24 == 0xBCA078F7u) {
                    u64 t21 = (u64)(v21 + (v22 << 2));
                    if (l9 == t21) {
                        m41 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v25 = At<u64>((void*)v7, 0xB0);
                        u64 t22 = (u64)(l9 - v21);
                        u64 t23 = (u64)(v25 + t22);
                        m41 = t23;
                        break;
                    }
                } else {
                    u64 t24 = (u64)(l10 - 0x4ull);
                    if (l10 != 0x4ull) {
                        u64 nl9 = (u64)((u64)l9 + 0x4);
                        u64 nl10 = t24;
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    } else {
                        m41 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m47 = m41;
        }
        u32 v26 = At<u32>((void*)m47, 0x0);
        self->mUnk90 = v26;
        u64 v27 = At<u64>((void*)v7, 0xF0);
        u64 v28 = (u64)(s32)At<u32>((void*)v7, 0xE8);
        u64 m60;
        if ((u32)v28 == 0) {
            u64 t25 = (u64)(v27 + (v28 << 2));
            u64 m51;
            if (v27 == t25) {
                m51 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v29 = At<u64>((void*)v7, 0xB0);
                u64 t26 = (u64)(v27 - v27);
                u64 t27 = (u64)(v29 + t26);
                m51 = t27;
            }
            m60 = m51;
        } else {
            u64 t28 = (u64)(v28 << 2);
            u64 m54;
            u64 l11 = v27;
            u64 l12 = t28;
            for (;;) {
                u32 v30 = At<u32>((void*)l11, 0x0);
                if (v30 == 0xA60A6693u) {
                    u64 t29 = (u64)(v27 + (v28 << 2));
                    if (l11 == t29) {
                        m54 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v31 = At<u64>((void*)v7, 0xB0);
                        u64 t30 = (u64)(l11 - v27);
                        u64 t31 = (u64)(v31 + t30);
                        m54 = t31;
                        break;
                    }
                } else {
                    u64 t32 = (u64)(l12 - 0x4ull);
                    if (l12 != 0x4ull) {
                        u64 nl11 = (u64)((u64)l11 + 0x4);
                        u64 nl12 = t32;
                        l11 = nl11;
                        l12 = nl12;
                        continue;
                    } else {
                        m54 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m60 = m54;
        }
        u32 v32 = At<u32>((void*)m60, 0x0);
        self->mUnk94 = v32;
        u64 v33 = At<u64>((void*)v7, 0xF0);
        u64 v34 = (u64)(s32)At<u32>((void*)v7, 0xE8);
        u64 m73;
        if ((u32)v34 == 0) {
            u64 t33 = (u64)(v33 + (v34 << 2));
            u64 m64;
            if (v33 == t33) {
                m64 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v35 = At<u64>((void*)v7, 0xB0);
                u64 t34 = (u64)(v33 - v33);
                u64 t35 = (u64)(v35 + t34);
                m64 = t35;
            }
            m73 = m64;
        } else {
            u64 t36 = (u64)(v34 << 2);
            u64 m67;
            u64 l13 = v33;
            u64 l14 = t36;
            for (;;) {
                u32 v36 = At<u32>((void*)l13, 0x0);
                if (v36 == 0x7DB10F4Cu) {
                    u64 t37 = (u64)(v33 + (v34 << 2));
                    if (l13 == t37) {
                        m67 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v37 = At<u64>((void*)v7, 0xB0);
                        u64 t38 = (u64)(l13 - v33);
                        u64 t39 = (u64)(v37 + t38);
                        m67 = t39;
                        break;
                    }
                } else {
                    u64 t40 = (u64)(l14 - 0x4ull);
                    if (l14 != 0x4ull) {
                        u64 nl13 = (u64)((u64)l13 + 0x4);
                        u64 nl14 = t40;
                        l13 = nl13;
                        l14 = nl14;
                        continue;
                    } else {
                        m67 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m73 = m67;
        }
        u32 v38 = At<u32>((void*)m73, 0x0);
        u64 m90;
        u64 m88;
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v38);
        if (!ent0) {
            m88 = m10;
        } else {
            u64 m86;
            u64 m84;
            u64 v39 = (u64)ent0;
            u64 v42 = At<u64>((void*)v39, 0x0);
            u64 v43 = At<u64>((void*)v42, 0x10);
            Pair2 p2 = ((Pair2 (*)(u64, u64))v43)(v39, m10);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            u64 m82;
            if ((u32)r2 != 0x7DB10F4Cu) {
                m82 = y2;
            } else {
                At<void*>(frame, 0x0) = self;
                At<void*>(frame, 0x8) = G_7100BD8B84;
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = 0x0;
                Pair2 p3 = Fn_71003AFF20(v39, (frame + 0x0));
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                m82 = y3;
            }
            m84 = m82;
            m86 = m84;
            m88 = m86;
        }
        m90 = m88;
        u64 v44 = At<u64>((void*)v7, 0xF0);
        u64 v45 = (u64)(s32)At<u32>((void*)v7, 0xE8);
        u64 m100;
        if ((u32)v45 == 0) {
            u64 t45 = (u64)(v44 + (v45 << 2));
            u64 m91;
            if (v44 == t45) {
                m91 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v46 = At<u64>((void*)v7, 0xB0);
                u64 t46 = (u64)(v44 - v44);
                u64 t47 = (u64)(v46 + t46);
                m91 = t47;
            }
            m100 = m91;
        } else {
            u64 t48 = (u64)(v45 << 2);
            u64 m94;
            u64 l15 = v44;
            u64 l16 = t48;
            for (;;) {
                u32 v47 = At<u32>((void*)l15, 0x0);
                if (v47 == 0x8F6C4769u) {
                    u64 t49 = (u64)(v44 + (v45 << 2));
                    if (l15 == t49) {
                        m94 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v48 = At<u64>((void*)v7, 0xB0);
                        u64 t50 = (u64)(l15 - v44);
                        u64 t51 = (u64)(v48 + t50);
                        m94 = t51;
                        break;
                    }
                } else {
                    u64 t52 = (u64)(l16 - 0x4ull);
                    if (l16 != 0x4ull) {
                        u64 nl15 = (u64)((u64)l15 + 0x4);
                        u64 nl16 = t52;
                        l15 = nl15;
                        l16 = nl16;
                        continue;
                    } else {
                        m94 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m100 = m94;
        }
        u32 v49 = At<u32>((void*)m100, 0x0);
        EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v49, 0x8F6C4769u);
        if (ent1) {
            u64 v50 = (u64)ent1;
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_7100BD8BB0;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            Fn_IdCallbackOwner40DB38_Add(v50, (frame + 0x0), 0x1);
        }
        u64 v55 = self->mUnk20;
        u64 r6 = Fn_710052E600(a1, v55);
        if (!(r6 == 0)) {
            At<void*>(frame, 0x30) = self;
            At<void*>(frame, 0x38) = G_710070F3CC;
            At<u64>(frame, 0x40) = 0x0;
            At<u64>(frame, 0x48) = 0x0;
            new ((frame + 0x0)) Result(Fn_71002ECDC0(r6, 0x4E22, (frame + 0x30)));
            At<void*>(frame, 0x30) = self;
            At<void*>(frame, 0x38) = G_7100BD8E8C;
            At<u64>(frame, 0x40) = 0x0;
            At<u64>(frame, 0x48) = 0x0;
            new ((frame + 0x0)) Result(Fn_71002ECDC0(r6, 0x4E23, (frame + 0x30)));
            At<void*>(frame, 0x30) = self;
            At<void*>(frame, 0x38) = G_7100BD8E9C;
            At<u64>(frame, 0x40) = 0x0;
            At<u64>(frame, 0x48) = 0x0;
            new ((frame + 0x0)) Result(Fn_71002ECDC0(r6, 0x4E58, (frame + 0x30)));
            At<void*>(frame, 0x30) = self;
            At<void*>(frame, 0x38) = G_7100963EDC;
            At<u64>(frame, 0x40) = 0x0;
            At<u64>(frame, 0x48) = 0x0;
            new ((frame + 0x0)) Result(Fn_71002ECDC0(r6, 0x4E25, (frame + 0x30)));
            At<void*>(frame, 0x30) = self;
            At<void*>(frame, 0x38) = G_7100BD8ED0;
            At<u64>(frame, 0x40) = 0x0;
            At<u64>(frame, 0x48) = 0x0;
            new ((frame + 0x0)) Result(Fn_71002ECDC0(r6, 0x4E26, (frame + 0x30)));
            At<void*>(frame, 0x30) = self;
            At<void*>(frame, 0x38) = G_7100F20EE4;
            At<u64>(frame, 0x40) = 0x0;
            At<u64>(frame, 0x48) = 0x0;
            new ((frame + 0x0)) Result(Fn_71002ECDC0(r6, 0x4E27, (frame + 0x30)));
            At<void*>(frame, 0x30) = self;
            At<void*>(frame, 0x38) = G_7100BD8EE4;
            At<u64>(frame, 0x40) = 0x0;
            At<u64>(frame, 0x48) = 0x0;
            new ((frame + 0x0)) Result(Fn_71002ECDC0(r6, 0x4E6A, (frame + 0x30)));
            At<void*>(frame, 0x30) = self;
            At<void*>(frame, 0x38) = G_7100F20F7C;
            At<u64>(frame, 0x40) = 0x0;
            At<u64>(frame, 0x48) = 0x0;
            new ((frame + 0x0)) Result(Fn_71002ECDC0(r6, 0x4E3C, (frame + 0x30)));
        }
        return Fn_7100705948(self, a1);
    }
}
