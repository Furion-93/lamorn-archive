// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100A030D0(void*, u64) __asm__("Fn_7100A030D0");
u64 Fn_7100A031A0(void*, u64, f32) __asm__("Fn_7100A031A0");
u64 Fn_7100A03614(void*) __asm__("Fn_7100A03614");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjA0300C {
    u8 mData[1];
};

u64 GetA0300C(ObjA0300C* self, u64 a1, u8* a2, f32 f0);

// 0x7100A0300C
u64 GetA0300C(ObjA0300C* self, u64 a1, u8* a2, f32 f0) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x352DA7ADu) {
        if (v0 != 0x9922E3Bu) {  // warm 300
            return Fn_710042FD18();
        } else {  // warm 300
            return Fn_7100A031A0(self, a1, f0);
        }
    } else {
        if ((s32)v0 > (s32)0x41435455u) {
            if ((s32)v0 <= (s32)0x5844454Bu) {
                if (v0 == 0x41435456u) {
                    return Fn_7100507A34(self);
                } else {
                    if (v0 == 0x49434D50u) {  // warm 1
                        return Fn_Node55868C_ClearPending(self);
                    } else {  // warm 1
                        if (v0 != 0x49435456u) {
                            return Fn_710042FD18();
                        } else {
                            return Fn_71005072C4(self);
                        }
                    }
                }
            } else {
                if (v0 != 0x5844454Cu) {
                    return Fn_710042FD18();
                } else {
                    return Fn_7100A03614(self);
                }
            }
        } else {
            if (v0 != 0x352DA7AEu) {  // cold
                if (v0 != 0x41434D50u) {  // cold
                    return Fn_710042FD18();  // cold
                } else {  // cold
                    return Fn_ActivateObject3C29A0(self);  // cold
                }
            } else {  // cold
                return Fn_7100A030D0(self, a1);  // cold
            }
        }
    }
}
