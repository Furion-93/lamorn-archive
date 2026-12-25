// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100AD1348(void*, u64) __asm__("Fn_7100AD1348");
u64 Fn_7100AD1420(void*, u64, u64) __asm__("Fn_7100AD1420");
u64 Fn_7100AD14E8(void*, u64, u64) __asm__("Fn_7100AD14E8");
u64 Fn_7100AD157C(void*, u64, u64) __asm__("Fn_7100AD157C");
u64 Fn_7100AD1600(void*, u64, u64) __asm__("Fn_7100AD1600");
u64 Fn_7100AD1684(void*, u64) __asm__("Fn_7100AD1684");
u64 Fn_7100AD1710(void*, u64, u64) __asm__("Fn_7100AD1710");
u64 Fn_7100AD179C(void*, u64) __asm__("Fn_7100AD179C");
u64 Fn_7100AD182C(void*, u64, u64) __asm__("Fn_7100AD182C");
u64 Fn_7100AD18C0(void*, u64) __asm__("Fn_7100AD18C0");
u64 Fn_7100AD1934(void*, u64, u64) __asm__("Fn_7100AD1934");
u64 Fn_7100AD19B8(void*, u64, u64) __asm__("Fn_7100AD19B8");
u64 Fn_7100AD1A3C(void*, u64, u64) __asm__("Fn_7100AD1A3C");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjAD1178 {
    u8 mData[1];
};

u64 GetAD1178(ObjAD1178* self, u64 a1, u8* a2);

// 0x7100AD1178
u64 GetAD1178(ObjAD1178* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x36EDB22Bu) {
        if ((s32)v0 <= (s32)0x4FF0DCC9u) {
            if ((s32)v0 > (s32)0x41435455u) {
                if (v0 == 0x41435456u) {
                    return Fn_7100507A34(self);
                } else {
                    if (v0 == 0x49434D50u) {
                        return Fn_Node55868C_ClearPending(self);
                    } else {
                        if (v0 != 0x49435456u) {
                            return Fn_710042FD18();
                        } else {
                            return Fn_71005072C4(self);
                        }
                    }
                }
            } else {
                if (v0 != 0x36EDB22Cu) {
                    if (v0 != 0x41434D50u) {
                        return Fn_710042FD18();
                    } else {
                        return Fn_ActivateObject3C29A0(self);
                    }
                } else {
                    return Fn_7100AD179C(self, a1);
                }
            }
        } else {
            if (v0 != 0x5844454Cu) {
                if (v0 != 0x7BEB3587u) {
                    if (v0 != 0x4FF0DCCAu) {
                        return Fn_710042FD18();
                    } else {
                        u64 v1 = At<u64>(a2, 0x48);
                        return Fn_7100AD1A3C(self, a1, v1);
                    }
                } else {
                    u64 v2 = At<u64>(a2, 0x48);
                    return Fn_7100AD182C(self, a1, v2);
                }
            } else {
                return Fn_7100AD1348(self, a1);
            }
        }
    } else {
        if ((s32)v0 <= (s32)0xC810EB53u) {
            if (v0 != 0xB12050F0u) {
                if (v0 != 0xB7F92418u) {
                    if (v0 != 0x942AEBECu) {
                        return Fn_710042FD18();
                    } else {
                        return Fn_7100AD18C0(self, a1);
                    }
                } else {
                    u64 v3 = At<u64>(a2, 0x48);
                    return Fn_7100AD1710(self, a1, v3);
                }
            } else {
                u64 v4 = At<u64>(a2, 0x48);
                return Fn_7100AD1420(self, a1, v4);
            }
        } else {
            if ((s32)v0 > (s32)0x1B5A48F8u) {
                if (v0 == 0x2C284BC9u) {
                    u64 v5 = At<u64>(a2, 0x48);
                    return Fn_7100AD157C(self, a1, v5);
                } else {
                    if (v0 != 0x1B5A48F9u) {
                        if (v0 != 0x366BF7B1u) {
                            return Fn_710042FD18();
                        } else {
                            u64 v6 = At<u64>(a2, 0x48);
                            return Fn_7100AD19B8(self, a1, v6);
                        }
                    } else {
                        return Fn_7100AD1684(self, a1);
                    }
                }
            } else {
                if (v0 != 0xEA5ED6EDu) {
                    if (v0 != 0xC810EB54u) {
                        if (v0 != 0xFB62582Bu) {
                            return Fn_710042FD18();
                        } else {
                            u64 v7 = At<u64>(a2, 0x48);
                            return Fn_7100AD1934(self, a1, v7);
                        }
                    } else {
                        u64 v8 = At<u64>(a2, 0x48);
                        return Fn_7100AD1600(self, a1, v8);
                    }
                } else {
                    u64 v9 = At<u64>(a2, 0x48);
                    return Fn_7100AD14E8(self, a1, v9);
                }
            }
        }
    }
}
