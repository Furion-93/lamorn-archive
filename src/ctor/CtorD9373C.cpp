// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyBoundsC[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
extern u8 Vtable_7101781E30[] __asm__("g_7101781E30");
void InitPair82C668(void*, u64, u64) __asm__("_Z14InitPair82C668P10Pair82C668jj");
Result MakeDefaultCurve() __asm__("_Z16MakeDefaultCurvev");

struct ObjD9373C {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x24];
    u32 mUnk50;  // 0x50
};

void InitD9373C(ObjD9373C* self, u64 a1);

// 0x7100D9373C
void InitD9373C(ObjD9373C* self, u64 a1) {
    InitPair82C668(self, a1, 5);
    self->mVtable = Vtable_7101781E30;
    At<Copy8<16>>(self, 0x10) = At<Copy8<16>>(kEmptyBoundsC, 0);
    self->mUnk20 = At<u64>(kEmptyBoundsC, 0x10);
    self->mUnk28 = FloatBits(1.0f);
    new ((u8*)self + 0x2C) Result(MakeDefaultCurve());
    self->mUnk50 = 0;
    new ((u8*)self + 0x54) Result(MakeDefaultCurve());
}
