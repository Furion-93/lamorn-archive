// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 GetSlot900490(u64, u64) __asm__("_Z13GetSlot900490P11Outer900490j");
u64 GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");

struct Obj125519C {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
};

u64 Get125519C(Obj125519C* self, u8* a1);

// 0x710125519C
u64 Get125519C(Obj125519C* self, u8* a1) {
    u64 r0 = GuidRefOwner_ResolveHandles(self, a1);
    if ((self->mUnk1C & 0xF8u) != 0xD8u) {
        return r0;
    }
    u64 v2 = At<u64>(self->mUnk20, 0x90);
    u64 v3 = At<u64>(v2, 0x4038);
    u64 v4 = At<u64>(v2, 0x4030);
    __atomic_add_fetch(&At<u32>(v3, 0x8), 1, __ATOMIC_ACQ_REL);
    u64 r1 = GetSlot900490(v4, 3);
    u64 r2 = ((u64 (*)(u64, void*, void*, u32))VtableEntry(r1, 0x30))(r1, (u8*)a1 + 0x38, self, 0);
    u32 m2 = __atomic_sub_fetch(&At<u32>(v3, 0x8), 1, __ATOMIC_ACQ_REL);
    if ((s32)m2 <= 0) {
        u64 v8 = At<u64>(At<u64>(v3, 0), 0x8);  // cold
        return ((u64 (*)(u64, u64))v8)(v3, v8);  // cold
    }
    return r2;
}
