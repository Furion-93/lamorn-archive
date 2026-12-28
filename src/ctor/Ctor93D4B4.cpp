// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_710093D5C0(void*) __asm__("Fn_710093D5C0");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj93D4B4 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
};

u64 Init93D4B4(Obj93D4B4* self, u64 a1, u8* a2);

// 0x710093D4B4
u64 Init93D4B4(Obj93D4B4* self, u64 a1, u8* a2) {  // hot
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454C) {
        if ((s32)v0 <= (s32)0x49435455u) {
            if (v0 == 0x41434D50) {
                return ActivateObject3C29A0(self);
            } else {
                if (v0 == 0x41435456) {  // count 1001
                    return HandleACTV(self);
                } else {
                    if (v0 != 0x49434D50) {
                        return Fn_710042FD18(self);
                    } else {
                        return Node55868C_ClearPending(self);
                    }
                }
            }
        } else {
            if (v0 != 0x4FD4D592) {  // count 1001
                if (v0 != 0x49435456) {
                    return Fn_710042FD18(self);  // cold
                } else {
                    return HandleICTV(self);
                }
            } else {
                return Fn_710093D5C0(self);
            }
        }
    } else {
        u64 v1 = self->mUnk48;
        u64 m0;
        if (v1 == 0) {
            m0 = v1;
        } else {
            m0 = (((u64 (*)(u64, void*))VtableEntry(v1, 0x8))(v1, (u8*)self + 0x40));
        }
        self->mUnk48 = 0;
        return m0;
    }
}
