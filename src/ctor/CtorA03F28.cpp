// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_71017C8C70[] __asm__("g_71017C8C70");
extern ENGINE_API u8 gNullType[] __asm__("g_710182F520");
void Fn_7100108120(void*, void*, u64) __asm__("Fn_7100108120");
void Fn_7100A03FAC(void*, u64, u64, f32, f32, f32, f32) __asm__("Fn_7100A03FAC");
u64 Flags10AD44_Set(void*, u64) __asm__("_ZN11Flags10AD443SetEi");

struct ObjA03F28 {
    void* mUnk00;  // 0x00
    u8 mPad08[0x20];
    u32 mUnk28;  // 0x28
};

struct Arg1_A03F28 {
    f32 mUnk00;  // 0x00
};

struct Arg2_A03F28 {
    f32 mUnk00;  // 0x00
};

struct Arg3_A03F28 {
    f32 mUnk00;  // 0x00
};

struct Arg4_A03F28 {
    f32 mUnk00;  // 0x00
};

u64 Fn_7100A03F28(ObjA03F28* self, Arg1_A03F28* a1, Arg2_A03F28* a2, Arg3_A03F28* a3, Arg4_A03F28* a4,
                  u64 a5) __asm__("Fn_7100A03F28");

// 0x7100A03F28
u64 Fn_7100A03F28(ObjA03F28* self, Arg1_A03F28* a1, Arg2_A03F28* a2, Arg3_A03F28* a3, Arg4_A03F28* a4, u64 a5) {
    Fn_7100108120(self, gNullType, 0);
    self->mUnk00 = Vtable_71017C8C70;
    Fn_7100A03FAC((u8*)self + 0x20, 0x68, a5, a1->mUnk00, a2->mUnk00, a3->mUnk00, a4->mUnk00);
    return Flags10AD44_Set(self, (u64)self->mUnk28);
}
