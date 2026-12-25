// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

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

extern u8 G_71013C2E70[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
extern u8 G_7101783D20[] __asm__("g_7101783D20");
extern ENGINE_API u8 G_7101783D58[] __asm__("g_7101783D58");
u64 Fn_71004E1248(u64, void*) __asm__("Fn_71004E1248");
u64 Fn_71004E1308(u64) __asm__("Fn_71004E1308");
void Fn_71006A75CC(u64) __asm__("Fn_71006A75CC");
u64 Fn_71006A7A8C(u64) __asm__("Fn_71006A7A8C");
u64 Fn_Init6A772C(u64, void*) __asm__("_Z10Init6A772CP9Obj6A772Cm");

struct Obj6A7344 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0xC];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u8 mUnk50;  // 0x50
    u8 mPad51[0x3];
    u8 mUnk54;  // 0x54
    u8 mPad55[0x3];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x30];
    u8 mUnkCC;  // 0xCC
};

void Init6A7344(Obj6A7344* self, u8* a1, u64 a2, u8* a3, u8* a4);

// 0x71006A7344
void Init6A7344(Obj6A7344* self, u8* a1, u64 a2, u8* a3, u8* a4) {
    u64 v0 = At<u64>(a4, 0x0);
    u64 v1 = At<u64>(a4, 0x8);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk20 = v1;
    self->mUnk10 = 0x0;
    self->mUnk18 = v0;
    self->mUnk00 = (G_7101783D58 + 0x10);
    self->mUnk08 = 0x0;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk28 = (u32)a2;
    At<u16>(self, 0x2C) = 0x0;
    At<u32>(self, 0x2E) = 0xFFFF0000;
    ReleaseRef((void*)v1);
    self->mUnk00 = G_7101783D20;
    u64 v4 = At<u64>(a3, 0x8);
    self->mUnk38 = v4;
    u64 v5 = At<u64>(a3, 0x10);
    self->mUnk40 = v5;
    __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk50 = 0x0;
    u64 v6 = self->mUnk38;
    u32 v7 = (u32)At<u8>(a3, 0x18);
    self->mUnk54 = (u8)v7;
    u64 v8 = At<u64>(a3, 0x1C);
    u64 v9 = At<u64>(a3, 0x24);
    u64 v10 = At<u64>(a3, 0x2C);
    self->mUnk58 = v8;
    self->mUnk60 = v9;
    self->mUnk68 = v10;
    if (v6 == 0) {
        u64 v11 = At<u64>(G_71013C2E70, 0);  // cold
        u64 v12 = At<u64>(G_71013C2E70, 0x8);  // cold
        u64 v13 = At<u64>(G_71013C2E70, 0x10);  // cold
        self->mUnk70 = v11;  // cold
        self->mUnk78 = v12;  // cold
        self->mUnk80 = v13;  // cold
    } else {
        Fn_71006A75CC(v6);
        u64 v14 = At<u64>((void*)v6, 0x28);
        if (v14 == 0) {
            u64 v15 = At<u64>(G_71013C2E70, 0);  // cold
            u64 v16 = At<u64>(G_71013C2E70, 0x8);  // cold
            u64 v17 = At<u64>(G_71013C2E70, 0x10);  // cold
            self->mUnk70 = v15;  // cold
            self->mUnk78 = v16;  // cold
            self->mUnk80 = v17;  // cold
        } else {
            u64 v18 = At<u64>((void*)v14, 0x0);
            u64 v19 = At<u64>((void*)v18, 0x20);
            new ((u8*)self + 0x70) Result(((Result (*)(u64))v19)(v14));
        }
    }
    u64 v20 = At<u64>(a3, 0x34);
    u64 v21 = At<u64>(a3, 0x3C);
    self->mUnk88 = v20;
    self->mUnk90 = v21;
    u32 v22 = At<u32>(a3, 0x44);
    self->mUnkCC = 0x0;
    self->mUnk98 = v22;
    u32 v23 = (u32)At<u8>(self, 0x2C);
    void* m15;
    if (v23 != 0) {
        u64 v24 = At<u64>(a1, 0x168);  // cold
        u64 r3 = Fn_71004E1248(v24, self);  // cold
        u32 v25 = (u32)self->mUnk50;  // cold
        if (!(v25 != 0)) {  // cold
            self->mUnk50 = 0x1;  // cold
        }
        self->mUnk48 = r3;  // cold
        m15 = a1;  // cold
    } else {
        m15 = a1;
    }
    u64 v26 = At<u64>((void*)m15, 0x168);
    u64 v27 = At<u64>((void*)v26, 0x18);
    u64 v28 = (u64)(s32)At<u32>((void*)v26, 0x10);
    u64 m57;
    if ((u32)v28 == 0) {
        u64 t16 = (u64)(v27 + (v28 << 3));
        u64 m23;
        if (v27 == t16) {
            u64 v29 = At<u64>((void*)m15, 0x170);
            u64 v30 = At<u64>((void*)v29, 0x18);
            u64 v31 = (u64)(s32)At<u32>((void*)v29, 0x10);
            u64 t17 = (u64)(v30 + (v31 << 3));
            u64 m21;
            if ((u32)v31 != 0) {
                u64 t18 = (u64)(v31 << 3);  // cold
                u64 m19;  // cold
                u64 l0 = t18;  // cold
                u64 l1 = v30;  // cold
                for (;;) {  // cold
                    u64 v32 = At<u64>((void*)l1, 0x0);  // cold
                    if (v32 == 0) {  // cold
                        u64 t19 = (u64)(l0 - 0x8ull);
                        if (l0 != 0x8ull) {
                            u64 nl0 = t19;  // cold
                            u64 nl1 = (u64)((u64)l1 + 0x8);  // cold
                            l0 = nl0;  // cold
                            l1 = nl1;  // cold
                            continue;
                        } else {
                            m19 = t17;  // cold
                            break;
                        }
                    } else {
                        u32 v33 = (u32)At<u8>((void*)v32, 0x2C);  // cold
                        if (v33 == 0) {  // cold
                            u64 t20 = (u64)(l0 - 0x8ull);  // cold
                            if (l0 != 0x8ull) {  // cold
                                u64 nl0 = t20;  // cold
                                u64 nl1 = (u64)((u64)l1 + 0x8);  // cold
                                l0 = nl0;  // cold
                                l1 = nl1;  // cold
                                continue;
                            } else {
                                m19 = t17;  // cold
                                break;
                            }
                        } else {
                            u64 v34 = At<u64>((void*)v32, 0x38);  // cold
                            if (v34 != 0) {  // cold
                                m19 = l1;  // cold
                                break;
                            } else {
                                u64 t21 = (u64)(l0 - 0x8ull);  // cold
                                if (l0 != 0x8ull) {  // cold
                                    u64 nl0 = t21;  // cold
                                    u64 nl1 = (u64)((u64)l1 + 0x8);  // cold
                                    l0 = nl0;  // cold
                                    l1 = nl1;  // cold
                                    continue;
                                } else {
                                    m19 = t17;  // cold
                                    break;
                                }
                            }
                        }
                    }
                }
                m21 = m19;  // cold
            } else {
                m21 = v30;
            }
            u64 t22 = (u64)((m21 == t17) ? v26 : v29);
            m23 = t22;
        } else {
            m23 = v26;
        }
        m57 = m23;
    } else {
        u64 t23 = (u64)(v28 << 3);
        u64 m53;
        u64 l2 = v27;
        u64 l3 = t23;
        for (;;) {
            u64 v35 = At<u64>((void*)l2, 0x0);
            if (v35 == 0) {
                u64 t24 = (u64)(l3 - 0x8ull);
                if (l3 != 0x8ull) {
                    u64 nl2 = (u64)((u64)l2 + 0x8);
                    u64 nl3 = t24;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    u64 v36 = At<u64>((void*)m15, 0x170);
                    u64 v37 = At<u64>((void*)v36, 0x18);
                    u64 v38 = (u64)(s32)At<u32>((void*)v36, 0x10);
                    u64 t25 = (u64)(v37 + (v38 << 3));
                    u64 m31;
                    if ((u32)v38 != 0) {
                        u64 t26 = (u64)(v38 << 3);  // cold
                        u64 m28;  // cold
                        u64 l4 = t26;  // cold
                        u64 l5 = v37;  // cold
                        for (;;) {  // cold
                            u64 v39 = At<u64>((void*)l5, 0x0);  // cold
                            if (v39 == 0) {  // cold
                                u64 t27 = (u64)(l4 - 0x8ull);  // cold
                                if (l4 != 0x8ull) {  // cold
                                    u64 nl4 = t27;  // cold
                                    u64 nl5 = (u64)((u64)l5 + 0x8);  // cold
                                    l4 = nl4;  // cold
                                    l5 = nl5;  // cold
                                    continue;
                                } else {
                                    m28 = t25;  // cold
                                    break;
                                }
                            } else {
                                u32 v40 = (u32)At<u8>((void*)v39, 0x2C);  // cold
                                if (v40 == 0) {  // cold
                                    u64 t28 = (u64)(l4 - 0x8ull);  // cold
                                    if (l4 != 0x8ull) {  // cold
                                        u64 nl4 = t28;  // cold
                                        u64 nl5 = (u64)((u64)l5 + 0x8);  // cold
                                        l4 = nl4;  // cold
                                        l5 = nl5;  // cold
                                        continue;
                                    } else {
                                        m28 = t25;  // cold
                                        break;
                                    }
                                } else {
                                    u64 v41 = At<u64>((void*)v39, 0x38);  // cold
                                    if (v41 != 0) {  // cold
                                        m28 = l5;  // cold
                                        break;
                                    } else {
                                        u64 t29 = (u64)(l4 - 0x8ull);  // cold
                                        if (l4 != 0x8ull) {  // cold
                                            u64 nl4 = t29;  // cold
                                            u64 nl5 = (u64)((u64)l5 + 0x8);  // cold
                                            l4 = nl4;  // cold
                                            l5 = nl5;  // cold
                                            continue;
                                        } else {
                                            m28 = t25;  // cold
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                        m31 = m28;  // cold
                    } else {
                        m31 = v37;
                    }
                    u64 t30 = (u64)((m31 == t25) ? v26 : v36);
                    m53 = t30;
                    break;
                }
            } else {
                u32 v42 = (u32)At<u8>((void*)v35, 0x2C);
                if (v42 == 0) {
                    u64 t31 = (u64)(l3 - 0x8ull);
                    if (l3 != 0x8ull) {
                        u64 nl2 = (u64)((u64)l2 + 0x8);
                        u64 nl3 = t31;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        u64 v43 = At<u64>((void*)m15, 0x170);
                        u64 v44 = At<u64>((void*)v43, 0x18);
                        u64 v45 = (u64)(s32)At<u32>((void*)v43, 0x10);
                        u64 t32 = (u64)(v44 + (v45 << 3));
                        u64 m37;
                        if ((u32)v45 != 0) {
                            u64 t33 = (u64)(v45 << 3);  // cold
                            u64 m34;  // cold
                            u64 l6 = t33;  // cold
                            u64 l7 = v44;  // cold
                            for (;;) {  // cold
                                u64 v46 = At<u64>((void*)l7, 0x0);  // cold
                                if (v46 == 0) {  // cold
                                    u64 t34 = (u64)(l6 - 0x8ull);  // cold
                                    if (l6 != 0x8ull) {  // cold
                                        u64 nl6 = t34;  // cold
                                        u64 nl7 = (u64)((u64)l7 + 0x8);  // cold
                                        l6 = nl6;  // cold
                                        l7 = nl7;  // cold
                                        continue;
                                    } else {
                                        m34 = t32;  // cold
                                        break;
                                    }
                                } else {
                                    u32 v47 = (u32)At<u8>((void*)v46, 0x2C);  // cold
                                    if (v47 == 0) {  // cold
                                        u64 t35 = (u64)(l6 - 0x8ull);  // cold
                                        if (l6 != 0x8ull) {  // cold
                                            u64 nl6 = t35;  // cold
                                            u64 nl7 = (u64)((u64)l7 + 0x8);  // cold
                                            l6 = nl6;  // cold
                                            l7 = nl7;  // cold
                                            continue;
                                        } else {
                                            m34 = t32;  // cold
                                            break;
                                        }
                                    } else {
                                        u64 v48 = At<u64>((void*)v46, 0x38);  // cold
                                        if (v48 != 0) {  // cold
                                            m34 = l7;  // cold
                                            break;
                                        } else {
                                            u64 t36 = (u64)(l6 - 0x8ull);  // cold
                                            if (l6 != 0x8ull) {  // cold
                                                u64 nl6 = t36;  // cold
                                                u64 nl7 = (u64)((u64)l7 + 0x8);  // cold
                                                l6 = nl6;  // cold
                                                l7 = nl7;  // cold
                                                continue;
                                            } else {
                                                m34 = t32;  // cold
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                            m37 = m34;  // cold
                        } else {
                            m37 = v44;
                        }
                        u64 t37 = (u64)((m37 == t32) ? v26 : v43);
                        m53 = t37;
                        break;
                    }
                } else {
                    u64 v49 = At<u64>((void*)v35, 0x38);
                    if (v49 != 0) {
                        u64 t38 = (u64)(v27 + (v28 << 3));
                        if (l2 == t38) {
                            u64 v50 = At<u64>((void*)m15, 0x170);
                            u64 v51 = At<u64>((void*)v50, 0x18);
                            u64 v52 = (u64)(s32)At<u32>((void*)v50, 0x10);
                            u64 t39 = (u64)(v51 + (v52 << 3));
                            u64 m43;
                            if ((u32)v52 != 0) {
                                u64 t40 = (u64)(v52 << 3);  // cold
                                u64 m40;  // cold
                                u64 l8 = t40;  // cold
                                u64 l9 = v51;  // cold
                                for (;;) {  // cold
                                    u64 v53 = At<u64>((void*)l9, 0x0);  // cold
                                    if (v53 == 0) {  // cold
                                        u64 t41 = (u64)(l8 - 0x8ull);  // cold
                                        if (l8 != 0x8ull) {  // cold
                                            u64 nl8 = t41;  // cold
                                            u64 nl9 = (u64)((u64)l9 + 0x8);  // cold
                                            l8 = nl8;  // cold
                                            l9 = nl9;  // cold
                                            continue;
                                        } else {
                                            m40 = t39;  // cold
                                            break;
                                        }
                                    } else {
                                        u32 v54 = (u32)At<u8>((void*)v53, 0x2C);  // cold
                                        if (v54 == 0) {  // cold
                                            u64 t42 = (u64)(l8 - 0x8ull);  // cold
                                            if (l8 != 0x8ull) {  // cold
                                                u64 nl8 = t42;  // cold
                                                u64 nl9 = (u64)((u64)l9 + 0x8);  // cold
                                                l8 = nl8;  // cold
                                                l9 = nl9;  // cold
                                                continue;
                                            } else {
                                                m40 = t39;  // cold
                                                break;
                                            }
                                        } else {
                                            u64 v55 = At<u64>((void*)v53, 0x38);  // cold
                                            if (v55 != 0) {  // cold
                                                m40 = l9;  // cold
                                                break;
                                            } else {
                                                u64 t43 = (u64)(l8 - 0x8ull);  // cold
                                                if (l8 != 0x8ull) {  // cold
                                                    u64 nl8 = t43;  // cold
                                                    u64 nl9 = (u64)((u64)l9 + 0x8);  // cold
                                                    l8 = nl8;  // cold
                                                    l9 = nl9;  // cold
                                                    continue;
                                                } else {
                                                    m40 = t39;  // cold
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                }
                                m43 = m40;  // cold
                            } else {
                                m43 = v51;
                            }
                            u64 t44 = (u64)((m43 == t39) ? v26 : v50);
                            m53 = t44;
                            break;
                        } else {
                            m53 = v26;
                            break;
                        }
                    } else {
                        u64 t45 = (u64)(l3 - 0x8ull);
                        if (l3 != 0x8ull) {
                            u64 nl2 = (u64)((u64)l2 + 0x8);
                            u64 nl3 = t45;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            u64 v56 = At<u64>((void*)m15, 0x170);
                            u64 v57 = At<u64>((void*)v56, 0x18);
                            u64 v58 = (u64)(s32)At<u32>((void*)v56, 0x10);
                            u64 t46 = (u64)(v57 + (v58 << 3));
                            u64 m49;
                            if ((u32)v58 != 0) {
                                u64 t47 = (u64)(v58 << 3);  // cold
                                u64 m46;  // cold
                                u64 l10 = t47;  // cold
                                u64 l11 = v57;  // cold
                                for (;;) {  // cold
                                    u64 v59 = At<u64>((void*)l11, 0x0);  // cold
                                    if (v59 == 0) {  // cold
                                        u64 t48 = (u64)(l10 - 0x8ull);  // cold
                                        if (l10 != 0x8ull) {  // cold
                                            u64 nl10 = t48;  // cold
                                            u64 nl11 = (u64)((u64)l11 + 0x8);  // cold
                                            l10 = nl10;  // cold
                                            l11 = nl11;  // cold
                                            continue;
                                        } else {
                                            m46 = t46;  // cold
                                            break;
                                        }
                                    } else {
                                        u32 v60 = (u32)At<u8>((void*)v59, 0x2C);  // cold
                                        if (v60 == 0) {  // cold
                                            u64 t49 = (u64)(l10 - 0x8ull);  // cold
                                            if (l10 != 0x8ull) {  // cold
                                                u64 nl10 = t49;  // cold
                                                u64 nl11 = (u64)((u64)l11 + 0x8);  // cold
                                                l10 = nl10;  // cold
                                                l11 = nl11;  // cold
                                                continue;
                                            } else {
                                                m46 = t46;  // cold
                                                break;
                                            }
                                        } else {
                                            u64 v61 = At<u64>((void*)v59, 0x38);  // cold
                                            if (v61 != 0) {  // cold
                                                m46 = l11;  // cold
                                                break;
                                            } else {
                                                u64 t50 = (u64)(l10 - 0x8ull);  // cold
                                                if (l10 != 0x8ull) {  // cold
                                                    u64 nl10 = t50;  // cold
                                                    u64 nl11 = (u64)((u64)l11 + 0x8);  // cold
                                                    l10 = nl10;  // cold
                                                    l11 = nl11;  // cold
                                                    continue;
                                                } else {
                                                    m46 = t46;  // cold
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                }
                                m49 = m46;  // cold
                            } else {
                                m49 = v57;
                            }
                            u64 t51 = (u64)((m49 == t46) ? v26 : v56);
                            m53 = t51;
                            break;
                        }
                    }
                }
            }
        }
        m57 = m53;
    }
    u64 v62 = At<u64>((void*)m57, 0x0);
    u64 v63 = At<u64>((void*)v62, 0x10);
    u64 r4 = ((u64 (*)(u64, u64))v63)(m57, 0x4C464544);
    if ((((u32)r4 >> 0) & 1) == 0) {
        return;
    } else {
        u32 v64 = (u32)At<u8>(a3, 0x18);
        if (((v64 >> 1) & 1) != 0) {
            u64 r5 = Fn_71006A7A8C(m57);  // cold
            if (!(r5 == 0)) {
                Fn_71004E1308(r5);  // cold
            }
        }
        u64 v65 = At<u64>((void*)m57, 0x38);
        u32 v66 = (u32)At<u8>((void*)v65, 0x461);
        if (v66 == 0) {
            Fn_Init6A772C(m57, self);
            return;  // cold
        } else {
            return;
        }
    }
}
