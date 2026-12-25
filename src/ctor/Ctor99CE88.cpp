// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017DDC08[] __asm__("g_71017DDC08");
u64 Fn_7100067730(void*, void*, f32, f32, f32) __asm__("Fn_7100067730");
u64 Fn_710042FD18(void*, void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*, void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*, void*) __asm__("Fn_7100507A34");
u64 Fn_710099D3F8(void*, void*) __asm__("Fn_710099D3F8");
u64 Fn_710099D45C(void*, void*, f32, f32, f32) __asm__("Fn_710099D45C");
u64 Fn_710099D4BC(void*, void*, f32, f32, f32) __asm__("Fn_710099D4BC");
u64 Fn_710099D51C(void*, void*, u64, f32, f32, f32) __asm__("Fn_710099D51C");
u64 Fn_710099D58C(void*, void*, u64, f32, f32, f32) __asm__("Fn_710099D58C");
u64 Fn_ActivateObject3C29A0(void*, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj99CE88 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u8 mUnk98;  // 0x98
};

void Init99CE88(Obj99CE88* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2);

// 0x710099CE88
void Init99CE88(Obj99CE88* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 frame[0x10];
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x5FA6DDECu) {
        if (v0 != 0x6991D1BDu) {
            if (v0 != 0x70F45935u) {
                if (v0 != 0x5FA6DDEDu) {
                    Fn_710042FD18(self, a1);
                    return;
                } else {
                    u32 v1 = (u32)self->mUnk1C;
                    u32 t0 = (u32)(v1 & 0xF8u);
                    if (t0 != 0xD8u) {
                        return;
                    } else {
                        u64 v2 = At<u64>(a2, 0x48);
                        f32 v3 = At<f32>((void*)v2, 0x8);
                        At<f32>(self, 0x94) = v3;
                        Fn_7100067730(self, a1, v3, f1, f2);
                        return;
                    }
                }
            } else {
                Fn_710099D4BC(self, a1, f0, f1, f2);
                return;
            }
        } else {
            u32 v4 = (u32)self->mUnk1C;
            u32 t1 = (u32)(v4 & 0xF8u);
            if (!(t1 != 0xD8u)) {
                u64 v5 = (u64)(s32)self->mUnk80;
                if (!((u32)v5 == 0)) {
                    u64 v6 = At<u64>(a2, 0x48);
                    u64 v7 = self->mUnk88;
                    u64 t2 = (u64)(v7 + (v5 << 2));
                    f32 v8 = At<f32>((void*)v6, 0x8);
                    u64 l2 = v7;
                    for (;;) {
                        u32 v9 = At<u32>((void*)l2, 0x0);
                        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v9);
                        if (ent0) {
                            u64 v10 = (u64)ent0;
                            u64 v13 = At<u64>((void*)v10, 0x20);
                            if (!(v13 == 0)) {
                                u64 v14 = (u64)(s32)At<u32>((void*)v13, 0xF8);
                                At<void*>(frame, 0x0) = G_71017DDC08;
                                At<f32>(frame, 0x8) = v8;
                                if (!((u32)v14 == 0)) {
                                    u64 v15 = At<u64>((void*)v13, 0x120);  // warm 10
                                    u64 t7 = (u64)(v14 << 3);  // warm 10
                                    u64 l5 = v15;  // warm 10
                                    u64 l6 = t7;  // warm 10
                                    for (;;) {  // warm 10
                                        u64 v16 = At<u64>(frame, 0x0);
                                        u64 v17 = At<u64>((void*)l5, 0x0);
                                        u64 v18 = At<u64>((void*)v16, 0x10);
                                        ((f32 (*)(void*, void*, u64))v18)((frame + 0x0), a1, v17);
                                        u64 xj3_0 = JUNK_X(0);
                                        u64 t8 = (u64)(l6 - 0x8ull);
                                        if (l6 != 0x8ull) {
                                            u64 nl5 = (u64)((u64)l5 + 0x8);
                                            u64 nl6 = t8;
                                            l5 = nl5;
                                            l6 = nl6;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                        if ((u64)((u64)l2 + 0x4) != t2) {
                            u64 nl2 = (u64)((u64)l2 + 0x4);
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            return;
        }
    } else {
        if ((s32)v0 <= (s32)0x5625D466u) {
            if ((s32)v0 > (s32)0x2D0C3413u) {
                if ((s32)v0 <= (s32)0x49435455u) {
                    if ((s32)v0 <= (s32)0x48A56428u) {
                        if (v0 != 0x41434D50u) {
                            if (v0 != 0x2D0C3414u) {
                                if (v0 != 0x41435456u) {
                                    Fn_710042FD18(self, a1);
                                    return;
                                } else {
                                    Fn_7100507A34(self, a1);
                                    return;
                                }
                            } else {
                                u32 v19 = (u32)self->mUnk1C;
                                u32 t9 = (u32)(v19 & 0xF8u);
                                if (!(t9 != 0xD8u)) {
                                    self->mUnk90 = 0x0;
                                }
                                return;
                            }
                        } else {
                            Fn_ActivateObject3C29A0(self, a1);
                            return;
                        }
                    } else {
                        if (v0 != 0x49434D50u) {
                            if (v0 != 0x48A56429u) {
                                Fn_710042FD18(self, a1);
                                return;
                            } else {
                                u64 v20 = At<u64>(a2, 0x48);
                                Fn_710099D51C(self, a1, v20, f0, f1, f2);
                                return;
                            }
                        } else {
                            Fn_Node55868C_ClearPending(self, a1);
                            return;
                        }
                    }
                } else {
                    if (v0 != 0x5517EEF8u) {
                        if (v0 != 0x49435456u) {
                            Fn_710042FD18(self, a1);
                            return;
                        } else {
                            Fn_71005072C4(self, a1);
                            return;
                        }
                    } else {
                        u32 v21 = (u32)self->mUnk1C;
                        u32 t10 = (u32)(v21 & 0xF8u);
                        if (t10 != 0xD8u) {
                            return;
                        } else {
                            u64 v22 = self->mUnk48;
                            self->mUnk98 = 0x1;
                            if (v22 == 0) {
                                return;
                            } else {
                                u64 v23 = At<u64>((void*)v22, 0x0);
                                u64 v24 = At<u64>((void*)v23, 0x10);
                                ((u64 (*)(u64, void*, u64, u64, u64, u64, u64, u64))v24)(v22, (u8*)self + 0x40, 0x1, v24, a4, a5, a6, a7);
                                return;
                            }
                        }
                    }
                }
            } else {
                if ((s32)v0 > (s32)0xFA01B85Au) {
                    if (v0 != 0xFA01B85Bu) {
                        if (v0 != 0x140B0344u) {
                            if (v0 != 0x139D7D2Eu) {
                                Fn_710042FD18(self, a1);
                                return;
                            } else {
                                Fn_710099D45C(self, a1, f0, f1, f2);
                                return;
                            }
                        } else {
                            Fn_710099D3F8(self, a1);
                            return;
                        }
                    } else {
                        u32 v25 = (u32)self->mUnk1C;
                        u32 t11 = (u32)(v25 & 0xF8u);
                        if (t11 != 0xD8u) {
                            return;
                        } else {
                            u64 v26 = self->mUnk48;
                            self->mUnk98 = 0x0;
                            if (v26 == 0) {
                                return;
                            } else {
                                u64 v27 = At<u64>((void*)v26, 0x0);
                                u64 v28 = At<u64>((void*)v27, 0x10);
                                ((u64 (*)(u64, void*, u64, u64, u64, u64, u64, u64))v28)(v26, (u8*)self + 0x40, 0x0, v28, a4, a5, a6, a7);
                                return;
                            }
                        }
                    }
                } else {
                    if (v0 != 0x95960D6Fu) {
                        if (v0 == 0xCB417E49u) {
                            u32 v29 = (u32)self->mUnk1C;
                            u32 t12 = (u32)(v29 & 0xF8u);
                            if (!(t12 != 0xD8u)) {
                                u32 v30 = self->mUnk90;
                                u32 t13 = (u32)((v30 == 0x0u) ? 1 : 0);
                                self->mUnk90 = t13;
                            }
                            return;
                        } else {
                            if (v0 != 0xEBCD7F0Eu) {
                                Fn_710042FD18(self, a1);
                                return;
                            } else {
                                u64 v31 = At<u64>(a2, 0x48);
                                Fn_710099D58C(self, a1, v31, f0, f1, f2);
                                return;
                            }
                        }
                    } else {
                        u32 v32 = (u32)self->mUnk1C;
                        u32 t14 = (u32)(v32 & 0xF8u);
                        if (!(t14 != 0xD8u)) {
                            self->mUnk90 = 0x1;
                        }
                        return;
                    }
                }
            }
        } else {
            if (v0 != 0x5844454Cu) {
                if (v0 != 0x5625D467u) {
                    Fn_710042FD18(self, a1);
                    return;
                } else {
                    u32 v33 = (u32)self->mUnk1C;
                    u32 t15 = (u32)(v33 & 0xF8u);
                    if (t15 != 0xD8u) {
                        return;
                    } else {
                        At<u32>(self, 0x94) = 0x0;
                        Fn_7100067730(self, a1, 0.0f, f1, f2);
                        return;
                    }
                }
            } else {
                u64 v34 = self->mUnk48;
                if (!(v34 == 0)) {
                    u64 v35 = At<u64>((void*)v34, 0x0);
                    u64 v36 = At<u64>((void*)v35, 0x8);
                    ((u64 (*)(u64, void*))v36)(v34, (u8*)self + 0x40);
                }
                self->mUnk48 = 0x0;
                return;
            }
        }
    }
}
