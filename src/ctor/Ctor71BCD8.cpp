// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u64 G_71019E09B0 __asm__("g_71019E09B0");
extern u32 G_71019E09C0 __asm__("g_71019E09C0");
u64 Fn_71003CC0C0(u64, u64, u64, u64, void*, void*) __asm__("Fn_71003CC0C0") NOCAPTURE;
void TargetTransform(void*, u64, u64) __asm__("Fn_710071BE00") NOCAPTURE;
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj") NOCAPTURE;
u64 ResolveTargetDF31EC16(u64, u64) __asm__("_Z21ResolveTargetDF31EC16P11ObjectTablej");

struct Obj71BCD8 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xAC];
    u32 mUnkD4;  // 0xD4
    u8 mPadD8[0x88];
    u64 mUnk160;  // 0x160
    u8 mPad168[0x8];
    u64 mUnk170;  // 0x170
};

u32 Fn_710071BCD8(Obj71BCD8* self, u64 a1) __asm__("Fn_710071BCD8");

// 0x710071BCD8
u32 Fn_710071BCD8(Obj71BCD8* self, u64 a1) {
    alignas(16) u8 frame[0x50];
    u8* v0 = (u8*)self->mUnk20;
    At<u32>(frame, 0x48) = 0;
    At<u64>(frame, 0x40) = 0;
    u64 r0 = ResolveTargetDF31EC16(a1, (u64)At<u32>(v0, 0x18));
    if (r0 != 0) {
        u32 v2 = G_71019E09C0;
        u32 m3;
        if ((s32)v2 < (s32)1) {
            m3 = 0x811C9DC5;
        } else {
            u32 m1;
            u64 l0 = G_71019E09B0;
            u64 l1 = 0x811C9DC5;
            u64 l2 = (u64)v2;
            bool again;
#pragma nounroll
            do {
                u32 v4 = At<u8>(l0, 0);
                u32 t2 = ((u32)l1 ^ v4) * 0x1000193u;
                again = (u32)l2 != 1;
                m1 = t2;
                u64 nl2 = (u32)l2 - 1;
                l0 = (u64)l0 + 0x1;
                l1 = (u64)t2;
                l2 = nl2;
            } while (again);
            m3 = m1;
        }
        u8* v7 = At<u8*>(At<u8*>(At<u8*>(r0, 0x8), 0x18), 0x18);
        u8* v8 = At<u8*>(v7, 0x8);
        u32 v9 = At<u16>(v8, 0);
        if ((u64)v9 != 0) {
            u64 l3 = (u64)v9;
            u64 l4 = (u64)v7 + 0x10;
            u64 l5 = (u64)v8 + 0x8;
            for (;;) {
                u64 t3 = l3 - 1;
                u64 nl4 = (u64)l4 + 0x4;
                u64 nl5 = (u64)l5 + 0x4;
                if (At<u32>(l5, 0) == m3) {
                    u32 v11 = At<u32>(l4, 0);
                    if ((u32)(v11 + 1) == 0) {
                        break;
                    }
                    new (frame + 0x10) Result(Fn_NodeMatrixA7714(r0, (u64)v11));
                    f32 v12 = At<f32>(frame, 0x1C);
                    f32 v13 = At<f32>(frame, 0x2C);
                    At<f32>(frame, 0x40) = v12;
                    At<f32>(frame, 0x44) = v13;
                    At<f32>(frame, 0x48) = At<f32>(frame, 0x3C);
                    break;
                }
                if (l3 == 1) {
                    break;
                }
                l3 = t3;
                l4 = nl4;
                l5 = nl5;
            }
        }
    }
    TargetTransform(frame + 0x10, a1, (u64)self->mUnkD4);
    f32 v16 = At<f32>(frame, 0x1C);
    f32 v17 = At<f32>(frame, 0x2C);
    At<f32>(frame, 0x4) = v16;
    At<f32>(frame, 0x8) = v17;
    f32 v18 = At<f32>(frame, 0x3C);
    u32 v19 = self->mUnkD4;
    u64 v20 = self->mUnk160;
    u64 v21 = self->mUnk170;
    At<f32>(frame, 0xC) = v18;
    u64 r3 = Fn_71003CC0C0(a1, (u64)v19, v20, v21, frame + 0x40, frame + 0x4);
    return (u32)r3 & 1;
}
