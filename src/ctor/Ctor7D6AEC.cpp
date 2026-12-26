// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71018C7260[] __asm__("g_71018C7260") __attribute__((aligned(8)));
u64 FillTargets(u64, void*, void*, u64) __asm__("Fn_710043FF54");
void StartTargets(u64, void*, void*) __asm__("Fn_710044053C");
u64 PrepareTargets(u64) __asm__("Fn_7100452304");
void MoveTargets(void*, void*) __asm__("Fn_71004523D0");
bool Fn_7100683414(void*, void*, u64) __asm__("Fn_7100683414");
u64 Fn_71007D6C0C(void*, void*) __asm__("Fn_71007D6C0C");
void ActiveList43F518_SetActive(u64, void*, void*,
                                u32) __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");
void ResetBufferOwnerC8(void*) __asm__("_Z18ResetBufferOwnerC8PP13BufferOwnerC8");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj7D6AEC {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0xC3];
    u64 mUnkE0;  // 0xE0
};

u64 Init7D6AEC(Obj7D6AEC* self, u8* a1);

// 0x71007D6AEC
u64 Init7D6AEC(Obj7D6AEC* self, u8* a1) {
    alignas(8) u8 loc8[8];
    bool r0 = Fn_7100683414(self, (u8*)a1 + 0x38, (u64)At<u32>(G_71018C7260, 0));
    u64 v1 = self->mUnkE0;
    if (!r0) {
        if (v1 == 0) {  // cold
            return v1;  // cold
        } else {
            ActiveList43F518_SetActive(v1, a1, self, 0);  // cold
            return PrepareTargets(self->mUnkE0);  // cold
        }
    } else {
        u64 m0;
        if (v1 != 0) {
            m0 = v1;
        } else {
            u64 r3 = AllocTagged(0xD8, kAllocTag, 0);
            At<u32>((void*)r3, 0) = 0;
            At<u8>((void*)r3, 0x4) = 0;
            At<u32>((void*)r3, 0x8) = 0;
            At<u64>((void*)r3, 0xC0) = 0;
            At<u64>((void*)r3, 0xC8) = 0;
            At<void*>((void*)r3, 0xD0) = (u8*)r3 + 0xC;
            At<u64>(loc8, 0) = r3;
            MoveTargets((u8*)self + 0xE0, (loc8 + 0));
            ResetBufferOwnerC8((loc8 + 0));
            m0 = self->mUnkE0;
        }
        PrepareTargets(m0);
        u64 r7 = FillTargets(self->mUnkE0, a1, self, (u64)At<u32>(G_71018C7260, 0));
        u32 t0 = (u32)(((u32)self->mUnk1C) & 0xF8u);
        u64 m6;
        if (t0 != 0xD8u) {
            m6 = r7;
        } else {
            ActiveList43F518_SetActive(self->mUnkE0, a1, self, 1);
            StartTargets(self->mUnkE0, a1, self);
            u64 r10 = Fn_71007D6C0C(self, a1);
            m6 = r10;
        }
        return m6;
    }
}
