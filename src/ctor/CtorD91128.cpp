// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/Opaque.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjD91128 {
    u8 mData[1];
};

u32 InitD91128(ObjD91128* self, u8* a1, u8* a2, u8* a3);

// 0x7100D91128
[[gnu::cold]] u32 InitD91128(ObjD91128* self, u8* a1, u8* a2, u8* a3) {
    u64 v0 = (s32)At<u32>(a2, 0x4);
    alignas(16) u8 frame[0x10];
    __builtin_memset((u8*)frame , 0, 0x10);
    u64 t2 = 0x1ull << (63 & v0);
    u64 t0 = v0 >> 3;
    u64 t1 = t0 & 0x1FFFFFFFFFFFFFF8;
    auto t5 = (frame ) + t1;
    u64 t3 = (u64)(frame ) + t1;
    u64 v1 = At<u64>((void*)t3, 0x0);
    u64 t4 = v1 | t2;
    At<u64>(t5, 0x0) = t4;
    u64 v3 = At<u64>(frame, 0x0);
    u64 v2 = At<u64>(a1, 0x8);
    u32 m7;
    if ((v3 & (u64)~v2) != 0) {
        u32 v4 = At<u32>(a3, 0x0);  // cold
        u32 t6 = v4 & 0x1u;  // cold
        u32 t7 = t6 - 0x1u;  // cold
        m7 = t7;
    } else {
        u64 v5 = At<u64>(frame, 0x8);
        u64 t8 = Opaque(((At<u64>(a1, 0x10)) & v5));
        u32 m4;
        if (t8 != v5) {
            u32 v7 = At<u32>(a3, 0x0);  // cold
            u32 t9 = v7 & 0x1u;  // cold
            u32 t10 = t9 - 0x1u;  // cold
            m4 = t10;
        } else {
            u32 t11 = Opaque((u32)v0 - 0x3Eu);
            u32 v8 = At<u32>(a3, 0x0);
            u32 m2;
            u32 m0;
            if ((0x6u < t11) || (((v8 >> 1) & 1) == 0)) {
                u32 t12 = v8 & 0x1u;  // cold
                u32 t13 = t12 - 0x1u;  // cold
                m2 = t13;
            } else {
                m0 = 0x1;
                m2 = m0;
            }
            m4 = m2;
        }
        m7 = m4;
    }
    return m7;
}
