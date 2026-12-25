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

struct ObjD1CAC4 {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x84];
    u8 mUnkD4;  // 0xD4
};

void InitD1CAC4(ObjD1CAC4* self, u64 a1, u8* a2);

// 0x7100D1CAC4
void InitD1CAC4(ObjD1CAC4* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 <= (s32)0x41435455u) {
            if (v0 == 0xF8223A97u) {
                u64 v1 = At<u64>(a2, 0x48);
                u32 v2 = (u32)At<u8>((void*)v1, 0x8);
                self->mUnkD4 = (u8)v2;
                return;
            } else {
                if (v0 != 0x41434D50u) {
                    Fn_710042FD18(self);  // cold
                    return;  // cold
                } else {
                    Fn_ActivateObject3C29A0(self);
                    return;
                }
            }
        } else {
            if (v0 == 0x49435456u) {
                Fn_71005072C4(self);  // warm 300
                return;  // warm 300
            } else {
                if (v0 == 0x49434D50u) {
                    Fn_Node55868C_ClearPending(self);
                    return;
                } else {
                    if (v0 != 0x41435456u) {
                        Fn_710042FD18(self);
                        return;
                    } else {
                        Fn_7100507A34(self);
                        return;
                    }
                }
            }
        }
    } else {
        u64 v3 = self->mUnk48;
        if (!(v3 == 0)) {
            u64 v4 = At<u64>((void*)v3, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x8);
            ((u64 (*)(u64, void*))v5)(v3, (u8*)self + 0x40);
        }
        self->mUnk48 = 0x0;
        return;
    }
}
