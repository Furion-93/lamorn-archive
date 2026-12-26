// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101776478[] __asm__("g_7101776478");
extern ENGINE_API u8 gNullType[] __asm__("g_710182F520");
void Fn_7100108120(void*, void*, u64) __asm__("Fn_7100108120");
void InitParamRef(void*, u64, u64, u64) __asm__("Fn_71001310E0");
u64 Flags10AD44_Set(void*, u64) __asm__("_ZN11Flags10AD443SetEi");

struct Obj137901C {
    void* mVtable;  // 0x00
    u8 mPad08[0x20];
    u32 mUnk28;  // 0x28
};

u64 Init137901C(Obj137901C* self, u8* a1, u64 a2, u64 a3);

// 0x710137901C
u64 Init137901C(Obj137901C* self, u8* a1, u64 a2, u64 a3) {
    Fn_7100108120(self, gNullType, 0);
    self->mVtable = Vtable_7101776478;
    InitParamRef((u8*)self + 0x20, (u64)At<u32>(a1, 0), a2, a3);
    return Flags10AD44_Set(self, (u64)self->mUnk28);
}
