// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void Gather(void*, void*, void*, u64, void*) __asm__("Fn_71001E1E60");
u64 CollideShapes(void*, u64, u64, void*, u64, u64) __asm__("Fn_710078F0F0");
Result Pose78F038_GetMatrix(void*) __asm__("_ZNK10Pose78F0389GetMatrixEv");

struct Obj78EF10;

u32 Init78EF10(Obj78EF10* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6);

// 0x710078EF10
u32 Init78EF10(Obj78EF10* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6) {
    alignas(16) u8 frame[0x2A0];
    u8* v0 = At<u8*>(a1, 0);
    At<u32>(frame, 0x8) = 0;
    new ((frame + 0x210)) Result(((Result (*)(void*, u64))At<u64>(v0, 0x10))(a1, a2));
    At<u32>(frame, 0x20C) = (u32)a5;
    Gather((u8*)self + 0x1E190, (frame + 0x210), (frame + 0x20C), a4, (frame + 0x8));
    u32 v2 = At<u32>(frame, 0x8);
    u32 m12;
    if (v2 == 0) {
        m12 = 0;
    } else {
        u32 m6;
        u64 l0 = 0;
        u64 l1 = (u64)(frame + 0xC);
        bool again;
#pragma nounroll
        do {  // warm
            u64 nl1 = (u64)((u64)l1 + 0x4);  // warm
            u32 v3 = At<u32>(l1, 0);  // warm
            u64 m3;  // warm
            if ((u32)(v3 + 1) == 0) {  // warm
                m3 = 0;  // warm
            } else {
                u64 t0 = (u64)((u64)v3 & 0x7FFull);  // warm
                u8* t1 = (u8*)((u64)&((u64*)((u8*)self + 0x10))[t0]);  // warm
                u64 v4 = At<u64>(t1, 0);  // warm
                u64 m1;  // warm
                if (v4 == 0) {  // warm
                    m1 = 0;  // warm
                } else {
                    u32 v5 = At<u32>(v4, 0);  // warm
                    u64 m0;  // warm
                    if (v5 != v3) {  // warm
                        m0 = 0;  // warm
                    } else {
                        m0 = v4;  // warm
                    }
                    m1 = m0;  // warm
                }
                m3 = m1;  // warm
            }
            new ((frame + 0x210)) Result(Pose78F038_GetMatrix((u8*)m3 + 0x10));  // warm
            u64 r3 = CollideShapes(a1, a2, At<u64>(m3, 0x168), (frame + 0x210), a3, a6);  // warm
            u64 v7 = (u64)(s32)At<u32>(frame, 0x8);  // warm
            u32 t2 = (u32)((u32)r3 | (u32)l0);  // warm
            u64 t3 = (u64)((u64)((frame + 0xC)) + (v7 << 2));  // warm
            again = (u64)((u64)l1 + 0x4) != t3;  // warm
            m6 = t2;  // warm
            l0 = (u64)t2;  // warm
            l1 = nl1;  // warm
        } while (again);  // warm
        m12 = m6;
    }
    u32 t4 = (u32)(m12 & 1);
    return t4;
}
