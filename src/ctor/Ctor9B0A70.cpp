// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101AC9B10[] __asm__("g_7101AC9B10") __attribute__((aligned(8)));
u64 FillTargets(u64, void*, void*, u64) __asm__("Fn_710043FF54");
u64 StartTargets(u64, void*, void*) __asm__("Fn_710044053C");
void PrepareTargets(u64) __asm__("Fn_7100452304");
void MoveTargets(void*, void*) __asm__("Fn_71004523D0");
bool Fn_7100683414(void*, void*, u64) __asm__("Fn_7100683414");
u64 ActiveList43F518_SetActive(u64, void*, void*,
                               u32) __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");
u64 Init9B0B80(void*, void*) __asm__("_Z10Init9B0B80P9Obj9B0B80m");
void ResetBufferOwnerC8(void*) __asm__("_Z18ResetBufferOwnerC8PP13BufferOwnerC8");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj9B0A70 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x63];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x368];
    u8 mUnk3F0;  // 0x3F0
};

u64 Fn_71009B0A70(Obj9B0A70* self, u8* a1) __asm__("Fn_71009B0A70");

// 0x71009B0A70
u64 Fn_71009B0A70(Obj9B0A70* self, u8* a1) {
    alignas(8) u8 loc18[8];
    if (self->mUnk80 == 0) {
        u64 r0 = AllocTagged(0xD8, kAllocTag, 0);
        At<u32>((void*)r0, 0) = 0;
        At<u8>((void*)r0, 0x4) = 0;
        At<u32>((void*)r0, 0x8) = 0;
        At<u64>((void*)r0, 0xC0) = 0;
        At<u64>((void*)r0, 0xC8) = 0;
        At<void*>((void*)r0, 0xD0) = (u8*)r0 + 0xC;
        At<u64>(loc18, 0) = r0;
        MoveTargets((u8*)self + 0x80, (loc18 + 0));
        ResetBufferOwnerC8((loc18 + 0));
    }
    bool r3 = Fn_7100683414(self, (u8*)a1 + 0x38, (u64)At<u32>(G_7101AC9B10, 0));
    u64 v2 = self->mUnk80;
    u64 m22;
    if (!r3) {
        u64 r4 = ActiveList43F518_SetActive(v2, a1, self, 0);  // cold
        m22 = r4;  // cold
    } else {
        PrepareTargets(v2);
        u64 r6 = FillTargets(self->mUnk80, a1, self, (u64)At<u32>(G_7101AC9B10, 0));
        u32 t0 = (u32)(((u32)self->mUnk1C) & 0xF8u);
        u64 m16;
        if (t0 == 0xD8u) {
            ActiveList43F518_SetActive(self->mUnk80, a1, self, 1);  // cold
            u64 r8 = StartTargets(self->mUnk80, a1, self);  // cold
            u32 v8 = (u32)self->mUnk3F0;  // cold
            u64 m10;  // cold
            if (v8 == 0) {  // cold
                m10 = r8;  // cold
            } else {
                u64 r9 = Init9B0B80(self, a1);  // cold
                m10 = r9;  // cold
            }
            m16 = m10;  // cold
        } else {
            m16 = r6;
        }
        m22 = m16;
    }
    return m22;
}
