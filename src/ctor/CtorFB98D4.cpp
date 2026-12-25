// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100FB9AD0(void*) __asm__("Fn_7100FB9AD0");
u64 Fn_7100FB9B34(void*, u64, void*, u64) __asm__("Fn_7100FB9B34");
u64 Fn_7100FB9BE4(void*, u64) __asm__("Fn_7100FB9BE4");
u64 Fn_7100FB9C34(void*, u64, f32, f32, f32) __asm__("Fn_7100FB9C34");
u64 Fn_7100FB9CA0(void*, u64, f32, f32, f32) __asm__("Fn_7100FB9CA0");
u64 Fn_7100FB9D0C(void*, f32, f32, f32) __asm__("Fn_7100FB9D0C");
u64 Fn_7100FB9D78(void*, f32, f32, f32) __asm__("Fn_7100FB9D78");
u64 Fn_7100FB9E0C(void*, u64, f32, f32) __asm__("Fn_7100FB9E0C");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjFB98D4 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x1DB];
    u32 mUnk1F8;  // 0x1F8
    u32 mUnk1FC;  // 0x1FC
    u32 mUnk200;  // 0x200
};

u64 InitFB98D4(ObjFB98D4* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2);

// 0x7100FB98D4
u64 InitFB98D4(ObjFB98D4* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x41434D4Fu) {
        if ((s32)v0 <= (s32)0xCD342732u) {
            if (v0 == 0x86FE15E1u) {
                u64 v1 = At<u64>(a2, 0x48);
                return Fn_7100FB9E0C(self, v1, f0, f1);
            } else {
                if (v0 == 0x8BBD4229u) {
                    return Fn_7100FB9D78(self, f0, f1, f2);
                } else {
                    if (v0 != 0xB983BA61u) {
                        return Fn_710042FD18();
                    } else {
                        u64 v2 = At<u64>(a2, 0x48);
                        return Fn_7100FB9B34(self, a1, a2, v2);
                    }
                }
            }
        } else {
            if ((s32)v0 > (s32)0xE00E34ACu) {
                if (v0 == 0xE00E34ADu) {
                    u32 v3 = (u32)self->mUnk1C;
                    u32 t0 = (u32)(v3 & 0xF8u);
                    if (!(t0 != 0xD8u)) {
                        u64 v4 = At<u64>(a2, 0x48);
                        u32 v5 = At<u32>((void*)v4, 0x8);
                        self->mUnk1F8 = v5;
                    }
                    return (u64)(u64)self;
                } else {
                    if (v0 != 0x3E7096CCu) {
                        return Fn_710042FD18();
                    } else {
                        return Fn_7100FB9D0C(self, f0, f1, f2);
                    }
                }
            } else {
                if (v0 == 0xCD342733u) {
                    u32 v6 = (u32)self->mUnk1C;
                    u32 t1 = (u32)(v6 & 0xF8u);
                    if (t1 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        u64 v7 = At<u64>(a2, 0x48);
                        u32 v8 = At<u32>((void*)v7, 0x8);
                        self->mUnk1FC = v8;
                        return (u64)(u64)self;
                    }
                } else {
                    if (v0 != 0xDD0896B4u) {
                        return Fn_710042FD18();
                    } else {
                        u64 v9 = At<u64>(a2, 0x48);
                        return Fn_7100FB9BE4(self, v9);
                    }
                }
            }
        }
    } else {
        if ((s32)v0 > (s32)0x49434D4Fu) {
            if ((s32)v0 > (s32)0x54499CDDu) {
                if (v0 == 0x54499CDEu) {
                    u64 v10 = At<u64>(a2, 0x48);
                    return Fn_7100FB9CA0(self, v10, f0, f1, f2);
                } else {
                    if (v0 != 0x5844454Cu) {
                        return Fn_710042FD18();
                    } else {
                        return Fn_7100FB9AD0(self);
                    }
                }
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
            if ((s32)v0 > (s32)0x43CE7A8Fu) {
                if (v0 == 0x43CE7A90u) {
                    u64 v11 = At<u64>(a2, 0x48);
                    return Fn_7100FB9C34(self, v11, f0, f1, f2);
                } else {
                    if (v0 != 0x4730FB3Eu) {
                        return Fn_710042FD18();
                    } else {
                        u32 v12 = (u32)self->mUnk1C;
                        u32 t2 = (u32)(v12 & 0xF8u);
                        if (!(t2 != 0xD8u)) {
                            u64 v13 = At<u64>(a2, 0x48);
                            u32 v14 = At<u32>((void*)v13, 0x8);
                            self->mUnk200 = v14;
                        }
                        return (u64)(u64)self;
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
        }
    }
}
