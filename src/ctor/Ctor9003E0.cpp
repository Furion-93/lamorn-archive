// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71009004AC(void*) __asm__("Fn_71009004AC");
u64 GetSlot900490(u64, u64) __asm__("_Z13GetSlot900490P11Outer900490j");
void GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");

struct Obj9003E0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u64 Get9003E0(Obj9003E0* self, u8* a1);

// 0x71009003E0
u64 Get9003E0(Obj9003E0* self, u8* a1) {
    GuidRefOwner_ResolveHandles(self, a1);
    Fn_71009004AC(self);
    u64 v1 = At<u64>(self->mUnk20, 0x90);
    u64 v2 = At<u64>(v1, 0x4038);
    u64 v3 = At<u64>(v1, 0x4030);
    __atomic_add_fetch(&At<u32>(v2, 0x8), 1, __ATOMIC_ACQ_REL);
    u64 m6;
    if (v3 == 0) {
        m6 = v3;
    } else {
        u64 r2 = GetSlot900490(v3, 9);
        u64 r3 = ((u64 (*)(u64, void*, void*, u32))VtableEntry(r2, 0x30))(r2, (u8*)a1 + 0x38, self, 0);
        m6 = r3;
    }
    u32 m9 = __atomic_sub_fetch(&At<u32>(v2, 0x8), 1, __ATOMIC_ACQ_REL);
    if ((s32)m9 <= 0) {
        u64 v7 = At<u64>(At<u64>(v2, 0), 0x8);  // cold
        return ((u64 (*)(u64, u64))v7)(v2, v7);  // cold
    } else {
        return m6;
    }
}
