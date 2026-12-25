// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101783DD8[] __asm__("g_7101783DD8");
extern ENGINE_API u8 G_710182F520[] __asm__("g_710182F520");
void Fn_7100108120(void*, void*, u64) __asm__("Fn_7100108120");
void Fn_AssetTask_C2EiRK17(void*, u64, u64, u64) __asm__("_ZN9AssetTaskC2EiRK17AssetRefWithValueRK16AssetTaskPayload");
u64 Fn_Flags10AD44_Set(void*, u64) __asm__("_ZN11Flags10AD443SetEi");

struct ObjF32C84 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x20];
    u32 mUnk28;  // 0x28
};

u64 Fn_7100F32C84(ObjF32C84* self, u8* a1, u64 a2, u64 a3) __asm__("Fn_7100F32C84");

// 0x7100F32C84
u64 Fn_7100F32C84(ObjF32C84* self, u8* a1, u64 a2, u64 a3) {
    Fn_7100108120(self, G_710182F520, 0x0);
    self->mUnk00 = G_7101783DD8;
    u32 v0 = At<u32>(a1, 0x0);
    Fn_AssetTask_C2EiRK17((u8*)self + 0x20, (u64)v0, a2, a3);
    u32 v1 = self->mUnk28;
    return Fn_Flags10AD44_Set(self, (u64)v1);
}
