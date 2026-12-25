// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjD8AA54 {
    u8 mData[1];
};

u32 InitD8AA54(ObjD8AA54* self, u8* a1, u8* a2, u8* a3);

// 0x7100D8AA54
u32 InitD8AA54(ObjD8AA54* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x10];
    u64 v0 = (u64)(s32)At<u32>(a2, 0x4);
    u64 v1 = (u64)(s32)At<u32>(a2, 0x8);
    At<u64>(frame, 0x0) = 0x0;
    At<u64>(frame, 0x8) = 0x0;
    u64 t0 = (u64)(v0 >> 3);
    u64 t1 = (u64)(t0 & 0x1FFFFFFFFFFFFFF8ull);
    u64 t2 = (u64)(0x1ull << (v0 & 63));
    u64 t3 = (u64)((frame + 0x0)) + t1;
    u64 v2 = At<u64>((void*)t3, 0x0);
    u64 t4 = (u64)(v2 | t2);
    u64 t5 = (u64)((frame + 0x0)) + t1;
    At<u64>((void*)t5, 0x0) = t4;
    u64 v3 = At<u64>(frame, 0x0);
    u64 v4 = At<u64>(a1, 0x8);
    u64 v5 = At<u64>(a1, 0x10);
    u32 m2;
    if ((u64)(v3 & (u64)~v4) != 0) {
        m2 = 0x1;
    } else {
        u64 v6 = At<u64>(frame, 0x8);
        u64 t6 = (u64)(v5 & v6);
        u32 m0;
        if (t6 == v6) {
            u32 t7 = (u32)((u32)v0 - 0x72u);  // cold
            u32 t8 = (u32)((!((u32)(t7 + 0x1Eu) < t7)) ? 1 : 0);  // cold
            m0 = t8;  // cold
        } else {
            m0 = 0x1;
        }
        m2 = m0;
    }
    u64 t9 = (u64)(v1 >> 3);
    At<u64>(frame, 0x0) = 0x0;
    At<u64>(frame, 0x8) = 0x0;
    u64 t10 = (u64)(t9 & 0x1FFFFFFFFFFFFFF8ull);
    u64 t11 = (u64)(0x1ull << (v1 & 63));
    u64 t12 = (u64)((frame + 0x0)) + t10;
    u64 v7 = At<u64>((void*)t12, 0x0);
    u64 t13 = (u64)(v7 | t11);
    u64 t14 = (u64)((frame + 0x0)) + t10;
    At<u64>((void*)t14, 0x0) = t13;
    u64 v8 = At<u64>(frame, 0x0);
    u32 m10;
    if ((u64)(v8 & (u64)~v4) != 0) {
        u32 v9 = At<u32>(a3, 0x0);
        u32 t15 = (u32)(v9 & 0x1u);
        u32 t16 = (u32)(t15 - 0x1u);
        m10 = t16;
    } else {
        u64 v10 = At<u64>(frame, 0x8);
        u64 t17 = (u64)(v10 & v5);
        u32 m7;
        if (t17 == v10) {
            u32 t18 = (u32)((u32)v1 - 0x72u);  // cold
            u32 v11 = At<u32>(a3, 0x0);  // cold
            u32 t19 = (u32)((((u32)(t18 + 0x1Eu) < t18)) ? m2 : 0x0u + 1);  // cold
            u32 m5;  // cold
            if (((t19 >> 0) & 1) != 0) {  // cold
                u32 t20 = (u32)(v11 & 0x1u);  // cold
                u32 t21 = (u32)(t20 - 0x1u);  // cold
                m5 = t21;  // cold
            } else {
                u32 m3;  // cold
                if (((v11 >> 1) & 1) == 0) {  // cold
                    u32 t22 = (u32)(v11 & 0x1u);  // cold
                    u32 t23 = (u32)(t22 - 0x1u);  // cold
                    m3 = t23;  // cold
                } else {
                    m3 = 0x1;  // cold
                }
                m5 = m3;  // cold
            }
            m7 = m5;  // cold
        } else {
            u32 v12 = At<u32>(a3, 0x0);
            u32 t24 = (u32)(v12 & 0x1u);
            u32 t25 = (u32)(t24 - 0x1u);
            m7 = t25;
        }
        m10 = m7;
    }
    return m10;
}
