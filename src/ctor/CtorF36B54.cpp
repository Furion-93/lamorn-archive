// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjF36B54 {
    u8 mPad00[0x40];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x40];
    u64 mUnk88;  // 0x88
};

u64 InitF36B54(ObjF36B54* self, u64 a1, u8* a2);

// 0x7100F36B54
u64 InitF36B54(ObjF36B54* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x41435455u) {
        if ((s32)v0 > (s32)0x2D6C3F38u) {
            if (v0 == 0x2D6C3F39u) {
                return (u64)self;
            } else {
                if (v0 != 0x41434D50u) {
                    return Fn_710042FD18(self);  // cold
                } else {
                    return ActivateObject3C29A0(self);
                }
            }
        } else {
            if (v0 == 0xB4B26FDAu) {
                return (u64)self;
            } else {
                if (v0 == 0xCC354CB5u) {
                    return (u64)self;
                } else {
                    return Fn_710042FD18(self);
                }
            }
        }
    } else {
        if ((s32)v0 <= (s32)0x49435455u) {
            if (v0 == 0x41435456u) {
                return HandleACTV(self);  // warm 1
            } else {
                if (v0 != 0x49434D50u) {
                    return Fn_710042FD18(self);  // warm 2
                } else {
                    return Node55868C_ClearPending(self);
                }
            }
        } else {
            if (v0 == 0x49435456u) {
                return HandleICTV(self);  // warm 3
            } else {
                if (v0 == 0x56403242u) {
                    return (u64)self;
                } else {
                    if (v0 != 0x5844454Cu) {
                        return Fn_710042FD18(self);  // warm 4
                    } else {
                        u64 v1 = self->mUnk40;
                        if (v1 != 0) {
                            self->mUnk40 = 0;  // warm 5
                            ((void (*)(u64))VtableEntry(v1, 0x8))(v1);  // warm 5
                        }
                        u64 v4 = self->mUnk88;
                        u64 m10;
                        if (v4 == 0) {
                            m10 = v4;
                        } else {
                            u64 r9 = ((u64 (*)(u64, void*))VtableEntry(v4, 0x8))(v4, (u8*)self + 0x80);
                            m10 = r9;
                        }
                        self->mUnk88 = 0;
                        return m10;
                    }
                }
            }
        }
    }
}
