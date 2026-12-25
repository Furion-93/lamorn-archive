// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjBF70BC {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x12C];
    u8 mUnk17C;  // 0x17C
};

u64 InitBF70BC(ObjBF70BC* self, u64 a1, u8* a2);

// 0x7100BF70BC
u64 InitBF70BC(ObjBF70BC* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 > (s32)0x49434D4Fu) {
            if (v0 == 0x49434D50u) {
                return Fn_Node55868C_ClearPending(self);
            } else {
                if (v0 == 0x49435456u) {
                    return Fn_71005072C4(self);
                } else {
                    if (v0 != 0x56F52144u) {
                        return Fn_710042FD18(self);
                    } else {
                        self->mUnk17C = 0x0;
                        return (u64)(u64)self;
                    }
                }
            }
        } else {
            if (v0 == 0x80372C3Eu) {
                self->mUnk17C = 0x1;
                return (u64)(u64)self;
            } else {
                if (v0 == 0x41434D50u) {
                    return Fn_ActivateObject3C29A0(self);
                } else {
                    if (v0 != 0x41435456u) {
                        return Fn_710042FD18(self);
                    } else {
                        return Fn_7100507A34(self);
                    }
                }
            }
        }
    } else {
        u64 v1 = self->mUnk48;
        u64 m0;
        if (v1 == 0) {
            m0 = v1;
        } else {
            u64 v2 = At<u64>((void*)v1, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x8);
            u64 r6 = ((u64 (*)(u64, void*))v3)(v1, (u8*)self + 0x40);
            m0 = r6;
        }
        self->mUnk48 = 0x0;
        return m0;
    }
}
