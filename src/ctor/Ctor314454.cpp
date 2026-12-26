// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_7100069CE0() __asm__("Fn_7100069CE0");
void Fn_7100069D1C(void*) __asm__("Fn_7100069D1C");
void Fn_7100069D94(void*, void*) __asm__("Fn_7100069D94");
void Fn_710031451C(void*, void*) __asm__("Fn_710031451C");
void Fn_7100314820(u64, u32) __asm__("Fn_7100314820");
void Fn_7100314C30(void*, void*) __asm__("Fn_7100314C30");

struct Obj314454 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x14C];
    u32 mUnk19C;  // 0x19C
    u8 mPad1A0[0xD];
    u8 mUnk1AD;  // 0x1AD
};

u64 Fn_7100314454(Obj314454* self, u8* a1) __asm__("Fn_7100314454");

// 0x7100314454
u64 Fn_7100314454(Obj314454* self, u8* a1) {
    alignas(8) u8 loc18[0x18];
    self->mUnk1AD = 1;
    Fn_7100314C30(self, a1);
    u32 v0 = self->mUnk19C;
    void* m19;
    if ((u32)(v0 + 1) == 0) {
        m19 = a1;
    } else {
        u8* t0 = (u8*)((u64)(a1) + 0x6F0268ull);
        u8* v1 = At<u8*>(t0, 0);
        u64 v2 = At<u64>(v1, 0x788);
        u64 m6;
        if (v2 == 0) {
            new (loc18) Result(Fn_7100069CE0());
            Fn_7100069D94(v1 + 0x788, loc18);
            Fn_7100069D1C(loc18);
            m6 = At<u64>(v1, 0x788);
        } else {
            m6 = v2;
        }
        u64 v4 = At<u64>(m6, 0x910);
        if (v4 != 0) {
            Fn_7100314820(v4, (u64)self->mUnk19C);
        }
        self->mUnk19C = 0xFFFFFFFF;
        m19 = a1;
    }
    Fn_710031451C(self, m19);
    u64 v6 = self->mUnk48;
    if (v6 == 0) {
        return v6;
    }
    u64 v8 = (u64)VtableEntry(v6, 0x10);
    return ((u64 (*)(u64, void*, u32, u64))v8)(v6, (u8*)self + 0x40, 0, v8);
}
