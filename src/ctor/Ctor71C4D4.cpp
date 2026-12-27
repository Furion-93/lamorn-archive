// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 FillTargets(u64, void*, void*, u64) __asm__("Fn_710043FF54");
void StartTargets(u64, void*, void*) __asm__("Fn_710044053C");
void PrepareTargets(u64) __asm__("Fn_7100452304");
void MoveTargets(void*, void*) __asm__("Fn_71004523D0");
bool Fn_7100683414(void*, void*, u64) __asm__("Fn_7100683414");
u64 Fn_710071C5DC(void*, void*) __asm__("Fn_710071C5DC");
u64 ActiveList43F518_SetActive(u64, void*, void*,
                               u32) __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");
void ResetBufferOwnerC8(void*) __asm__("_Z18ResetBufferOwnerC8PP13BufferOwnerC8");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj71C4D4 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x63];
    u64 mUnk80;  // 0x80
};

u64 Fn_710071C4D4(Obj71C4D4* self, u8* a1) __asm__("Fn_710071C4D4");

// 0x710071C4D4
u64 Fn_710071C4D4(Obj71C4D4* self, u8* a1) {  // hot
    alignas(8) u8 loc18[8];
    if (self->mUnk80 == 0) {
        u64 r0 = AllocTagged(0xD8, kAllocTag, 0);
        At<u32>((void*)r0, 0) = 0;
        At<u8>((void*)r0, 0x4) = 0;
        At<u32>((void*)r0, 0x8) = 0;
        At<void*>((void*)r0, 0xD0) = (u8*)r0 + 0xC;
        asm volatile("" ::: "memory");
        At<u64>(loc18, 0) = r0;
        At<u64>((void*)r0, 0xC0) = 0;
        At<u64>((void*)r0, 0xC8) = 0;
        MoveTargets((u8*)self + 0x80, (loc18 + 0));
        ResetBufferOwnerC8((loc18 + 0));
    }
    bool r3 = Fn_7100683414(self, (u8*)a1 + 0x38, 0x87012B3E);
    u64 v1 = self->mUnk80;
    u64 m4;
    if (!r3) {
        u64 r4 = ActiveList43F518_SetActive(v1, a1, self, 0);
        m4 = r4;
    } else {
        PrepareTargets(v1);
        u64 r6 = FillTargets(self->mUnk80, a1, self, 0x87012B3E);
        u32 t0 = (u32)(((u32)self->mUnk1C) & 0xF8u);
        u64 m2;
        if (t0 != 0xD8u) {
            m2 = r6;
        } else {
            ActiveList43F518_SetActive(self->mUnk80, a1, self, 1);
            StartTargets(self->mUnk80, a1, self);
            u64 r9 = Fn_710071C5DC(self, a1);
            m2 = r9;
        }
        m4 = m2;
    }
    return m4;
}
