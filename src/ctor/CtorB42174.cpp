// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_710068A308(void*, u64, u64, void*) __asm__("Fn_710068A308");
u64 Fn_71009C81E8(void*, u64, void*) __asm__("Fn_71009C81E8");
u64 Fn_7100B422C0(void*, u64) __asm__("Fn_7100B422C0");
u64 Fn_7100B422F0(void*, u64) __asm__("Fn_7100B422F0");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjB42174 {
    u8 mData[1];
};

u64 GetB42174(ObjB42174* self, u64 a1, u8* a2);

// 0x7100B42174
u64 GetB42174(ObjB42174* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x3683DD3Bu) {
        if ((s32)v0 > (s32)0xEDC58AB9u) {
            if (v0 != 0x27D637Fu) {
                if (v0 == 0xEDC58ABAu) {
                    return Fn_71009C81E8(self, a1, (u8*)a2 + 0x8);
                } else {
                    if (v0 != 0x1E789885u) {
                        return Fn_710042FD18();
                    } else {
                        return Fn_7100B422C0(self, a1);
                    }
                }
            } else {
                return Fn_710068A308(self, a1, 0x0, (u8*)a2 + 0x8);
            }
        } else {
            if (v0 != 0xC07E2F65u) {
                if (v0 != 0xACB64A10u) {
                    if (v0 != 0x9289060Eu) {
                        return Fn_710042FD18();
                    } else {
                        return Fn_7100B422F0(self, a1);
                    }
                } else {
                    return Fn_710068A308(self, a1, 0x6, (u8*)a2 + 0x8);
                }
            } else {
                return Fn_710068A308(self, a1, 0x5, (u8*)a2 + 0x8);
            }
        }
    } else {
        if ((s32)v0 > (s32)0x49434D4Fu) {
            if (v0 != 0x5844454Cu) {
                if (v0 != 0x49434D50u) {
                    if (v0 != 0x49435456u) {
                        return Fn_710042FD18();
                    } else {
                        return Fn_71005072C4(self);
                    }
                } else {
                    return Fn_Node55868C_ClearPending(self);
                }
            } else {
                return (u64)(u64)self;
            }
        } else {
            if (v0 != 0x3683DD3Cu) {
                if (v0 == 0x41434D50u) {
                    return Fn_ActivateObject3C29A0(self);
                } else {
                    if (v0 != 0x41435456u) {
                        return Fn_710042FD18();
                    } else {
                        return Fn_7100507A34(self);
                    }
                }
            } else {
                return Fn_710068A308(self, a1, 0x7, (u8*)a2 + 0x8);
            }
        }
    }
}
