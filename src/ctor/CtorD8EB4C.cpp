// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjD8EB4C {
    u8 mData[1];
};

u32 InitD8EB4C(ObjD8EB4C* self, u8* a1, u8* a2, u8* a3);

// 0x7100D8EB4C
u32 InitD8EB4C(ObjD8EB4C* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x10];
    u64 v0 = (u64)(s32)At<u32>(a2, 0x4);
    __builtin_memset((u8*)frame + 0x0, 0, 0x10);
    u64 t0 = (u64)(v0 >> 3);
    u64 t1 = (u64)(t0 & 0x1FFFFFFFFFFFFFF8ull);
    u64 t2 = (u64)(0x1ull << (v0 & 63));
    u64 t3 = (u64)((frame + 0x0)) + t1;
    u64 v1 = At<u64>((void*)t3, 0x0);
    u64 t4 = (u64)(v1 | t2);
    u64 t5 = (u64)((frame + 0x0)) + t1;
    At<u64>((void*)t5, 0x0) = t4;
    u64 v2 = At<u64>(a1, 0x8);
    u64 v3 = At<u64>(frame, 0x0);
    if ((u64)(v3 & (u64)~v2) != 0) {
        u32 v4 = At<u32>(a3, 0x0);  // cold
        u32 t6 = (u32)(v4 & 0x1u);  // cold
        u32 t7 = (u32)(t6 - 0x1u);  // cold
        return t7;  // cold
    } else {
        u64 v5 = At<u64>(frame, 0x8);
        u64 v6 = At<u64>(a1, 0x10);
        u64 t8 = (u64)(v6 & v5);
        if (t8 != v5) {
            u32 v7 = At<u32>(a3, 0x0);  // cold
            u32 t9 = (u32)(v7 & 0x1u);  // cold
            u32 t10 = (u32)(t9 - 0x1u);  // cold
            return t10;  // cold
        } else {
            u32 t11 = (u32)((u32)v0 - 0x21u);
            u32 v8 = At<u32>(a3, 0x0);
            if (t11 > 0x1Cu) {
                u32 t12 = (u32)(v8 & 0x1u);  // cold
                u32 t13 = (u32)(t12 - 0x1u);  // cold
                return t13;  // cold
            } else {
                if (((v8 >> 1) & 1) == 0) {
                    u32 t14 = (u32)(v8 & 0x1u);  // cold
                    u32 t15 = (u32)(t14 - 0x1u);  // cold
                    return t15;  // cold
                } else {
                    return 0x1;
                }
            }
        }
    }
}
