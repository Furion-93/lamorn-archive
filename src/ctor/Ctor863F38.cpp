// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_71000C3ED4(u64, void*, void*, void*, f32) __asm__("Fn_71000C3ED4") NOCAPTURE;
u64 FillTargets(u64, void*, void*, u64) __asm__("Fn_710043FF54");
void StartTargets(u64, void*, void*) __asm__("Fn_710044053C");
void PrepareTargets(u64) __asm__("Fn_7100452304");
void MoveTargets(void*, void*) __asm__("Fn_71004523D0") NOCAPTURE;
u32 Fn_7100683414(void*, void*, u64) __asm__("Fn_7100683414");
u64 ActiveList43F518_SetActive(u64, void*, void*,
                               u64) __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");
void Fn_ResetBufferOwnerC8(void*) __asm__("_Z18ResetBufferOwnerC8PP13BufferOwnerC8") NOCAPTURE;
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;

struct Obj863F38 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    f32 mUnk80;  // 0x80
    u8 mPad84[0x3C];
    u64 mUnkC0;  // 0xC0
};

u64 Fn_7100863F38(Obj863F38* self, u8* a1) __asm__("Fn_7100863F38");

// 0x7100863F38
u64 Fn_7100863F38(Obj863F38* self, u8* a1) {
    alignas(8) u8 loc8[0x38];
    u32 r0 = Fn_7100683414(self, (u8*)a1 + 0x38, 0xE1B943DD);
    u64 v0 = self->mUnkC0;
    if (((r0 >> 0) & 1) != 0) {
        u64 m4;
        if (v0 != 0) {
            m4 = v0;
        } else {
            u64 r1 = AllocTagged(0xD8, kAllocTag, 0);
            At<u32>(r1, 0) = 0;
            At<u8>(r1, 0x4) = 0;
            At<u32>(r1, 0x8) = 0;
            At<void*>(r1, 0xD0) = (u8*)r1 + 0xC;
            At<u64>(loc8, 0) = r1;
            At<u64>(r1, 0xC0) = 0;
            At<u64>(r1, 0xC8) = 0;
            MoveTargets((u8*)self + 0xC0, loc8);
            Fn_ResetBufferOwnerC8(loc8);
            m4 = self->mUnkC0;
        }
        PrepareTargets(m4);
        u64 r5 = FillTargets(self->mUnkC0, a1, self, 0xE1B943DD);
        u32 v3 = self->mUnk1C;
        u64 m14;
        if ((v3 & 0xF8u) != 0xD8u) {
            m14 = r5;
        } else {
            u64 v4 = self->mUnkC0;
            ActiveList43F518_SetActive(v4, a1, self, 1);
            StartTargets(self->mUnkC0, a1, self);
            u64 v7 = self->mUnkC0;
            f32 v8 = At<f32>(self->mUnk30, 0xC);
            f32 m9;
            if (!(v8 > 0.0f)) {
                m9 = 1.0f;
            } else {
                f32 t1 = self->mUnk80 / v8;
                f32 t3 = ((0.0f - t1) >= 0.0f) ? 0.0f : t1;
                m9 = ((t3 + -1.0f) >= 0.0f) ? 1.0f : t3;
            }
            u64 v10 = self->mUnk20;
            At<u8>(loc8, 0x34) = 1;
            At<u32>(loc8, 0) = self->mUnk18;
            u64 v12 = At<u64>(v10, 0x38);
            Fn_memcpy(loc8 + 0x4, v12, 0x30);
            u64 r9 = Fn_71000C3ED4(v7, a1, self, loc8, m9);
            m14 = r9;
        }
        return m14;
    } else {
        if (v0 != 0) {
            return ActiveList43F518_SetActive(v0, a1, self, 0);
        } else {
            return v0;
        }
    }
}
