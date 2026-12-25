// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101823318[];  // GOT entry 0x7101823318

struct ObjD572A0 {
    u8 mData[1];
};

void Fn_7100D572A0(ObjD572A0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100D572A0");

// 0x7100D572A0
void Fn_7100D572A0(ObjD572A0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    if ((u64)(u64)self != (u64)a1) {
        u64 v0 = (u64)Got_7101823318;
        u64 l11 = (u64)(u64)self;
        for (;;) {
            u64 v1 = At<u64>((void*)l11, 0x0);
            if (v1 != 0) {
                At<u64>((void*)l11, 0x0) = 0x0;  // warm 10
                u32 v2 = (u32)At<u8>((void*)v1, 0x80);  // warm 10
                if (!(v2 == 0)) {  // warm 10
                    u64 v3 = At<u64>((void*)v0, 0x0);
                    Pair2 p0 = ((Pair2 (*)(u64))v3)(v1);
                    u64 y0 = p0.y;
                    At<u8>((void*)v1, 0x80) = 0x0;
                }
                u64 t4 = (u64)HeapOwner((void*)v1);  // warm 10
                if (!(t4 == 0)) {  // warm 10
                    u64 v8 = At<u64>((void*)t4, 0x0);
                    u64 v9 = At<u64>((void*)v8, 0x30);
                    Pair2 p1 = ((Pair2 (*)(u64, u64))v9)(t4, v1);
                    u64 y1 = p1.y;
                }
            }
            if ((u64)(u64)((u8*)l11 + 0x8) == (u64)a1) {
                break;
            } else {
                u64 nl11 = (u64)(u64)(u8*)l11 + 0x8;
                l11 = nl11;
                continue;
            }
        }
    }
}
