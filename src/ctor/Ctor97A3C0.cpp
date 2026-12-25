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

void Fn_7100B92B6C(void*, void*, void*, void*) __asm__("Fn_7100B92B6C");
u64 Fn_7100E04B40(void*, u64) __asm__("Fn_7100E04B40");
Result Fn_GrowBoxD5B69C(void*, void*) __asm__("_Z13GrowBoxD5B69CPK9BoxD5B69CPK10Vec3D5B69C");
Result Fn_Pose78F038_GetMatrix(void*) __asm__("_ZNK10Pose78F0389GetMatrixEv");

struct Obj97A3C0 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x164];
    u64 mUnk168;  // 0x168
};

u32 Fn_710097A3C0(Obj97A3C0* self, u8* a1) __asm__("Fn_710097A3C0");

// 0x710097A3C0
u32 Fn_710097A3C0(Obj97A3C0* self, u8* a1) {
    alignas(16) u8 loc10[0x240];
    alignas(4) u8 locC[0x4];
    u64 v0 = self->mUnk168;
    new ((loc10 + 0x0)) Result(Fn_Pose78F038_GetMatrix((u8*)self + 0x10));
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x10);
    new ((loc10 + 0x228)) Result(((Result (*)(u64, void*))v2)(v0, (loc10 + 0x0)));
    At<u64>(loc10, 0x21C) = 0x3DCCCCCD3DCCCCCD;
    At<u32>(loc10, 0x224) = 0x3DCCCCCD;
    new ((loc10 + 0x204)) Result(Fn_GrowBoxD5B69C((loc10 + 0x228), (loc10 + 0x21C)));
    u32 v3 = self->mUnk00;
    At<u32>(locC, 0x0) = v3;
    At<u32>(loc10, 0x0) = 0x0;
    Fn_7100B92B6C((u8*)a1 + 0x1E190, (loc10 + 0x204), (locC + 0x0), (loc10 + 0x0));
    u32 v4 = At<u32>(loc10, 0x0);
    u32 m12;
    if (v4 == 0) {
        m12 = 0x0;
    } else {
        u32 m4;
        u64 l0 = (u64)(u64)(loc10 + 0x4);
        for (;;) {
            u64 r4 = Fn_7100E04B40(a1, l0);
            if (r4 == 0) {
                u64 v5 = (u64)(s32)At<u32>(loc10, 0x0);
                u64 t0 = (u64)((u64)(u64)((loc10 + 0x4)) + (v5 << 2));
                if ((u8*)t0 != (u8*)((u64)l0 + 0x4)) {
                    l0 = (u64)((u64)l0 + 0x4);
                    continue;
                } else {
                    m4 = 0x0;
                    break;
                }
            } else {
                u32 v6 = At<u32>((void*)r4, 0x138);
                u32 v7 = At<u32>(locC, 0x0);
                if (v6 == v7) {
                    m4 = 0x1;  // cold
                    break;
                } else {
                    u64 v8 = (u64)(s32)At<u32>(loc10, 0x0);
                    u64 t1 = (u64)((u64)(u64)((loc10 + 0x4)) + (v8 << 2));
                    if ((u64)((u64)l0 + 0x4) != t1) {
                        l0 = (u64)((u64)l0 + 0x4);
                        continue;
                    } else {
                        m4 = 0x0;
                        break;
                    }
                }
            }
        }
        m12 = m4;
    }
    return m12;
}

