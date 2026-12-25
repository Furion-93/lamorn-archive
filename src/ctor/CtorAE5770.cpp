// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100AE58C8(void*, void*) __asm__("Fn_7100AE58C8");
u64 Fn_7100AE5924(void*, u64, void*) __asm__("Fn_7100AE5924");
u64 Fn_7100AE59A0(void*) __asm__("Fn_7100AE59A0");
u64 Fn_7100AE5BEC(void*, void*) __asm__("Fn_7100AE5BEC");
u64 Fn_7100AE5C48(void*, void*) __asm__("Fn_7100AE5C48");
u64 Fn_7100AE5CA4(void*, void*) __asm__("Fn_7100AE5CA4");
u64 Fn_7100AE5D00(void*, u64, void*) __asm__("Fn_7100AE5D00");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjAE5770 {
    u8 mData[1];
};

u64 GetAE5770(ObjAE5770* self, u64 a1, u8* a2);

// 0x7100AE5770
u64 GetAE5770(ObjAE5770* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x41434D4Fu) {
        if ((s32)v0 <= (s32)0x49435455u) {
            if ((s32)v0 > (s32)0x447393B4u) {
                if (v0 == 0x447393B5u) {
                    return Fn_7100AE5CA4(self, a2);
                } else {
                    if (v0 != 0x49434D50u) {
                        return Fn_710042FD18();
                    } else {
                        return Fn_Node55868C_ClearPending(self);
                    }
                }
            } else {
                if (v0 == 0x41434D50u) {
                    return Fn_ActivateObject3C29A0(self);
                } else {
                    if (v0 != 0x41435456u) {
                        return Fn_710042FD18();
                    } else {
                        return Fn_7100507A34(self);
                    }
                }
            }
        } else {
            if (v0 != 0x5844454Cu) {
                if (v0 != 0x60033392u) {
                    if (v0 != 0x49435456u) {
                        return Fn_710042FD18();
                    } else {
                        return Fn_71005072C4(self);
                    }
                } else {
                    return Fn_7100AE59A0(self);
                }
            } else {
                return (u64)(u64)self;
            }
        }
    } else {
        if ((s32)v0 <= (s32)0xE874191u) {
            if ((s32)v0 <= (s32)0xD62EF8Fu) {
                if (v0 == 0xC12E3746u) {
                    return Fn_7100AE5BEC(self, a2);
                } else {
                    if (v0 == 0xDA81D2A4u) {
                        return Fn_7100AE5C48(self, a2);
                    } else {
                        if (v0 != 0xF33AF722u) {
                            return Fn_710042FD18();
                        } else {
                            return Fn_7100AE5D00(self, a1, a2);
                        }
                    }
                }
            } else {
                if (v0 != 0xD62EF90u) {
                    return Fn_710042FD18();
                } else {
                    return Fn_7100AE5924(self, a1, a2);
                }
            }
        } else {
            if (v0 != 0xE874192u) {
                return Fn_710042FD18();
            } else {
                return Fn_7100AE58C8(self, a2);
            }
        }
    }
}
