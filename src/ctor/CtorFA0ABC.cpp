// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100FA0BFC(void*, u64) __asm__("Fn_7100FA0BFC");
u64 Fn_7100FA0CD4(void*, u64) __asm__("Fn_7100FA0CD4");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_GetTableEntry(u64, u64) __asm__("_Z13GetTableEntryP15EntryTableOwnerj");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjFA0ABC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 GetFA0ABC(ObjFA0ABC* self, u64 a1, u8* a2);

// 0x7100FA0ABC
u64 GetFA0ABC(ObjFA0ABC* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x49434D4Fu) {
        if (v0 == 0x90BB9A0Eu) {
            return Fn_7100FA0CD4(self, a1);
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
    } else {
        if ((s32)v0 > (s32)0x4CAA4455u) {
            if (v0 == 0x4CAA4456u) {
                u64 v1 = At<u64>(a2, 0x48);
                return Fn_7100FA0BFC(self, v1);
            } else {
                if (v0 != 0x5844454Cu) {
                    return Fn_710042FD18(self);
                } else {
                    u64 v2 = self->mUnk20;
                    u64 v3 = At<u64>((void*)v2, 0x90);
                    u64 r6 = Fn_GetTableEntry(v3, 0xD);
                    u64 v4 = At<u64>((void*)r6, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x38);
                    return ((u64 (*)(u64, void*, u64))v5)(r6, self, v5);
                }
            }
        } else {
            if (v0 == 0x49434D50u) {
                return Fn_Node55868C_ClearPending(self);
            } else {
                if (v0 != 0x49435456u) {
                    return Fn_710042FD18(self);
                } else {
                    return Fn_71005072C4(self);
                }
            }
        }
    }
}
