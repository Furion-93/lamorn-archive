// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_7100807260(void*, void*) __asm__("Fn_7100807260");

struct Obj8071D8 {
    u8 mPad00[0x90];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
};

u32 Fn_71008071D8(Obj8071D8* self, u64 a1) __asm__("Fn_71008071D8");

// 0x71008071D8
u32 Fn_71008071D8(Obj8071D8* self, u64 a1) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    u64 v1 = self->mUnkA8;
    if (self->mUnk90 == 0 || v1 == 0) {
        return 0;
    } else {
        u32 m0;
        u64 l0 = v1;
        for (;;) {
            if (At<u32>(l0, 0) == (u32)a1) {
                At<void*>(loc10, 0) = (u8*)self + 0x90;
                At<u64>(loc10, 0x8) = l0;
                new (loc0) Result(Fn_7100807260((u8*)self + 0x90, loc10));
                m0 = 1;
                break;
            } else {
                u64 v3 = self->mUnk98;
                u64 v4 = self->mUnkA0;
                u64 v5 = self->mUnkB0;
                u64 t1 = (u64)(((u64)((u8*)l0 + 0xC) == (v4 + v3 * 0xCull)) ? v4 : (u64)((u8*)l0 + 0xC));
                if (t1 != v5 && t1 != 0) {
                    l0 = t1;
                    continue;
                } else {
                    m0 = 0;
                    break;
                }
            }
        }
        return m0;
    }
}
