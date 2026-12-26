// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
Result Fn_710098F1B0(u64) __asm__("Fn_710098F1B0") NOCAPTURE;
u64 Fn_710098F238(void*, u64) __asm__("Fn_710098F238");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 MatrixOwner2857D8_SetMatrix(u64, void*) __asm__("_ZN17MatrixOwner2857D89SetMatrixEPK8Matrix34");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy") NOCAPTURE;

struct Obj98EFFC {
    u8 mPad00[0x1C];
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
                return ActivateObject3C29A0(self);
            } else {
                if (v0 == 0x41435456u) {
                    return HandleACTV(self);
                } else {
                    if (v0 != 0x49434D50u) {
                        return Fn_710042FD18(self);
                    } else {
                        return Node55868C_ClearPending(self);
                    }
                }
            }
        } else {
            if (v0 != 0x5844454Cu) {
                if (v0 != 0x49435456u) {
                    return Fn_710042FD18(self);
                } else {
                    return HandleICTV(self);
                }
            } else {
                return Fn_710098F238(self, a1);
            }
        }
    } else {
        u64 v1 = At<u64>(a2, 0x48);
        u32 v2 = self->mUnk88;
        u32 v3 = At<u8>(v1, 0x8);
        self->mUnkE0 = (u8)v3;
        if ((v3 == 0) ? (u32)(v2 + 1) == 0 : 0) {
            u64 v4 = self->mUnk48;
            if (v4 != 0) {
                ((void (*)(u64, void*, u32))VtableEntry(v4, 0x10))(v4, (u8*)self + 0x40, 0);
            }
            u64 v7 = self->mUnk20;
            new (frame) Result(Fn_710098F1B0(v7));
            Fn_memcpy((u8*)self + 0xB0, frame, 0x30);
            return MatrixOwner2857D8_SetMatrix(v7, (u8*)self + 0xB0);
        } else {
            u32 t0 = self->mUnk1C & 0xF8u;
            u64 v9 = self->mUnk48;
            u64 m1;
            if (v9 == 0) {
                m1 = v9;
            } else {
                u64 v10 = At<u64>(v9, 0);
                u32 t1 = t0 == 0xD8u;
                u64 r11 = ((u64 (*)(u64, void*, u32))At<u64>(v10, 0x10))(v9, (u8*)self + 0x40, (u64)t1);
                m1 = r11;
            }
            if (t0 != 0xD8u) {
                u64 v12 = self->mUnk20;
                new (frame) Result(Fn_710098F1B0(v12));
                Fn_memcpy((u8*)self + 0xB0, frame, 0x30);
                return MatrixOwner2857D8_SetMatrix(v12, (u8*)self + 0xB0);
            } else {
                return m1;
            }
        }
    }
}
