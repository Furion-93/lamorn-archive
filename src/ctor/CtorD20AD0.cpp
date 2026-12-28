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
    alignas(4) u8 query[0x28];
    alignas(4) u8 it[0x68];
    GuidRefOwner_ResolveHandles(self, a1);
    self->mUnk38 = 0;
    new (query) Result(Fn_71008280B4(self, a1 + 0x38, 0x2B7BE5A4, 0));
    new (it) Result(Fn_7100734984(query));
    if (At<u64>(it, 0x0) != At<u64>(it, 0x8)) {
        bool again;
#pragma nounroll
        do {  // warm
            u64 object = Fn_710033F0D8(a1 + 0x38, (u64)At<u32>(it, 0x60));  // warm
            if (object != 0) {  // warm
                if (At<u64>(object, 0x20) != 0) {  // warm
                    u64 count = (u64)(s32)self->mUnk38;  // warm
                    u64 item = (u64)At<u32>(it, 0x60) | 0xFFFFFFFF00000000ull;  // warm
                    u64 slot = (u64)self + 0x3C + (count << 3);  // warm
                    At<u64>(slot, 0) = item;  // warm
                    s32 old = self->mUnk38;  // warm
                    self->mUnk38 = old + 1;  // warm
                }
            }
            Advance(At<u64>(it, 0x10), it, At<u64>(it, 0x8), it + 0x18);  // warm
            again = At<u64>(it, 0x0) != At<u64>(it, 0x8);  // warm
        } while (again);  // warm
    }
}
