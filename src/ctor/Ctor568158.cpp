// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj568158 {
    u8 mData[1];
};

void* Init568158(Obj568158* self, u8* a1, u8* a2, u8* a3, u8* a4);

// 0x7100568158
void* Init568158(Obj568158* self, u8* a1, u8* a2, u8* a3, u8* a4) {
    void* m0;
    if ((u64)a4 == 0) {
        m0 = a4;
    } else {
        u32 v0 = At<u32>(a4, 0x8);
        u32 t0 = (u32)(v0 + 0x1u);
        At<u32>(a4, 0x8) = t0;
        m0 = a4;
    }
    u64 v1 = At<u64>(a3, 0x10);
    u64 v2 = At<u64>((void*)m0, 0x10);
    if (!(v2 == v1)) {
        if (!(v2 == 0)) {
            u32 v3 = At<u32>((void*)v2, 0x8);
            u32 t1 = (u32)(v3 - 0x1u);
            At<u32>((void*)v2, 0x8) = t1;
            if ((s32)v3 <= (s32)0x1u) {
                u64 v4 = At<u64>((void*)v2, 0x0);  // cold
                u64 v5 = At<u64>((void*)v4, 0x8);  // cold
                ((void (*)(u64))v5)(v2);  // cold
            }
        }
        At<u64>((void*)m0, 0x10) = v1;
        if (!(v1 == 0)) {
            u32 v6 = At<u32>((void*)v1, 0x8);
            u32 t2 = (u32)(v6 + 0x1u);
            At<u32>((void*)v1, 0x8) = t2;
        }
    }
    void* m62;
    if ((u64)a2 != 0) {
        u64 v7 = At<u64>(a2, 0x10);  // cold
        if (!(v7 == (u64)(u64)m0)) {  // cold
            if (!(v7 == 0)) {  // cold
                u32 v8 = At<u32>((void*)v7, 0x8);  // cold
                u32 t3 = (u32)(v8 - 0x1u);  // cold
                At<u32>((void*)v7, 0x8) = t3;  // cold
                if ((s32)v8 <= (s32)0x1u) {  // cold
                    u64 v9 = At<u64>((void*)v7, 0x0);  // cold
                    u64 v10 = At<u64>((void*)v9, 0x8);  // cold
                    ((void (*)(u64))v10)(v7);  // cold
                }
            }
            At<void*>(a2, 0x10) = m0;  // cold
            u32 v11 = At<u32>((void*)m0, 0x8);  // cold
            u32 t4 = (u32)(v11 + 0x1u);  // cold
            At<u32>((void*)m0, 0x8) = t4;  // cold
        }
        m62 = a1;  // cold
    } else {
        u64 v12 = At<u64>(self, 0x20);
        if (!(v12 == (u64)(u64)m0)) {
            if (!(v12 == 0)) {
                u32 v13 = At<u32>((void*)v12, 0x8);
                u32 t5 = (u32)(v13 - 0x1u);
                At<u32>((void*)v12, 0x8) = t5;
                if ((s32)v13 <= (s32)0x1u) {
                    u64 v14 = At<u64>((void*)v12, 0x0);  // cold
                    u64 v15 = At<u64>((void*)v14, 0x8);  // cold
                    ((void (*)(u64))v15)(v12);  // cold
                }
            }
            At<void*>(self, 0x20) = m0;
            u32 v16 = At<u32>((void*)m0, 0x8);
            u32 t6 = (u32)(v16 + 0x1u);
            At<u32>((void*)m0, 0x8) = t6;
        }
        u32 v17 = (u32)At<u16>(a1, 0x16);
        u64 t7 = (u64)((u64)(u64)a1 + (u64)v17);
        u32 v18 = At<u32>((void*)t7, 0x4);
        u32 v19 = At<u32>((void*)t7, 0x8);
        u32 t8 = (u32)(v19 & 0x3Eu);
        u32 t9 = (u32)(v18 | t8);
        At<u32>((void*)t7, 0x4) = t9;
        m62 = a1;
    }
    u32 v20 = (u32)At<u16>((void*)m62, 0x16);
    u64 t10 = (u64)((u64)(u64)m62 + (u64)v20);
    u32 v21 = At<u32>((void*)t10, 0x4);
    u32 v22 = At<u32>((void*)t10, 0x8);
    u32 t11 = (u32)(v22 & 0x3Eu);
    u32 t12 = (u32)(v21 | t11);
    At<u32>((void*)t10, 0x4) = t12;
    u32 v23 = At<u32>((void*)m0, 0x8);
    u32 t13 = (u32)(v23 - 0x1u);
    At<u32>((void*)m0, 0x8) = t13;
    if (!((u64)(u64)m0 == 0)) {
        if ((s32)v23 <= (s32)0x1u) {
            u64 v24 = At<u64>((void*)m0, 0x0);  // warm 1
            u64 v25 = At<u64>((void*)v24, 0x8);  // warm 1
            ((void (*)(void*))v25)(m0);  // warm 1
        }
    }
    return m0;
}
