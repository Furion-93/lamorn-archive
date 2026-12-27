// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101783DD8[] __asm__("g_7101783DD8");
extern ENGINE_API u8 gNullType[] __asm__("g_710182F520");
void Fn_7100108120(void*, void*, u64) __asm__("Fn_7100108120");
void Fn_7100289C90(void*) __asm__("Fn_7100289C90");
void ConstructAssetTask(void*, s32, u64, void*) __asm__("_ZN9AssetTaskC2EiRK17AssetRefWithValueRK16AssetTaskPayload");
void Flags10AD44_Set(void*, s32) __asm__("_ZN11Flags10AD443SetEi");

struct Obj13803EC {
    void* mVtable;  // 0x00
    u8 mPad08[0x20];
    u32 mUnk28;  // 0x28
};

void Init13803EC(Obj13803EC* self, u8* a1, u64 a2);

// 0x71013803EC
void Init13803EC(Obj13803EC* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x20];
    Fn_7100108120(self, gNullType, 0);
    self->mVtable = Vtable_7101783DD8;
    u32 v0 = At<u32>(a1, 0);
    u8* field1 = (u8*)self + 0x20;
    asm volatile("" : : "r"(field1));
    Fn_7100289C90(frame);
    ConstructAssetTask(field1, (u64)v0, a2, frame);
    Flags10AD44_Set(self, (u64)self->mUnk28);
}
