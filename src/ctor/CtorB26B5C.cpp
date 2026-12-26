// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100B26EB0(void*) __asm__("Fn_7100B26EB0");
u64 Fn_7100B48B04(void*, u64) __asm__("Fn_7100B48B04");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");
u64 ResetMatchingB26DA0(void*, void*) __asm__("_Z19ResetMatchingB26DA0P10ListB26DA0PKj");
u64 SlotsA79BAB0_StopAll(void*) __asm__("_ZN12SlotsA79BAB07StopAllEv");
u64 SwitchListB26E1C_Activate(void*, void*, u64) __asm__("_ZN16SwitchListB26E1C8ActivateEPKjb");

struct ObjB26B5C {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x78];
    u8 mUnkC8;  // 0xC8
};

void InitB26B5C(ObjB26B5C* self, u64 a1, u8* a2);

// 0x7100B26B5C
void InitB26B5C(ObjB26B5C* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 <= (s32)0xC711C74u) {
            if ((s32)v0 <= (s32)0x9E2A3DE2u) {
                if (v0 == 0x83F2EA66u) {
                    if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                        return;
                    }
                    Fn_7100B48B04(self, a1);
                    return;
                }
                if (v0 != 0x886415CBu) {
                    Fn_710042FD18(self);
                    return;
                }
                if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                    return;
                }
                self->mUnkC8 = 0;
                Fn_7100B26EB0(self);
                return;
            }
            if (v0 != 0x9E2A3DE3u) {
                if (v0 != 0xB5B4DBC0u) {
                    Fn_710042FD18(self);
                    return;
                }
                Fn_7100B26EB0(self);
                return;
            }
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return;
            }
            ResetMatchingB26DA0(self, At<u8*>(a2, 0x48) + 0x8);
            return;
        }
        if ((s32)v0 > (s32)0x41434D4Fu) {
            if ((s32)v0 <= (s32)0x414B6EA3u) {
                if (v0 == 0x41434D50u) {
                    ActivateObject3C29A0(self);
                    return;
                }
                if (v0 != 0x41435456u) {
                    Fn_710042FD18(self);
                    return;
                }
                HandleACTV(self);
                return;
            }
            if (v0 == 0x414B6EA4u) {
                if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                    self->mUnkC8 = 1;
                }
                return;
            }
            if (v0 == 0x49434D50u) {
                Node55868C_ClearPending(self);
                return;
            }
            if (v0 != 0x49435456u) {
                Fn_710042FD18(self);
                return;
            }
            HandleICTV(self);
            return;
        }
        if (v0 != 0xC711C75u) {
            Fn_710042FD18(self);
            return;
        }
        if ((self->mUnk1C & 0xF8u) != 0xD8u) {
            return;
        }
        SwitchListB26E1C_Activate(self, At<u8*>(a2, 0x48) + 0x8, 0);
        return;
    }
    u64 v8 = self->mUnk48;
    if (v8 != 0) {
        ((void (*)(u64, void*))VtableEntry(v8, 0x8))(v8, (u8*)self + 0x40);
    }
    self->mUnk48 = 0;
    SlotsA79BAB0_StopAll((u8*)self + 0xA0);
}
