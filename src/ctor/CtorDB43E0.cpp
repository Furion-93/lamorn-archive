// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDB43E0 {
    u8 mData[1];
};

u64 Fn_7100DB43E0(ObjDB43E0* self, u8* a1) __asm__("Fn_7100DB43E0");

// 0x7100DB43E0
u64 Fn_7100DB43E0(ObjDB43E0* self, u8* a1) {
    u32 t0 = (u32)((u32)(u64)(u64)self - 0x1u);
    if (t0 > 0x3u) {
        u64 v0 = At<u64>(a1, 0x0);
        return v0;
    } else {
        switch (t0) {
        case 3:
            {
                u32 v1 = At<u32>(a1, 0x0);
                u32 v2 = At<u32>(a1, 0x4);
                u32 t1 = (u32)(v2 & 0x80000001u);
                u32 t2 = (u32)(v1 + 0x2u);
                u32 t3 = (u32)(v2 + 0x1u);
                u64 t4 = (u64)((u64)t2 | ((u64)v2 << 32));
                u64 t5 = (u64)((u64)t2 | ((u64)t3 << 32));
                u64 t6 = (u64)((t1 != 0x1u) ? t5 : t4);
                return t6;
            }
        case 1:
            {
                u32 v3 = At<u32>(a1, 0x0);
                u32 v4 = At<u32>(a1, 0x4);
                u32 t7 = (u32)(v4 + 0x1u);
                u64 t8 = (u64)((u64)v3 | ((u64)t7 << 32));
                return t8;
            }
        case 2:
            {
                u32 v5 = At<u32>(a1, 0x0);
                u32 v6 = At<u32>(a1, 0x4);
                u32 t9 = (u32)(v5 + 0x1u);
                u32 t10 = (u32)(v6 + 0x1u);
                u64 t11 = (u64)((u64)t9 | ((u64)t10 << 32));
                return t11;
            }
        case 0:
            {
                u32 v7 = At<u32>(a1, 0x0);
                u32 v8 = At<u32>(a1, 0x4);
                u32 t12 = (u32)(v7 + 0x1u);
                u64 t13 = (u64)((u64)t12 | ((u64)v8 << 32));
                return t13;
            }
        }
    }
}
