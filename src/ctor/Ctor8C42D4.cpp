// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*, u64, void*) __asm__("Fn_710042FD18");
u64 Fn_71004DB120(u64) __asm__("Fn_71004DB120");
u64 Fn_71005072C4(void*, u64, void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*, u64, void*) __asm__("Fn_7100507A34");
u64 Fn_71008C44AC(void*, u64, u64, void*) __asm__("Fn_71008C44AC");
u64 Fn_71008C45F4(void*, u64, u64, void*) __asm__("Fn_71008C45F4");
u64 Fn_71008C4850(void*, u64, u64, void*) __asm__("Fn_71008C4850");
u64 Fn_71008C4CF4(void*) __asm__("Fn_71008C4CF4");
u64 Fn_ActivateObject3C29A0(void*, u64, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*, u64, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj8C42D4 {
    u8 mData[1];
};

u64 Get8C42D4(Obj8C42D4* self, u64 a1, u8* a2);

// 0x71008C42D4
u64 Get8C42D4(Obj8C42D4* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x41435455u) {
        if ((s32)v0 > (s32)0x554325E5u) {
            if (v0 != 0x554325E6u) {
                if (v0 != 0x5844454Cu) {
                    return Fn_710042FD18(self, a1, a2);
                } else {
                    return Fn_71008C4CF4(self);
                }
            } else {
                u64 r2 = Fn_71004DB120(a1);
                return Fn_71008C4850(self, a1, r2, (u8*)a2 + 0x8);
            }
        } else {
            if (v0 == 0x41435456u) {
                return Fn_7100507A34(self, a1, a2);
            } else {
                if (v0 == 0x49434D50u) {
                    return Fn_Node55868C_ClearPending(self, a1, a2);
                } else {
                    if (v0 != 0x49435456u) {
                        return Fn_710042FD18(self, a1, a2);
                    } else {
                        return Fn_71005072C4(self, a1, a2);
                    }
                }
            }
        }
    } else {
        if (v0 == 0xD6ABB216u) {
            u64 r8 = Fn_71004DB120(a1);
            return Fn_71008C45F4(self, a1, r8, (u8*)a2 + 0x8);
        } else {
            if (v0 != 0x37D9FDC6u) {
                if (v0 != 0x41434D50u) {
                    return Fn_710042FD18(self, a1, a2);
                } else {
                    return Fn_ActivateObject3C29A0(self, a1, a2);
                }
            } else {
                u64 r12 = Fn_71004DB120(a1);
                return Fn_71008C44AC(self, a1, r12, (u8*)a2 + 0x8);
            }
        }
    }
}
