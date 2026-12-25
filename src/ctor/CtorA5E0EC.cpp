// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_71007753FC(void*, u64) __asm__("Fn_71007753FC");
u64 Fn_71009FE854(void*, u64) __asm__("Fn_71009FE854");
u64 Fn_7100A5E290(void*, u64) __asm__("Fn_7100A5E290");
u64 Fn_7100A5E35C(void*, u64) __asm__("Fn_7100A5E35C");
u64 Fn_7100A5E408(void*, u64) __asm__("Fn_7100A5E408");
u64 Fn_7100A5E4B4(void*, u64, u64) __asm__("Fn_7100A5E4B4");
u64 Fn_7100A5E560(void*) __asm__("Fn_7100A5E560");
u64 Fn_7100A5E610(void*, u64) __asm__("Fn_7100A5E610");
u64 Fn_710125EA50(void*, u64, void*) __asm__("Fn_710125EA50");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjA5E0EC {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
};

u64 GetA5E0EC(ObjA5E0EC* self, u64 a1, u8* a2);

// 0x7100A5E0EC
u64 GetA5E0EC(ObjA5E0EC* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 <= (s32)0x3DE7894Du) {
            if ((s32)v0 > (s32)0xB783731Au) {
                if (v0 == 0xB783731Bu) {
                    u32 v1 = (u32)self->mUnk1C;
                    u32 t0 = (u32)(v1 & 0xF8u);
                    if (t0 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        u64 v2 = At<u64>(a2, 0x48);
                        return Fn_710125EA50(self, a1, (u8*)v2 + 0x8);
                    }
                } else {
                    if (v0 == 0xC40BD2DAu) {
                        return Fn_7100A5E560(self);
                    } else {
                        if (v0 != 0x3AFCE488u) {
                            return Fn_710042FD18();
                        } else {
                            return Fn_7100A5E610(self, a1);
                        }
                    }
                }
            } else {
                if (v0 != 0x80633B6Au) {
                    return Fn_710042FD18();
                } else {
                    u64 v3 = At<u64>(a2, 0x48);
                    return Fn_7100A5E35C(self, v3);
                }
            }
        } else {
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
                    if ((s32)v0 > (s32)0x5D680536u) {
                        if (v0 == 0x5D680537u) {
                            u32 v4 = (u32)self->mUnk1C;
                            u32 t1 = (u32)(v4 & 0xF8u);
                            if (t1 != 0xD8u) {
                                return (u64)(u64)self;
                            } else {
                                return Fn_71007753FC(self, a1);
                            }
                        } else {
                            if (v0 != 0x7DEF7F3Fu) {
                                return Fn_710042FD18();
                            } else {
                                u32 v5 = (u32)self->mUnk1C;
                                u32 t2 = (u32)(v5 & 0xF8u);
                                if (t2 != 0xD8u) {
                                    return (u64)(u64)self;
                                } else {
                                    return Fn_71009FE854(self, a1);
                                }
                            }
                        }
                    } else {
                        if (v0 == 0x49435456u) {
                            return Fn_71005072C4(self);
                        } else {
                            if (v0 != 0x539BD82Bu) {
                                return Fn_710042FD18();
                            } else {
                                u64 v6 = At<u64>(a2, 0x48);
                                return Fn_7100A5E4B4(self, a1, v6);
                            }
                        }
                    }
                }
            } else {
                if (v0 != 0x3DE7894Eu) {
                    return Fn_710042FD18();
                } else {
                    u64 v7 = At<u64>(a2, 0x48);
                    return Fn_7100A5E408(self, v7);
                }
            }
        }
    } else {
        return Fn_7100A5E290(self, a1);
    }
}
