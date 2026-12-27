// build-flags: -falign-loops=16
// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjDA15C0 {
    u8 mPad00[0x180];
    u32 mUnk180;  // 0x180
    u8 mPad184[0x4];
    u64 mUnk188;  // 0x188
    u8 mPad190[0x18];
    u32 mUnk1A8;  // 0x1A8
    u8 mPad1AC[0x4];
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    u64 mUnk1C0;  // 0x1C0
};

void Fn_7100DA15C0(ObjDA15C0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                  f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100DA15C0");

// 0x7100DA15C0
void Fn_7100DA15C0(ObjDA15C0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                  f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {  // hot
    if (self->mUnk1B8 != 0) {  // count 1001
        u64 v1 = (u64)(s32)self->mUnk1A8;  // count 801
        if ((u32)v1 != 0) {  // count 801
            u64 l0 = self->mUnk1B0;  // count 100
            u64 l1 = v1 << 3;  // count 100
            asm("" : "+r"(l1));  // count 100
#pragma nounroll
            do {  // count 100
                u64 v3 = At<u64>(l0, 0);  // count 100
                if (v3 != 0) {  // count 100
                    u8* v4 = (u8*)self->mUnk1B8;  // count 69
                    u64 v5 = At<u64>(v4, 0x8);  // count 69
                    At<u64>(v3, 0x28) = v5;  // count 69
                    At<u64>(v3, 0x30) = 0;  // count 69
                    if (v5 != 0) {  // count 69
                        At<u64>(v5, 0x30) = v3;  // count 55
                    }
                    At<void*>(v4, 0x10) = At<u8*>(v4, 0x10) + 0x1;  // count 44
                    if (At<u64>(v4, 0) == 0) {  // count 44
                        At<u64>(v4, 0) = v3;  // count 15
                    }
                    if (At<u64>(v4, 0x8) == v5) {  // count 36
                        At<u64>(v4, 0x8) = v3;  // count 29
                    }
                }
                l0 = l0 + 8;  // count 100
                l1 = l1 - 8;  // count 100
            } while (l1 != 0);  // count 100
        }
        u64 v9 = self->mUnk1C0;  // count 100
        if (v9 != 0) {  // count 641
            u8* v10 = (u8*)self->mUnk1B8;  // count 12
            u64 v11 = At<u64>(v10, 0x20);  // count 12
            At<u64>(v9, 0x30) = v11;  // count 12
            At<u64>(v9, 0x38) = 0;  // count 12
            if (v11 != 0) {  // count 12
                At<u64>(v11, 0x38) = v9;  // count 10
            }
            At<void*>(v10, 0x28) = At<u8*>(v10, 0x28) + 0x1;  // count 8
            if (At<u64>(v10, 0x18) == 0) {  // count 8
                At<u64>(v10, 0x18) = v9;  // count 2
            }
            if (At<u64>(v10, 0x20) == v11) {  // count 6
                At<u64>(v10, 0x20) = v9;  // count 1
            }
        }
    }
    u64 v15 = (u64)(s32)self->mUnk180;  // count 513
    if ((u32)v15 != 0) {
        u8* v16 = (u8*)self->mUnk188;  // count 410
        u64 l11 = a1;
        u64 l12 = v15 << 6;
        u64 l14 = (u64)v16 + 0x30;  // count 410
        for (;;) {  // count 410
            asm("" : "+r"(l12));  // count 410
            asm("" : "+r"(l12));  // count 410
            u64 nl14 = (u64)l14 + 0x40;  // count 23
            u64 v17 = At<u64>(l14, 0);  // count 86
            u64 m7;  // count 86
            if (v17 != 0) {
                At<u64>(l14, 0) = 0;  // count 168
                Pair2 p0 = ((Pair2 (*)(u64))VtableEntry(v17, 0))(v17);  // count 168
                m7 = p0.y;
            } else {  // count 86
                m7 = l11;
            }
            u64 t3 = l12 - 0x40ull;  // count 23
            if (l12 == 0x40ull) {  // count 23
                break;
            }
            l11 = m7;
            l12 = t3;
            l14 = nl14;
        }
    }
    return;  // count 135
}
