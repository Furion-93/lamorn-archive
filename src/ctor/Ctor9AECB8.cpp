// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Obj9AECB8 {
    u8 mPad00[0xD8];
    u64 mUnkD8;  // 0xD8
};

void Fn_71009AECB8(Obj9AECB8* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71009AECB8");

// 0x71009AECB8
void Fn_71009AECB8(Obj9AECB8* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnkD8;
    if (v0 != 0) {
        u64 l16 = v0;
        for (;;) {
        cont0:;
            u32 v1 = At<u32>(l16, 0x1C);
            if (!((u32)(v1 + 1) == 0)) {
                u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v1 & 0x1FFFFull)];
                u64 v2 = At<u64>(t2, 0);
                if (v2 != 0) {
                    if (At<u32>(v2, 0x18) == v1) {
                        if ((At<u8>(v2, 0x1C) & 6) == 2) {
                            Pair2 p0 = ((Pair2 (*)(u64))VtableEntry(v2, 0x10))(v2);
                            u64 y0 = p0.y;
                            if ((u32)p0.x == 0x5B5FB670u) {
                                u32 v7 = At<u32>(v2, 0x168);
                                At<u32>(v2, 0x168) = (v7 < 1) ? 0 : (v7 - 1);
                            }
                        }
                    }
                }
            }
            u64 v8 = At<u64>(l16, 0x8);
            if (v8 != 0) {
                u64 l17 = v8;  // cold
                for (;;) {  // cold
                    u64 v9 = At<u64>(l17, 0);  // cold
                    if (v9 == 0) {  // cold
                        break;
                    }
                    l17 = v9;  // cold
                }
                u64 nl16 = l17;  // cold
                l16 = nl16;  // cold
                continue;
            }
            u64 v10 = At<u64>(l16, 0x10);
            if (v10 == 0) {
                break;
            }
            if (At<u64>(v10, 0) == l16) {
                u64 nl16 = v10;
                l16 = nl16;
                continue;
            }
            u64 l18 = l16;
            for (;;) {
                u64 v12 = At<u64>(l18, 0x10);
                if (v12 == 0) {
                    goto brk0;  // cold
                } else {
                    if (At<u64>(v12, 0x8) == l18) {
                        l18 = v12;
                        continue;
                    }
                    u64 nl16 = v12;
                    l16 = nl16;
                    goto cont0;
                }
            }
        }
        brk0:;
    }
}
