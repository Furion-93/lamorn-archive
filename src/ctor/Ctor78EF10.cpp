// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71001E1E60(void*, void*, void*, u64, void*) __asm__("Fn_71001E1E60");
u64 Fn_710078F0F0(void*, u64, u64, void*, u64, u64) __asm__("Fn_710078F0F0");
Result Fn_Pose78F038_GetMatrix(void*) __asm__("_ZNK10Pose78F0389GetMatrixEv");

struct Obj78EF10 {
    u8 mData[1];
};

u32 Init78EF10(Obj78EF10* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6);

// 0x710078EF10
u32 Init78EF10(Obj78EF10* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6) {
    alignas(16) u8 frame[0x2A0];
    u64 v0 = At<u64>(a1, 0x0);
    At<u32>(frame, 0x8) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x10);
    new ((frame + 0x210)) Result(((Result (*)(void*, u64))v1)(a1, a2));
    At<u32>(frame, 0x20C) = (u32)a5;
    Fn_71001E1E60((u8*)self + 0x1E190, (frame + 0x210), (frame + 0x20C), a4, (frame + 0x8));
    u32 v2 = At<u32>(frame, 0x8);
    u32 m12;
    if (v2 == 0) {
        m12 = 0x0;
    } else {
        u32 m6;
        u64 l0 = 0x0;
        u64 l1 = (u64)(u64)(frame + 0xC);
        bool again;
#pragma nounroll
        do {  // warm
            u64 nl1 = (u64)((u64)l1 + 0x4);  // warm
            u32 v3 = At<u32>((void*)l1, 0x0);  // warm
            u64 m3;  // warm
            if ((u32)(v3 + 0x1u) == 0) {  // warm
                m3 = 0x0;  // warm
            } else {
                u64 t0 = (u64)((u64)v3 & 0x7FFull);  // warm
                u64 t1 = (u64)&((u64*)((u8*)self + 0x10))[t0];  // warm
                u64 v4 = At<u64>((void*)t1, 0x0);  // warm
                u64 m1;  // warm
                if (v4 == 0) {  // warm
                    m1 = 0x0;  // warm
                } else {
                    u32 v5 = At<u32>((void*)v4, 0x0);  // warm
                    u64 m0;  // warm
                    if (v5 != v3) {  // warm
                        m0 = 0x0;  // warm
                    } else {
                        m0 = v4;  // warm
                    }
                    m1 = m0;  // warm
                }
                m3 = m1;  // warm
            }
            new ((frame + 0x210)) Result(Fn_Pose78F038_GetMatrix((u8*)m3 + 0x10));  // warm
            u64 v6 = At<u64>((void*)m3, 0x168);  // warm
            u64 r3 = Fn_710078F0F0(a1, a2, v6, (frame + 0x210), a3, a6);  // warm
            u64 v7 = (u64)(s32)At<u32>(frame, 0x8);  // warm
            u32 t2 = (u32)((u32)r3 | (u32)l0);  // warm
            u64 t3 = (u64)((u64)(u64)((frame + 0xC)) + (v7 << 2));  // warm
            again = (u64)((u64)l1 + 0x4) != t3;  // warm
            m6 = t2;  // warm
            u64 nl0 = (u64)t2;  // warm
            l0 = nl0;  // warm
            l1 = nl1;  // warm
        } while (again);  // warm
        m12 = m6;
    }
    u32 t4 = (u32)(m12 & 0x1u);
    return t4;
}

