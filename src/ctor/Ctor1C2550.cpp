// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001C26B0(void*, u64, f32) __asm__("Fn_71001C26B0");
u64 Fn_71001C26EC(void*, u64, void*) __asm__("Fn_71001C26EC");
u64 Fn_71001C37AC(void*, u64, u64) __asm__("Fn_71001C37AC");
u64 Fn_71001C3800(void*, u64, void*) __asm__("Fn_71001C3800");
u64 Fn_71001C3854(void*, u64, void*) __asm__("Fn_71001C3854");
u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj1C2550 {
    u8 mData[1];
};

u64 Init1C2550(Obj1C2550* self, u64 a1, u8* a2);

// 0x71001C2550
u64 Init1C2550(Obj1C2550* self, u64 a1, u8* a2) {
    alignas(8) u8 frame[0x28];
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 > (s32)0xAA91650Fu) {
            if ((s32)v0 > (s32)0x41434D4Fu) {
                if ((s32)v0 > (s32)0x49434D4Fu) {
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
                if ((s32)v0 > (s32)0x21B83F03u) {
                    if (v0 == 0x21B83F04u) {
                        u64 v1 = At<u64>(a2, 0x48);
                        return Fn_71001C3854(self, a1, (u8*)v1 + 0x8);
                    } else {
                        if (v0 != 0x263875D8u) {
                            return Fn_710042FD18();
                        } else {
                            u64 v2 = At<u64>(a2, 0x48);
                            u32 v3 = At<u32>((void*)v2, 0x8);
                            return Fn_71001C37AC(self, a1, (u64)v3);
                        }
                    }
                } else {
                    if (v0 == 0xAA916510u) {
                        u64 v4 = At<u64>(a2, 0x48);
                        return Fn_71001C26EC(self, a1, (u8*)v4 + 0x8);
                    } else {
                        if (v0 != 0xCBE98D7Du) {
                            return Fn_710042FD18();
                        } else {
                            u64 v5 = At<u64>(a2, 0x48);
                            u64 v6 = At<u64>((void*)v5, 0x8);
                            At<u64>(frame, 0x0) = v6;
                            u32 v7 = At<u32>((void*)v5, 0x10);
                            u32 v8 = At<u32>((void*)v5, 0x14);
                            At<u32>(frame, 0x8) = v7;
                            At<u32>(frame, 0xC) = v8;
                            u64 r11 = Fn_71001C3800(self, a1, (frame + 0x0));
                            return r11;
                        }
                    }
                }
            }
        } else {
            if (v0 != 0x906C63DDu) {
                return Fn_710042FD18();
            } else {
                u64 v9 = At<u64>(a2, 0x48);
                f32 v10 = At<f32>((void*)v9, 0x8);
                return Fn_71001C26B0(self, a1, v10);
            }
        }
    } else {
        return (u64)(u64)self;
    }
}
