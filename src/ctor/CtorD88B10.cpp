// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjD88B10 {
    u8 mData[1];
};

u32 InitD88B10(ObjD88B10* self, u8* a1, u8* a2, u8* a3);

// 0x7100D88B10
u32 InitD88B10(ObjD88B10* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x10];
    u64 v0 = (u64)(s32)At<u32>(a2, 0x4);
    __builtin_memset((u8*)frame + 0x0, 0, 0x10);
    u64 t0 = (u64)(0x1ull << (v0 & 63));
    u64 t1 = (u64)(v0 >> 3);
    u64 t2 = (u64)(t1 & 0x1FFFFFFFFFFFFFF8ull);
    u64 t3 = (u64)((frame + 0x0)) + t2;
    u64 v1 = At<u64>((void*)t3, 0x0);
    u64 t4 = (u64)(v1 | t0);
    u64 t5 = (u64)((frame + 0x0)) + t2;
    At<u64>((void*)t5, 0x0) = t4;
    u64 v2 = At<u64>(a1, 0x8);
    u64 v3 = At<u64>(a1, 0x10);
    u64 v4 = At<u64>(frame, 0x0);
    u64 v5 = At<u64>(frame, 0x8);
    u64 t6 = (u64)(v4 & ~ v2);
    u64 t7 = (u64)(v5 & ~ v3);
    u64 t8 = (u64)(t6 | t7);
    u32 v6 = At<u32>(a3, 0x0);
    u32 t9 = (u32)(v6 & 0x1u);
    u32 t10 = (u32)(t9 - 0x1u);
    u32 t11 = (u32)((((u32)(v6 & 0x2u) != 0) ? t8 != 0x0ull : 1) ? t10 : 0x0u + 1);
    return t11;
}
