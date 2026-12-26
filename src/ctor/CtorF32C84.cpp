// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_7101783DD8[] __asm__("g_7101783DD8");
extern ENGINE_API u8 gNullType[] __asm__("g_710182F520");
void Fn_7100108120(void*, void*, u64) __asm__("Fn_7100108120");
void ConstructAssetTask(void*, u64, u64, u64) __asm__("_ZN9AssetTaskC2EiRK17AssetRefWithValueRK16AssetTaskPayload");
u64 Flags10AD44_Set(void*, u64) __asm__("_ZN11Flags10AD443SetEi");

struct ObjF32C84 {
    void* mUnk00;  // 0x00
    u8 mPad08[0x20];
    u32 mUnk28;  // 0x28
};

struct Arg1_F32C84 {
    u32 mUnk00;  // 0x00
};

u64 Fn_7100F32C84(ObjF32C84* self, Arg1_F32C84* a1, u64 a2, u64 a3) __asm__("Fn_7100F32C84");

// 0x7100F32C84
u64 Fn_7100F32C84(ObjF32C84* self, Arg1_F32C84* a1, u64 a2, u64 a3) {
    Fn_7100108120(self, gNullType, 0);
    self->mUnk00 = Vtable_7101783DD8;
    ConstructAssetTask((u8*)self + 0x20, (u64)a1->mUnk00, a2, a3);
    return Flags10AD44_Set(self, (u64)self->mUnk28);
}
