// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_7101833110 __asm__("g_7101833110");
u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100613F68(void*, f32, f32) __asm__("Fn_7100613F68");
u64 Fn_7100614028(void*, void*, void*, u64, u64) __asm__("Fn_7100614028");
u64 Fn_71006141D8(void*, u64) __asm__("Fn_71006141D8");
u64 Fn_7100614298(void*, u64, f32, f32) __asm__("Fn_7100614298");
void Fn_71006142E4(void*, f32, f32) __asm__("Fn_71006142E4");
u64 Fn_7100FB86E4(void*, u64, void*, u64, u64) __asm__("Fn_7100FB86E4");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj613C9C {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xD8];
    u8 mUnk110;  // 0x110
    u8 mUnk111;  // 0x111
    u8 mUnk112;  // 0x112
};

u64 Init613C9C(Obj613C9C* self, u64 a1, u8* a2, u64 a3, u64 a4, f32 f0, f32 f1);

// 0x7100613C9C
u64 Init613C9C(Obj613C9C* self, u64 a1, u8* a2, u64 a3, u64 a4, f32 f0, f32 f1) {
    alignas(16) u8 frame[0x20];
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x6CC14693u) {
        if ((s32)v0 > (s32)0x41434D4Fu) {
            if ((s32)v0 <= (s32)0x49435455u) {
                if (v0 == 0x41434D50u) {
                    return Fn_ActivateObject3C29A0(self);
                } else {
                    if (v0 == 0x41435456u) {
                        return Fn_7100507A34(self);
                    } else {
                        if (v0 != 0x49434D50u) {
                            return Fn_710042FD18();
                        } else {
                            return Fn_Node55868C_ClearPending(self);
                        }
                    }
                }
            } else {
                if (v0 != 0x5844454Cu) {
                    if (v0 != 0x49435456u) {
                        return Fn_710042FD18();
                    } else {
                        return Fn_71005072C4(self);
                    }
                } else {
                    return Fn_7100613F68(self, f0, f1);
                }
            }
        } else {
            if ((s32)v0 <= (s32)0x106F4C29u) {
                if ((s32)v0 <= (s32)0xF71B90C8u) {
                    if (v0 != 0xBB29987Eu) {
                        if (v0 == 0xA32F4A03u) {
                            u32 v1 = (u32)self->mUnk1C;
                            u32 t0 = (u32)(v1 & 0xF8u);
                            if (t0 != 0xD8u) {
                                return (u64)(u64)self;
                            } else {
                                return Fn_7100FB86E4(self, 0x1, a2, a3, a4);
                            }
                        } else {
                            if (v0 != 0xA5159F79u) {
                                return Fn_710042FD18();
                            } else {
                                u32 v2 = (u32)self->mUnk1C;
                                u32 t1 = (u32)(v2 & 0xF8u);
                                if (t1 != 0xD8u) {
                                    return (u64)(u64)self;
                                } else {
                                    return Fn_7100FB86E4(self, 0x0, a2, a3, a4);
                                }
                            }
                        }
                    } else {
                        u64 v3 = At<u64>(a2, 0x48);
                        return Fn_7100614298(self, v3, f0, f1);
                    }
                } else {
                    if (v0 != 0xF71B90C9u) {
                        return Fn_710042FD18();
                    } else {
                        u64 v4 = At<u64>(a2, 0x48);
                        return Fn_71006141D8(self, v4);
                    }
                }
            } else {
                if (v0 != 0x106F4C2Au) {
                    return Fn_710042FD18();
                } else {
                    u32 v5 = (u32)self->mUnk1C;
                    u32 t2 = (u32)(v5 & 0xF8u);
                    if (t2 != 0xD8u) {
                        u64 v6 = self->mUnk30;
                        u32 v7 = (u32)At<u8>((void*)v6, 0x8D);
                        if (!(v7 == 0)) {
                            self->mUnk111 = 0x1;
                        }
                        return (u64)(u64)self;
                    } else {
                        self->mUnk111 = 0x1;
                        return Fn_7100614028(self, (u8*)self + 0x80, a2, a3, a4);
                    }
                }
            }
        }
    } else {
        u32 v8 = (u32)self->mUnk1C;
        u32 t3 = (u32)(v8 & 0xF8u);
        if (t3 == 0xD8u) {
            u32 v9 = (u32)self->mUnk110;
            self->mUnk111 = 0x0;
            if (v9 == 0) {
                return (u64)(u64)self;
            } else {
                u32 v10 = (u32)self->mUnk112;
                if (!(v10 == 0)) {
                    u64 v11 = G_7101833110;
                    u64 v12 = (u64)(s32)At<u32>((void*)v11, 0x190);
                    if (!((u32)v12 == 0)) {
                        u32 v13 = self->mUnk18;
                        u64 t4 = (u64)((u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)0xD8u);
                        u64 l0 = t4;
                        for (;;) {
                            u64 t5 = (u64)(v11 + l0);
                            u32 v14 = (u32)At<u8>((void*)t5, 0x190);
                            if (v14 != 0) {
                                u32 v15 = (u32)At<u8>((void*)t5, 0xC0);
                                if (v15 == 0) {
                                    u64 t6 = (u64)(l0 - 0xD8ull);
                                    if (l0 != 0xD8ull) {
                                        l0 = t6;
                                        continue;
                                    } else {
                                        break;
                                    }
                                } else {
                                    u32 v16 = At<u32>((void*)t5, 0xBC);
                                    if (v16 != v13) {
                                        u64 t7 = (u64)(l0 - 0xD8ull);
                                        if (l0 != 0xD8ull) {
                                            l0 = t7;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    } else {
                                        At<u8>((void*)t5, 0xC0) = 0x0;
                                        break;
                                    }
                                }
                            } else {
                                u64 t8 = (u64)(l0 - 0xD8ull);
                                if (l0 != 0xD8ull) {
                                    l0 = t8;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                    self->mUnk112 = 0x0;
                }
                u64 v17 = self->mUnk30;
                u32 v18 = (u32)At<u8>((void*)v17, 0x8E);
                u64 m8;
                if (v18 != 0) {
                    f32 v19 = At<f32>((void*)v17, 0x70);
                    At<void*>(frame, 0x8) = self;
                    Fn_71006142E4((u8*)self + 0xEC, v19, f1);
                    u64 v20 = At<u64>(frame, 0x8);
                    m8 = v20;
                } else {
                    m8 = (u64)(u64)self;
                }
                u64 v21 = At<u64>((void*)m8, 0x48);
                At<u8>((void*)m8, 0x110) = 0x0;
                At<u32>((void*)m8, 0x10C) = 0x0;
                if (v21 == 0) {
                    return m8;
                } else {
                    u64 v22 = At<u64>((void*)v21, 0x0);
                    u64 v23 = At<u64>((void*)v22, 0x10);
                    return ((u64 (*)(u64, void*, u64, u64))v23)(v21, (u8*)m8 + 0x40, 0x1, v23);
                }
            }
        } else {
            u64 v24 = self->mUnk30;
            u32 v25 = (u32)At<u8>((void*)v24, 0x8D);
            if (v25 != 0) {
                self->mUnk111 = 0x0;
            }
            return (u64)(u64)self;
        }
    }
}
