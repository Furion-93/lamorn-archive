// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Result Fn_710017FBD0(void*) __asm__("Fn_710017FBD0");
u64 Fn_7100E2F9B4(void*) __asm__("Fn_7100E2F9B4");
u64 Fn_MaskedChildSet_AddLow(u64, void*) __asm__("_ZN14MaskedChildSet6AddLowEP11MaskedChild");

struct ObjE39488 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x30];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
};

void InitE39488(ObjE39488* self, u64 a1);

// 0x7100E39488
void InitE39488(ObjE39488* self, u64 a1) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk10;
    if (v0 != 0) {
        u64 v1 = self->mUnk18;  // cold
        u64 v2 = At<u64>((void*)v1, 0x0);  // cold
        u64 r0 = Fn_7100E2F9B4((u8*)v2 + 0x50);  // cold
        u64 v3 = At<u64>((void*)r0, 0x0);  // cold
        u64 v4 = At<u64>((void*)r0, 0x8);  // cold
        __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        u64 v5 = At<u64>((void*)v3, 0x8);  // cold
        u64 v6 = At<u64>((void*)v3, 0x10);  // cold
        At<u64>(frame, 0x10) = v5;  // cold
        At<u64>(frame, 0x18) = v6;  // cold
        __atomic_add_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        At<u64>(frame, 0x20) = 0xFFFFFFFF;  // cold
        At<u32>(frame, 0x28) = 0x1FFFE;  // cold
        new ((frame + 0x0)) Result(Fn_710017FBD0((frame + 0x10)));  // cold
        u64 v7 = self->mUnk50;  // cold
        u64 v8 = At<u64>(frame, 0x0);  // cold
        if (!(v7 == v8)) {  // cold
            ReleaseRefAtWarm1((u8*)self + 0x58);
            u64 v13 = At<u64>(frame, 0x0);
            u64 v14 = At<u64>(frame, 0x8);
            self->mUnk50 = v13;
            self->mUnk58 = v14;
            __atomic_add_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        Fn_MaskedChildSet_AddLow(a1, (u8*)self + 0x20);  // cold
        ReleaseRefAtCold((u8*)frame + 0x8);  // cold
        ReleaseRefAtCold((u8*)frame + 0x18);  // cold
        ReleaseRefCold((void*)v4);  // cold
    }

}
