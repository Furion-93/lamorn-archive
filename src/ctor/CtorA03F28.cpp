// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017C8C70[] __asm__("g_71017C8C70");
extern ENGINE_API u8 G_710182F520[] __asm__("g_710182F520");
void Fn_7100108120(void*, void*, u64) __asm__("Fn_7100108120");
void Fn_7100A03FAC(void*, u64, u64, f32, f32, f32, f32) __asm__("Fn_7100A03FAC");
u64 Fn_Flags10AD44_Set(void*, u64) __asm__("_ZN11Flags10AD443SetEi");

struct ObjA03F28 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x20];
    u32 mUnk28;  // 0x28
};

u64 Fn_7100A03F28(ObjA03F28* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5) __asm__("Fn_7100A03F28");

// 0x7100A03F28
u64 Fn_7100A03F28(ObjA03F28* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5) {
    Fn_7100108120(self, G_710182F520, 0x0);
    self->mUnk00 = G_71017C8C70;
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a2, 0x0);
    f32 v2 = At<f32>(a3, 0x0);
    f32 v3 = At<f32>(a4, 0x0);
    Fn_7100A03FAC((u8*)self + 0x20, 0x68, a5, v0, v1, v2, v3);
    u32 v4 = self->mUnk28;
    return Fn_Flags10AD44_Set(self, (u64)v4);
}
