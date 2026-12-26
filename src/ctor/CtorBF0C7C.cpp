// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_7100069CE0(u64) __asm__("Fn_7100069CE0");
void Fn_7100069D1C(void*) __asm__("Fn_7100069D1C");
void Fn_7100069D94(void*, void*) __asm__("Fn_7100069D94");
u64 Fn_7100314820(u64, u64) __asm__("Fn_7100314820");
u64 Fn_710042FD18(void*, void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*, void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*, void*) __asm__("Fn_7100507A34");
u64 Fn_71007E7364(void*, f32, f32) __asm__("Fn_71007E7364");
u64 ActivateObject3C29A0(void*, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjBF0C7C {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x38];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x30];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u8 mPad118[0x84];
    u32 mUnk19C;  // 0x19C
};

u64 InitBF0C7C(ObjBF0C7C* self, u8* a1, u8* a2, f32 f0, f32 f1);

// 0x7100BF0C7C
u64 InitBF0C7C(ObjBF0C7C* self, u8* a1, u8* a2, f32 f0, f32 f1) {
    alignas(8) u8 loc8[0x8];
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 <= (s32)0x49435455u) {
            if (v0 == 0x41434D50u) {
                return ActivateObject3C29A0(self, a1);
            } else {
                if (v0 == 0x41435456u) {
                    return HandleACTV(self, a1);
                } else {
                    if (v0 != 0x49434D50u) {
                        return Fn_710042FD18(self, a1);
                    } else {
                        return Node55868C_ClearPending(self, a1);
                    }
                }
            }
        } else {
            if (v0 != 0x6D074448u) {
                if (v0 != 0x49435456u) {
                    return Fn_710042FD18(self, a1);
                } else {
                    return HandleICTV(self, a1);
                }
            } else {
                return Fn_71007E7364(self, f0, f1);
            }
        }
    } else {
        u64 v1 = self->mUnk48;
        if (v1 != 0) {
            ((void (*)(u64, void*))VtableEntry(v1, 0x8))(v1, (u8*)self + 0x40);
        }
        u64 v4 = self->mUnk88;
        self->mUnk48 = 0;
        if (v4 != 0) {
            ((void (*)(u64, void*))VtableEntry(v4, 0x8))(v4, (u8*)self + 0x80);
        }
        u64 v7 = self->mUnkC8;
        self->mUnk88 = 0;
        if (v7 != 0) {
            ((void (*)(u64, void*))VtableEntry(v7, 0x8))(v7, (u8*)self + 0xC0);
        }
        u64 v10 = self->mUnk100;
        self->mUnkC8 = 0;
        if (v10 != 0) {
            self->mUnk100 = 0;
            ((void (*)(u64))VtableEntry(v10, 0x8))(v10);
        }
        u64 v13 = self->mUnk108;
        if (v13 != 0) {
            self->mUnk108 = 0;
            ((void (*)(u64))VtableEntry(v13, 0x8))(v13);
        }
        u64 v16 = self->mUnk110;
        u64 m10;
        if (v16 != 0) {
            self->mUnk110 = 0;
            u64 r12 = ((u64 (*)(u64))VtableEntry(v16, 0x8))(v16);
            m10 = r12;
        } else {
            m10 = v16;
        }
        u32 v19 = self->mUnk19C;
        u64 m18;
        if ((u32)(v19 + 1) == 0) {
            m18 = m10;
        } else {
            u8* t0 = (u8*)((u64)(a1) + 0x6F0268ull);
            u8* v20 = At<u8*>(t0, 0);
            u64 v21 = At<u64>(v20, 0x788);
            u64 m15;
            if (v21 == 0) {
                new (loc8) Result(Fn_7100069CE0(m10));
                Fn_7100069D94(v20 + 0x788, loc8);
                Fn_7100069D1C(loc8);
                m15 = At<u64>(v20, 0x788);
            } else {
                m15 = v21;
            }
            u64 v23 = At<u64>(m15, 0x910);
            u64 m16;
            if (v23 == 0) {
                m16 = v23;
            } else {
                u64 r16 = Fn_7100314820(v23, (u64)self->mUnk19C);
                m16 = r16;
            }
            self->mUnk19C = 0xFFFFFFFF;
            m18 = m16;
        }
        return m18;
    }
}
