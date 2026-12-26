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

extern u8 G_71019D02DC[] __asm__("g_71019D02DC") __attribute__((aligned(4)));
Result Fn_71008B9EB0(u64, void*, void*) __asm__("Fn_71008B9EB0");
void Fn_710095D1F0(u64) __asm__("Fn_710095D1F0");

struct Obj8B9DEC {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x4];
    u32 mUnk0C;  // 0x0C
    u8 mPad10[0xC];
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
};

struct Arg2_8B9DEC {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

struct Arg3_8B9DEC {
    u32 mUnk00;  // 0x00
};

u32 Fn_71008B9DEC(Obj8B9DEC* self, u64 a1, Arg2_8B9DEC* a2, Arg3_8B9DEC* a3) __asm__("Fn_71008B9DEC");

// 0x71008B9DEC
u32 Fn_71008B9DEC(Obj8B9DEC* self, u64 a1, Arg2_8B9DEC* a2, Arg3_8B9DEC* a3) {
    alignas(8) u8 loc18[0x8];
    u32 v0 = At<u32>(G_71019D02DC, 0);
    u32 v1 = self->mUnk0C;
    u64 v2 = self->mUnk00;
    u32 v3 = a3->mUnk00;
    u32 t0 = (u32)(((v1 == v0 && v2 == 0) ? (u32)(v3 + 1) == 0 : 1) ? 1 : 0);
    if (!((v1 == v0 && v2 == 0) ? (u32)(v3 + 1) == 0 : 1)) {
        u8* v4 = (u8*)a2->mUnk30;
        new (loc18) Result(Fn_71008B9EB0(a1, v4 + 0x8, a3));
        u64 v5 = At<u64>(loc18, 0);
        u64 v6 = self->mUnk00;
        if (v6 != v5) {
            self->mUnk00 = v5;
            if (v6 != 0) {
                Fn_710095D1F0(v6);
            }
        }
        At<Copy8<16>>(self, 0xC) = At<Copy8<16>>(v4, 0x8);
        self->mUnk1C = At<u32>(v4, 0x18);
        u64 v10 = At<u64>(v4, 0x1C);
        u64 v11 = At<u64>(v4, 0x24);
        self->mUnk30 = At<u32>(v4, 0x2C);
        self->mUnk20 = v10;
        self->mUnk28 = v11;
    }
    return t0 ^ 1;
}
