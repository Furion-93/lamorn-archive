// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

struct ObjE7B554 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x38];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
};

u32 Fn_7100E7B554(ObjE7B554* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100E7B554");

// 0x7100E7B554
u32 Fn_7100E7B554(ObjE7B554* self, u64 a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk50;
    u64 m8;
    if (v0 == 0) {
        m8 = 1;
    } else {
        u64 l0 = v0;
        for (;;) {
            u32 v1 = At<u32>(l0, 0);
            u64 t0 = (u64)v1 & 0xFFFFFFFCull;
            u64 t1 = l0 - t0;
            if (((v1 >> 1) & 1) != 0) {
                break;
            }
            if (l0 == t0) {
                break;
            }
            l0 = t1;
        }
        f32 l1 = f0;
        u64 l2 = (u64)self;
        u64 l3 = 2;
        u64 l4 = l0;
        for (;;) {
            if (l4 == v0) {
                break;
            }
            u64 v3 = At<u64>((u8*)self->mUnk00, 0xD8);
            new (frame) Result(((Result (*)(void*, void*))v3)(self, (u8*)l4 + 0x8));
            f32 r1 = ((f32 (*)(u64, void*, u64))(u64)a1)(0, frame, a2);
            u64 xj1_0 = JUNK_X(0);
            u64 t3 = (u64)((u64)At<u32>(l4, 0x4) + (u64)((u64)l4 + 0x8));
            u32 v5 = At<u32>(t3, 0);
            u64 t6 = (u64)(((u32)(v5 & 2) == 0) ? t3 : (((u64)v5 & 0xFFFFFFFCull) + l4));
            l1 = r1;
            l2 = xj1_0;
            l3 = (u32)l3 + 1;
            l4 = t6;
        }
        new (frame) Result(((Result (*)(void*, void*))At<u64>((u8*)self->mUnk00, 0xD8))(self, (u8*)v0 + 0x8));
        ((void (*)(u64, void*, u64))(u64)a1)(0, frame, a2);
        m8 = l3;
    }
    u64 v8 = self->mUnk40;
    u64 v9 = self->mUnk48;
    At<u64>(frame, 0x28) = 0;
    At<u16>(frame, 0x20) = 0x100;
    At<u64>(frame, 0) = v8;
    At<u64>(frame, 0x8) = v9 - v8;
    At<u64>(frame, 0x10) = 0;
    At<u64>(frame, 0x18) = 0;
    ((void (*)(u64, void*, u64))(u64)a1)(0, frame, a2);
    u64 v10 = self->mUnk58;
    u64 m24;
    if (v10 != 0) {
        u64 l5 = v10;
        u64 l6 = (u32)m8 + 1;
        for (;;) {
            u64 v12 = At<u64>((u8*)self->mUnk00, 0xD8);
            new (frame) Result(((Result (*)(void*, void*))v12)(self, (u8*)l5 + 0x8));
            ((void (*)(u64, void*, u64))(u64)a1)(0, frame, a2);
            u32 v13 = At<u8>(l5, 0);
            if (((v13 >> 1) & 1) == 0) {
                u32 v14 = At<u32>(l5, 0x4);
                u64 t9 = (u64)((u64)v14 + (u64)((u64)l5 + 0x8));
                u32 t10 = (u32)l6 + 1;
                if ((u64)((u64)v14 + (u64)((u64)l5 + 0x8)) != 0) {
                    l5 = t9;
                    l6 = (u64)t10;
                    continue;
                }
                break;
            }
            break;
        }
        m24 = (u64)(u32)l6;
    } else {
        m24 = m8;
    }
    return (u32)m24;
}
