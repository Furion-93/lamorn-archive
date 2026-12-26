// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void Advance(u64, void*, u64, void*) __asm__("Fn_7100085A70");
Result Fn_710061577C(void*, void*, u64, u64, u64) __asm__("Fn_710061577C");
Result Fn_71007195F0(void*) __asm__("Fn_71007195F0");
void Fn_710095D7FC(u64) __asm__("Fn_710095D7FC");

struct Obj95D71C {
    u8 mPad00[0x3C];
    u8 mUnk3C;  // 0x3C
};

void Fn_710095D71C(Obj95D71C* self, u8* a1) __asm__("Fn_710095D71C");

// 0x710095D71C
void Fn_710095D71C(Obj95D71C* self, u8* a1) {
    alignas(8) u8 loc8[0xA8];
    if (self->mUnk3C != 0) {
        new (loc8 + 0x68) Result(Fn_710061577C(self, (u8*)a1 + 0x38, 0xE7A417E5, 0xCEAFD99C, 0));
        new (loc8) Result(Fn_71007195F0(loc8 + 0x68));
        u64 v2 = At<u64>(loc8, 0x8);
        if (At<u64>(loc8, 0) != v2) {
            u64 l0 = v2;
            for (;;) {
                u32 v3 = At<u32>(loc8, 0x60);
                u64 m6;
                if ((u32)(v3 + 1) == 0) {
                    m6 = l0;
                } else {
                    u64 v4 = At<u64>(((u8*)((u64)a1 + (((u64)v3 & 0x1FFFFull) << 4))) + (u64)0x570160ull, 0x0);
                    u64 m5;
                    if (v4 == 0) {
                        m5 = l0;
                    } else {
                        u32 v5 = At<u32>(v4, 0x18);
                        u64 m3;
                        if (v5 != v3) {
                            m3 = l0;
                        } else {
                            u32 t3 = At<u8>(v4, 0x1C) & 6;
                            u64 m1;
                            if (t3 != 2) {
                                m1 = l0;
                            } else {
                                Fn_710095D7FC(v4);  // warm 10
                                m1 = At<u64>(loc8, 0x8);  // warm 10
                            }
                            m3 = m1;
                        }
                        m5 = m3;
                    }
                    m6 = m5;
                }
                Advance(At<u64>(loc8, 0x10), loc8, m6, loc8 + 0x18);
                u64 v10 = At<u64>(loc8, 0x8);
                if (At<u64>(loc8, 0) == v10) {
                    break;
                }
                l0 = v10;
            }
        }
        self->mUnk3C = 0;
    }
}
