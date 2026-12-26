// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_710017FBD0(void*) __asm__("Fn_710017FBD0");
u64 Fn_7100E2F9B4(void*) __asm__("Fn_7100E2F9B4");
u64 MaskedChildSet_AddLow(u64, void*) __asm__("_ZN14MaskedChildSet6AddLowEP11MaskedChild");

struct ObjE39488 {
    u8 mPad00[0x10];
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
    if (self->mUnk10 != 0) {
        u8* r0 = (u8*)Fn_7100E2F9B4(At<u8*>((u8*)self->mUnk18, 0) + 0x50);  // cold
        u8* v3 = At<u8*>(r0, 0);  // cold
        u8* v4 = At<u8*>(r0, 0x8);  // cold
        ADD_REF_COUNT(v4);  // cold
        u64 v5 = At<u64>(v3, 0x8);  // cold
        u64 v6 = At<u64>(v3, 0x10);  // cold
        At<u64>(frame, 0x10) = v5;  // cold
        At<u64>(frame, 0x18) = v6;  // cold
        ADD_REF_COUNT(v6);  // cold
        At<u64>(frame, 0x20) = 0xFFFFFFFF;  // cold
        At<u32>(frame, 0x28) = 0x1FFFE;  // cold
        new (frame) Result(Fn_710017FBD0(frame + 0x10));  // cold
        if (self->mUnk50 != At<u64>(frame, 0)) {  // cold
            ReleaseRefAtWarm1((u8*)self + 0x58);
            u64 v13 = At<u64>(frame, 0);
            u64 v14 = At<u64>(frame, 0x8);
            self->mUnk50 = v13;
            self->mUnk58 = v14;
            ADD_REF_COUNT(v14);
        }
        MaskedChildSet_AddLow(a1, (u8*)self + 0x20);  // cold
        ReleaseRefAtCold((u8*)frame + 0x8);  // cold
        ReleaseRefAtCold((u8*)frame + 0x18);  // cold
        ReleaseRefCold(v4);  // cold
    }

}
