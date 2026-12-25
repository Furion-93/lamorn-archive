// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
Result Fn_710098F1B0(u64) __asm__("Fn_710098F1B0") NOCAPTURE;
u64 Fn_710098F238(void*, u64) __asm__("Fn_710098F238");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_MatrixOwner2857D8_SetMatrix(u64, void*) __asm__("_ZN17MatrixOwner2857D89SetMatrixEPK8Matrix34");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy") NOCAPTURE;

struct Obj98EFFC {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x54];
    u8 mUnkE0;  // 0xE0
};

u64 Init98EFFC(Obj98EFFC* self, u64 a1, u8* a2);

// 0x710098EFFC
u64 Init98EFFC(Obj98EFFC* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x30];
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x62E799F9u) {
        if ((s32)v0 <= (s32)0x49435455u) {
            if (v0 == 0x41434D50u) {
                return Fn_ActivateObject3C29A0(self);
            } else {
                if (v0 == 0x41435456u) {
                    return Fn_7100507A34(self);
                } else {
                    if (v0 != 0x49434D50u) {
                        return Fn_710042FD18(self);
                    } else {
                        return Fn_Node55868C_ClearPending(self);
                    }
                }
            }
        } else {
            if (v0 != 0x5844454Cu) {
                if (v0 != 0x49435456u) {
                    return Fn_710042FD18(self);
                } else {
                    return Fn_71005072C4(self);
                }
            } else {
                return Fn_710098F238(self, a1);
            }
        }
    } else {
        u64 v1 = At<u64>(a2, 0x48);
        u32 v2 = self->mUnk88;
        u32 v3 = (u32)At<u8>((void*)v1, 0x8);
        self->mUnkE0 = (u8)v3;
        if ((v3 == 0x0u) ? (u32)(v2 + 0x1u) == 0 : 0) {
            u64 v4 = self->mUnk48;
            if (!(v4 == 0)) {
                u64 v5 = At<u64>((void*)v4, 0x0);
                u64 v6 = At<u64>((void*)v5, 0x10);
                ((void (*)(u64, void*, u32))v6)(v4, (u8*)self + 0x40, 0x0);
            }
            u64 v7 = self->mUnk20;
            new ((frame + 0x0)) Result(Fn_710098F1B0(v7));
            Fn_memcpy((u8*)self + 0xB0, (frame + 0x0), 0x30);
            return Fn_MatrixOwner2857D8_SetMatrix(v7, (u8*)self + 0xB0);
        } else {
            u32 v8 = (u32)self->mUnk1C;
            u32 t0 = (u32)(v8 & 0xF8u);
            u64 v9 = self->mUnk48;
            u64 m1;
            if (v9 == 0) {
                m1 = v9;
            } else {
                u64 v10 = At<u64>((void*)v9, 0x0);
                u32 t1 = (u32)((t0 == 0xD8u) ? 1 : 0);
                u64 v11 = At<u64>((void*)v10, 0x10);
                u64 r11 = ((u64 (*)(u64, void*, u32))v11)(v9, (u8*)self + 0x40, (u64)t1);
                m1 = r11;
            }
            if (t0 != 0xD8u) {
                u64 v12 = self->mUnk20;
                new ((frame + 0x0)) Result(Fn_710098F1B0(v12));
                Fn_memcpy((u8*)self + 0xB0, (frame + 0x0), 0x30);
                return Fn_MatrixOwner2857D8_SetMatrix(v12, (u8*)self + 0xB0);
            } else {
                return m1;
            }
        }
    }
}
