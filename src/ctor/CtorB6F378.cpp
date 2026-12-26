// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

struct Result {
    u8 mData[0x18];
};

void Advance(u64, void*, u64, void*) __asm__("Fn_7100065950");
void Fn_7100216650(u64, void*, u64, u32, u32, u64) __asm__("Fn_7100216650");
Result Fn_7100734984(void*) __asm__("Fn_7100734984");
u64 FindParamEntity7469D0(u64, void*) __asm__("_Z21FindParamEntity7469D0PK8ParamSetP11EntityWorld");

struct ObjB6F378 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
};

void Fn_7100B6F378(ObjB6F378* self, u8* a1) __asm__("Fn_7100B6F378");

// 0x7100B6F378
void Fn_7100B6F378(ObjB6F378* self, u8* a1) {
    alignas(8) u8 loc68[0x28];
    alignas(8) u8 loc0[0x68];
    if ((self->mUnk1C & 0xF8u) == 0xD8u) {
        At<u64>(loc68, 0x20) = 0;
        At<void*>(loc68, 0x8) = self;
        At<void*>(loc68, 0x10) = (u8*)a1 + 0x38;
        At<void*>(loc68, 0) = ((u8*)self->mUnk10) + 0x40;
        At<u32>(loc68, 0x18) = 0xD04D6737;
        new (loc0) Result(Fn_7100734984(loc68));
        if (At<u64>(loc0, 0) != At<u64>(loc0, 0x8)) {
            for (;;) {
                u32 v4 = At<u32>(loc0, 0x60);
                if (!((u32)(v4 + 1) == 0)) {
                    u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v4 & 0x1FFFFull)];
                    u64 v5 = At<u64>(t3, 0);
                    if (v5 != 0) {
                        if (At<u32>(v5, 0x18) == v4) {
                            if ((At<u8>(v5, 0x1C) & 6) == 2) {
                                u64 v8 = At<u64>(v5, 0x20);
                                if (v8 != 0) {
                                    u64 r1 = FindParamEntity7469D0(v8, a1);
                                    if (r1 != 0) {
                                        Fn_7100216650(r1, a1, At<u64>(self->mUnk20, 0x38), 0, 0, 0);
                                    }
                                }
                            }
                        }
                    }
                }
                Advance(At<u64>(loc0, 0x10), loc0, At<u64>(loc0, 0x8), loc0 + 0x18);
                if (At<u64>(loc0, 0) != At<u64>(loc0, 0x8)) {
                    continue;  // cold
                }
                break;
            }
        }
    }
}
