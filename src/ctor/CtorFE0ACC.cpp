// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100FE19E8(void*, u64) __asm__("Fn_7100FE19E8");
u64 Fn_7100FE1C24(void*, u64) __asm__("Fn_7100FE1C24");
u64 Fn_7100FE1FB0(void*) __asm__("Fn_7100FE1FB0");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjFE0ACC {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
};

u64 InitFE0ACC(ObjFE0ACC* self, u64 a1, u8* a2);

// 0x7100FE0ACC
u64 InitFE0ACC(ObjFE0ACC* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x41435455u) {
        if (v0 == 0xF00233E0u) {
            return Fn_7100FE19E8(self, a1);
        }
        if (v0 == 0x3B0B9FA1u) {
            return Fn_7100FE1C24(self, a1);
        }
        if (v0 != 0x41434D50u) {
            return Fn_710042FD18(self);
        }
        return ActivateObject3C29A0(self);
    }
    if ((s32)v0 > (s32)0x49435455u) {
        if (v0 == 0x49435456u) {
            return HandleICTV(self);
        }
        if (v0 != 0x5844454Cu) {
            return Fn_710042FD18(self);
        }
        u64 v1 = self->mUnk48;
        if (v1 != 0) {
            ((void (*)(u64, void*))VtableEntry(v1, 0x8))(v1, (u8*)self + 0x40);
        }
        self->mUnk48 = 0;
        return Fn_7100FE1FB0(self);
    }
    if (v0 == 0x41435456u) {
        return HandleACTV(self);
    }
    if (v0 != 0x49434D50u) {
        return Fn_710042FD18(self);
    }
    return Node55868C_ClearPending(self);
}
