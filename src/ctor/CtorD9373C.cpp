// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kEmptyBoundsC[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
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
    u8* empty = (u8*)kEmptyBoundsC;
    asm volatile("" : "+r"(empty));
    u8* vtable = Vtable_7101781E30;
    asm volatile("" : "+r"(vtable));
    self->mVtable = vtable;
    u64 lo = At<u64>(empty, 0);
    u64 hi = At<u64>(empty, 0x8);
    self->mUnk20 = At<u64>(empty, 0x10);
    self->mUnk28 = FloatBits(1.0f);
    asm("" : : : "memory");
    u8* curve = (u8*)self + 0x2C;
    asm volatile("" : "+r"(curve));
    At<u64>(self, 0x10) = lo;
    At<u64>(self, 0x18) = hi;
    new (curve) Result(MakeDefaultCurve());
    self->mUnk50 = 0;
    new ((u8*)self + 0x54) Result(MakeDefaultCurve());
}
