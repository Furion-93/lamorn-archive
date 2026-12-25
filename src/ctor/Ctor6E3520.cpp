// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*, void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*, void*) __asm__("Fn_7100507A34");
Pair2 Fn_71006E3814(u64, void*, void*) __asm__("Fn_71006E3814");
u64 Fn_ActivateObject3C29A0(void*, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj6E3520 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x34];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x4];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x44];
    u32 mUnk108;  // 0x108
    u8 mPad10C[0x14];
    u32 mUnk120;  // 0x120
    u8 mUnk124;  // 0x124
    u8 mPad125[0x5B];
    u64 mUnk180;  // 0x180
    u8 mPad188[0x34];
    u8 mUnk1BC;  // 0x1BC
};

void Init6E3520(Obj6E3520* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71006E3520
void Init6E3520(Obj6E3520* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x14241912u) {
        if (v0 != 0x915A0CC0u) {
            Fn_710042FD18(self);
            return;
        } else {
            u32 v1 = (u32)self->mUnk1C;
            u32 t0 = (u32)(v1 & 0xF8u);
            if (t0 != 0xD8u) {
                return;
            } else {
                u32 v2 = self->mUnk120;
                self->mUnk1BC = 0x0;
                self->mUnkB8 = 0x0;
                self->mUnkC0 = 0x0;
                self->mUnk108 = 0x0;
                u32 m17;
                if (v2 == 0) {
                    m17 = v1;
                } else {
                    u64 l16 = (u64)v2;
                    for (;;) {
                        u32 t1 = (u32)((u32)l16 - 0x1u);
                        u64 v3 = self->mUnk180;
                        u64 t2 = (u64)((u8*)v3) + ((u64)(s32)t1 << 2);
                        u32 v4 = At<u32>((void*)t2, 0x0);
                        self->mUnk120 = t1;
                        u32 v5 = (u32)self->mUnk124;
                        u64 t3 = (u64)((v5 == 0x0u) ? 0x128ull : 0x170ull);
                        u64 t4 = (u64)(self) + t3;
                        u32 v6 = At<u32>((void*)t4, 0x0);
                        u32 t5 = (u32)(v6 - 0x1u);
                        u64 t6 = (u64)(self) + t3;
                        At<u32>((void*)t6, 0x0) = t5;
                        EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v4);
                        if (ent0) {
                            u64 v7 = (u64)ent0;
                            u64 v10 = At<u64>((void*)v7, 0x0);
                            u64 v11 = At<u64>((void*)v10, 0x10);
                            Pair2 p1 = ((Pair2 (*)(u64))v11)(v7);
                            u64 r1 = p1.x;
                            u64 y1 = p1.y;
                            if (!((u32)r1 != 0xB75398E2u)) {
                                Pair2 p2 = Fn_71006E3814(v7, a1, self);
                                u64 y2 = p2.y;
                            }
                        }
                        u32 v12 = self->mUnk120;
                        if (v12 != 0) {
                            u64 nl16 = (u64)v12;
                            l16 = nl16;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v13 = (u32)self->mUnk1C;
                    m17 = v13;
                }
                u32 t11 = (u32)(m17 & 0xF8u);
                u32 m18;
                if (t11 != 0xD8u) {
                    m18 = 0x0;
                } else {
                    u32 v14 = (u32)self->mUnk1BC;
                    u32 v15 = self->mUnk80;
                    u32 t12 = (u32)(((v14 != 0x0u) ? v15 != 0x0u : 0) ? 1 : 0);
                    m18 = t12;
                }
                u64 v16 = self->mUnk48;
                if (v16 == 0) {
                    return;
                } else {
                    u64 v17 = At<u64>((void*)v16, 0x0);
                    u64 v18 = At<u64>((void*)v17, 0x10);
                    ((u64 (*)(u64, void*, u64, u64))v18)(v16, (u8*)self + 0x40, (u64)m18, v18);
                    return;
                }
            }
        }
    } else {
        if ((s32)v0 > (s32)0x41435455u) {
            if ((s32)v0 <= (s32)0x5844454Bu) {
                if (v0 == 0x41435456u) {
                    Fn_7100507A34(self, a1);
                    return;
                } else {
                    if (v0 == 0x49434D50u) {
                        Fn_Node55868C_ClearPending(self, a1);
                        return;
                    } else {
                        if (v0 != 0x49435456u) {
                            Fn_710042FD18(self);
                            return;
                        } else {
                            Fn_71005072C4(self, a1);
                            return;
                        }
                    }
                }
            } else {
                if (v0 != 0x5844454Cu) {
                    Fn_710042FD18(self);
                    return;
                } else {
                    u64 v19 = self->mUnk48;
                    if (!(v19 == 0)) {
                        u64 v20 = At<u64>((void*)v19, 0x0);
                        u64 v21 = At<u64>((void*)v20, 0x8);
                        ((u64 (*)(u64, void*))v21)(v19, (u8*)self + 0x40);
                    }
                    self->mUnk48 = 0x0;
                    return;
                }
            }
        } else {
            if (v0 != 0x14241913u) {
                if (v0 != 0x41434D50u) {
                    Fn_710042FD18(self);
                    return;
                } else {
                    Fn_ActivateObject3C29A0(self, a1);
                    return;
                }
            } else {
                u32 v22 = (u32)self->mUnk1C;
                u32 t13 = (u32)(v22 & 0xF8u);
                if (t13 != 0xD8u) {
                    return;
                } else {
                    u32 v23 = self->mUnk80;
                    if (v23 == 0) {
                        return;
                    } else {
                        u64 v24 = self->mUnk48;
                        self->mUnk1BC = 0x1;
                        if (v24 == 0) {
                            return;
                        } else {
                            u64 v25 = At<u64>((void*)v24, 0x0);
                            u64 v26 = At<u64>((void*)v25, 0x10);
                            ((u64 (*)(u64, void*, u64, u64, u64, u64, u64, u64))v26)(v24, (u8*)self + 0x40, 0x1, v26, a4, a5, a6, a7);
                            return;
                        }
                    }
                }
            }
        }
    }
}
