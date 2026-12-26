// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void Advance(u64, void*, u64, void*) __asm__("Fn_7100085A70");
u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
Result Fn_710061577C(void*, void*, u64, u64, u64) __asm__("Fn_710061577C");
u64 Fn_7100643148(u64, void*) __asm__("Fn_7100643148");
void Fn_7100643184(void*, void*) __asm__("Fn_7100643184");
Result Fn_71007195F0(void*) __asm__("Fn_71007195F0");
u64 CastEntity643310(u64) __asm__("_Z16CastEntity643310P10EntityBase");

struct Obj643068 {
    u8 mPad00[0x40];
    u32 mUnk40;  // 0x40
};

void Fn_7100643068(Obj643068* self, u8* a1) __asm__("Fn_7100643068");

// 0x7100643068
void Fn_7100643068(Obj643068* self, u8* a1) {
    alignas(8) u8 loc8[0xA8];
    new (loc8 + 0x68) Result(Fn_710061577C(self, (u8*)a1 + 0x38, 0x8F846A83, 0x7CDFBC83, 0));
    new (loc8) Result(Fn_71007195F0(loc8 + 0x68));
    u64 v0 = At<u64>(loc8, 0);
    u64 v1 = At<u64>(loc8, 0x8);
    void* m14;
    if (v0 == v1) {
        m14 = self;
    } else {
        bool again;
#pragma nounroll
        do {  // warm
            u64 r2 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)At<u32>(loc8, 0x60));  // warm
            u64 r3 = CastEntity643310(r2);  // warm
            if (r3 != 0) {  // warm
                u64 r4 = Fn_7100643148(r3, (u8*)self + 0x18);  // warm
                if ((((u32)r4 >> 0) & 1) != 0) {  // warm
                    u32 v3 = self->mUnk40;  // warm
                    self->mUnk40 = v3 + 1;  // warm
                }
            }
            Advance(At<u64>(loc8, 0x10), loc8, At<u64>(loc8, 0x8), loc8 + 0x18);  // warm
            again = At<u64>(loc8, 0) != At<u64>(loc8, 0x8);  // warm
        } while (again);  // warm
        m14 = self;
    }
    if (At<u32>(m14, 0x40) == 0) {
        Fn_7100643184(m14, a1);
    }
}
