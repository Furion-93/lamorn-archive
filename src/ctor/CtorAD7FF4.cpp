// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100AD8140(void*) __asm__("Fn_7100AD8140");
u64 Fn_710121271C(void*, u64) __asm__("Fn_710121271C");
u64 Fn_7101212778(void*, u64) __asm__("Fn_7101212778");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjAD7FF4 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xA8];
    u32 mUnkE0;  // 0xE0
    u32 mUnkE4;  // 0xE4
};

u64 InitAD7FF4(ObjAD7FF4* self, u64 a1, u8* a2);

// 0x7100AD7FF4
u64 InitAD7FF4(ObjAD7FF4* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x49434D4Fu) {
        if ((s32)v0 > (s32)0x2D9F838Fu) {
            if ((s32)v0 > (s32)0x41435455u) {
                if (v0 == 0x41435456u) {
                    return Fn_7100507A34(self);
                } else {
                    if (v0 != 0x487E6A32u) {
                        return Fn_710042FD18();
                    } else {
                        self->mUnkE0 = 0x0;
                        return (u64)(u64)self;
                    }
                }
            } else {
                if (v0 == 0x2D9F8390u) {
                    u64 v1 = self->mUnk30;
                    u32 v2 = At<u32>((void*)v1, 0xBC);
                    self->mUnkE4 = v2;
                    return (u64)(u64)self;
                } else {
                    if (v0 != 0x41434D50u) {
                        return Fn_710042FD18();
                    } else {
                        return Fn_ActivateObject3C29A0(self);
                    }
                }
            }
        } else {
            if ((s32)v0 > (s32)0x2FD3FE7u) {
                if (v0 == 0x2FD3FE8u) {
                    u64 v3 = self->mUnk30;
                    u32 v4 = At<u32>((void*)v3, 0xB8);
                    self->mUnkE0 = v4;
                    return (u64)(u64)self;
                } else {
                    if (v0 != 0x22A950BBu) {
                        return Fn_710042FD18();
                    } else {
                        self->mUnkE4 = 0x0;
                        return (u64)(u64)self;
                    }
                }
            } else {
                if (v0 == 0xA2CDA795u) {
                    u64 v5 = At<u64>(a2, 0x48);
                    return Fn_710121271C(self, v5);
                } else {
                    if (v0 != 0xF21B8335u) {
                        return Fn_710042FD18();
                    } else {
                        u64 v6 = At<u64>(a2, 0x48);
                        return Fn_7101212778(self, v6);
                    }
                }
            }
        }
    } else {
        if (v0 != 0x5844454Cu) {
            if (v0 == 0x49434D50u) {
                return Fn_Node55868C_ClearPending(self);
            } else {
                if (v0 != 0x49435456u) {
                    return Fn_710042FD18();
                } else {
                    return Fn_71005072C4(self);
                }
            }
        } else {
            return Fn_7100AD8140(self);
        }
    }
}
