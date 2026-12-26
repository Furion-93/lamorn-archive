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

void Fn_710006221C(u64, void*, u64, void*) __asm__("Fn_710006221C");
void ShowModel(u64, u32) __asm__("Fn_710057A3EC");
Result Fn_710066DA68(void*) __asm__("Fn_710066DA68");

struct Obj7158A0 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
};

void Init7158A0(Obj7158A0* self, u8* a1);

// 0x71007158A0
void Init7158A0(Obj7158A0* self, u8* a1) {
    alignas(8) u8 loc8[0x98];
    if ((self->mUnk1C & 0xF8u) == 0xD8u) {
        u8* v1 = (u8*)self->mUnk10;
        At<void*>(loc8, 0x78) = self;
        At<void*>(loc8, 0x80) = (u8*)a1 + 0x38;
        At<u64>(loc8, 0x90) = 0;
        At<void*>(loc8, 0x68) = a1;
        At<void*>(loc8, 0x70) = v1 + 0x40;
        At<u32>(loc8, 0x88) = 0x3E9B1A89;
        new (loc8) Result(Fn_710066DA68(loc8 + 0x68));
        if (At<u64>(loc8, 0) != At<u64>(loc8, 0x8)) {
            bool again;
#pragma nounroll
            do {  // warm
                u32 v4 = At<u32>(loc8, 0x60);  // warm
                if (!((u32)(v4 + 1) == 0)) {  // warm
                    u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v4 & 0x1FFFFull)];  // warm
                    u64 v5 = At<u64>(t3, 0);  // warm
                    if (v5 != 0) {  // warm
                        if (At<u32>(v5, 0x18) == v4) {  // warm
                            if ((At<u8>(v5, 0x1C) & 6) == 2) {  // warm
                                u64 v8 = At<u64>(v5, 0x20);  // warm
                                if (v8 != 0) {  // warm
                                    if (At<u32>(v8, 0xF8) != 0) {  // warm
                                        u64 v11 = At<u64>(At<u64>(v8, 0x120), 0);  // warm
                                        if (v11 != 0) {  // warm
                                            u64 v13 = At<u64>(At<u64>(v11, 0), 0x110);  // warm
                                            u64 r1 = ((u64 (*)(u64))v13)(v11);  // warm
                                            if (r1 != 0) {  // warm
                                                ShowModel(r1, 0xFFFFFFFF);  // warm
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                Fn_710006221C(At<u64>(loc8, 0x10), loc8, At<u64>(loc8, 0x8), loc8 + 0x18);  // warm
                again = At<u64>(loc8, 0) != At<u64>(loc8, 0x8);  // warm
            } while (again);  // warm
        }
    }
}
