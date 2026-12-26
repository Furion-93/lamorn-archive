// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void Advance(u64, void*, u64, void*) __asm__("Fn_7100065950");
u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
Result Fn_7100734984(void*) __asm__("Fn_7100734984");
Result Fn_71008280B4(void*, void*, u64, u64) __asm__("Fn_71008280B4");
void GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");

struct ObjD20AD0 {
    u8 mPad00[0x38];
    u32 mUnk38;  // 0x38
};

void InitD20AD0(ObjD20AD0* self, u8* a1);

// 0x7100D20AD0
void InitD20AD0(ObjD20AD0* self, u8* a1) {
    alignas(16) u8 frame[0x90];
    GuidRefOwner_ResolveHandles(self, a1);
    self->mUnk38 = 0;
    new (frame + 0x68) Result(Fn_71008280B4(self, (u8*)a1 + 0x38, 0x2B7BE5A4, 0));
    new (frame) Result(Fn_7100734984(frame + 0x68));
    if (At<u64>(frame, 0) != At<u64>(frame, 0x8)) {
        bool again;
#pragma nounroll
        do {  // warm
            u64 r3 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)At<u32>(frame, 0x60));  // warm
            if (r3 != 0) {  // warm
                if (At<u64>(r3, 0x20) != 0) {  // warm
                    u64 t0 = (u64)At<u32>(frame, 0x60) | 0xFFFFFFFF00000000ull;  // warm
                    u64 v5 = (u64)(s32)self->mUnk38;  // warm
                    u64 t1 = (u64)((u8*)self + 0x3C) + (v5 << 3);  // warm
                    At<u64>(t1, 0) = t0;  // warm
                    u32 v6 = self->mUnk38;  // warm
                    self->mUnk38 = v6 + 1;  // warm
                }
            }
            Advance(At<u64>(frame, 0x10), frame, At<u64>(frame, 0x8), frame + 0x18);  // warm
            again = At<u64>(frame, 0) != At<u64>(frame, 0x8);  // warm
        } while (again);  // warm
    }
}
