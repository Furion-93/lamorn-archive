// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71003F572C(void*, u64, u64) __asm__("Fn_71003F572C");
u64 Fn_71003F58A8(void*, u64, u64) __asm__("Fn_71003F58A8");
u64 Fn_71003F5908(void*) __asm__("Fn_71003F5908");
u64 Fn_71003F5978(void*, u64, void*, u64) __asm__("Fn_71003F5978");
u64 Fn_71003F5B08(void*, u64, void*, u64) __asm__("Fn_71003F5B08");
u64 Fn_71003F6298(void*, u64, u64) __asm__("Fn_71003F6298");
u64 Fn_71003F62F0(void*, u64, void*, u64) __asm__("Fn_71003F62F0");
u64 Fn_71003F6394(void*, u64) __asm__("Fn_71003F6394");
u64 Fn_71003F7710(void*, u64, void*, u64) __asm__("Fn_71003F7710");
u64 Fn_71003F7B3C(void*, u64) __asm__("Fn_71003F7B3C");
u64 Fn_71003F7EE8(void*, u64, u64) __asm__("Fn_71003F7EE8");
u64 Fn_71003F8048(void*, u64, u64) __asm__("Fn_71003F8048");
u64 Fn_71003F8098(void*, u64, u64) __asm__("Fn_71003F8098");
u64 Fn_71003F8104(void*, u64, void*, u64) __asm__("Fn_71003F8104");
u64 Fn_71003F8198(void*, u64, void*, u64) __asm__("Fn_71003F8198");
u64 Fn_71003F8234(void*, u64, void*, u64) __asm__("Fn_71003F8234");
u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj3F54E0 {
    u8 mData[1];
};

u64 Get3F54E0(Obj3F54E0* self, u64 a1, u8* a2);

// 0x71003F54E0
u64 Get3F54E0(Obj3F54E0* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0xE0974153u) {
        if ((s32)v0 > (s32)0x39D70DACu) {
            if ((s32)v0 <= (s32)0x49435455u) {
                if ((s32)v0 > (s32)0x41435455u) {
                    if (v0 == 0x41435456u) {
                        return Fn_7100507A34(self);
                    } else {
                        if (v0 != 0x49434D50u) {
                            return Fn_710042FD18();
                        } else {
                            return Fn_Node55868C_ClearPending(self);
                        }
                    }
                } else {
                    if (v0 == 0x39D70DADu) {
                        u64 v1 = At<u64>(a2, 0x48);
                        return Fn_71003F8048(self, a1, v1);
                    } else {
                        if (v0 != 0x41434D50u) {
                            return Fn_710042FD18();
                        } else {
                            return Fn_ActivateObject3C29A0(self);
                        }
                    }
                }
            } else {
                if (v0 != 0x5844454Cu) {
                    if (v0 == 0x49435456u) {
                        return Fn_71005072C4(self);
                    } else {
                        if (v0 != 0x5CD4F300u) {
                            return Fn_710042FD18();
                        } else {
                            u64 v2 = At<u64>(a2, 0x48);
                            return Fn_71003F8098(self, a1, v2);
                        }
                    }
                } else {
                    return Fn_71003F5908(self);
                }
            }
        } else {
            if ((s32)v0 <= (s32)0x27BF1913u) {
                if ((s32)v0 <= (s32)0x154B982Bu) {
                    if (v0 != 0xF3E3E5A8u) {
                        if (v0 != 0xE0974154u) {
                            if (v0 != 0x10681797u) {
                                return Fn_710042FD18();
                            } else {
                                u64 v3 = At<u64>(a2, 0x48);
                                return Fn_71003F7EE8(self, a1, v3);
                            }
                        } else {
                            return Fn_71003F7B3C(self, a1);
                        }
                    } else {
                        return Fn_71003F6394(self, a1);
                    }
                } else {
                    if (v0 != 0x154B982Cu) {
                        return Fn_710042FD18();
                    } else {
                        u64 v4 = At<u64>(a2, 0x48);
                        return Fn_71003F6298(self, a1, v4);
                    }
                }
            } else {
                if (v0 != 0x27BF1914u) {
                    return Fn_710042FD18();
                } else {
                    u64 v5 = At<u64>(a2, 0x48);
                    return Fn_71003F58A8(self, a1, v5);
                }
            }
        }
    } else {
        if ((s32)v0 > (s32)0xC3DFF6FCu) {
            if (v0 != 0xC3DFF6FDu) {
                if (v0 != 0xD9F1C53Cu) {
                    if (v0 != 0xC8DCBD20u) {
                        return Fn_710042FD18();
                    } else {
                        u64 v6 = At<u64>(a2, 0x48);
                        return Fn_71003F8198(self, a1, a2, v6);
                    }
                } else {
                    u64 v7 = At<u64>(a2, 0x48);
                    return Fn_71003F5B08(self, a1, a2, v7);
                }
            } else {
                u64 v8 = At<u64>(a2, 0x48);
                return Fn_71003F572C(self, a1, v8);
            }
        } else {
            if ((s32)v0 <= (s32)0xBA12B83Du) {
                if (v0 != 0x8BC7BC61u) {
                    if (v0 != 0x9BE09E4Eu) {
                        return Fn_710042FD18();
                    } else {
                        u64 v9 = At<u64>(a2, 0x48);
                        return Fn_71003F8234(self, a1, a2, v9);
                    }
                } else {
                    u64 v10 = At<u64>(a2, 0x48);
                    return Fn_71003F62F0(self, a1, a2, v10);
                }
            } else {
                if (v0 != 0xBA12B83Eu) {
                    if (v0 != 0xBBA0F666u) {
                        if (v0 != 0xBD2385A5u) {
                            return Fn_710042FD18();
                        } else {
                            u64 v11 = At<u64>(a2, 0x48);
                            return Fn_71003F8104(self, a1, a2, v11);
                        }
                    } else {
                        u64 v12 = At<u64>(a2, 0x48);
                        return Fn_71003F7710(self, a1, a2, v12);
                    }
                } else {
                    u64 v13 = At<u64>(a2, 0x48);
                    return Fn_71003F5978(self, a1, a2, v13);
                }
            }
        }
    }
}
