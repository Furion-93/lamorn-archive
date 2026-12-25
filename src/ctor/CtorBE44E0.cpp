// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");
void Fn_RemoveSlotEntry(u64, u64, u64) __asm__("_Z15RemoveSlotEntryP9EntrySlotim");

struct ObjBE44E0 {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x38];
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
    u8 mUnk90;  // 0x90
};

void InitBE44E0(ObjBE44E0* self, u64 a1, u8* a2);

// 0x7100BE44E0
void InitBE44E0(ObjBE44E0* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 > (s32)0x49434D4Fu) {
            if (v0 == 0x49434D50u) {  // cold
                Fn_Node55868C_ClearPending(self);  // cold
                return;  // cold
            } else {  // cold
                if (v0 != 0x49435456u) {  // cold
                    Fn_710042FD18(self);  // cold
                    return;  // cold
                } else {  // cold
                    Fn_71005072C4(self);  // cold
                    return;  // cold
                }
            }
        } else {
            if (v0 == 0x41434D50u) {  // warm 1
                Fn_ActivateObject3C29A0(self);  // cold
                return;  // cold
            } else {  // warm 1
                if (v0 != 0x41435456u) {  // cold
                    Fn_710042FD18(self);  // cold
                    return;  // cold
                } else {  // cold
                    Fn_7100507A34(self);  // cold
                    return;  // cold
                }
            }
        }
    } else {
        u32 v1 = (u32)self->mUnk90;
        if (v1 != 0) {
            u64 v2 = self->mUnk78;
            if (!(v2 == 0)) {
                u32 v3 = self->mUnk88;
                u32 v4 = self->mUnk8C;
                Fn_RemoveSlotEntry(v2, (u64)v3, (u64)v4);
            }
            ReleaseRefAt((u8*)self + 0x80);
        }
        u64 v9 = self->mUnk38;
        self->mUnk90 = 0x0;
        if (v9 != 0) {
            self->mUnk38 = 0x0;
            u64 v10 = At<u64>((void*)v9, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x8);
            ((void (*)(u64))v11)(v9);
            u64 v12 = self->mUnk38;
            if (v12 == 0) {
                return;
            } else {
                self->mUnk38 = 0x0;
                u64 v13 = At<u64>((void*)v12, 0x0);
                u64 v14 = At<u64>((void*)v13, 0x8);
                ((u64 (*)(u64, u64))v14)(v12, v14);
                return;
            }
        } else {
            return;
        }
    }
}
