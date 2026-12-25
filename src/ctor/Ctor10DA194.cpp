// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj10DA194 {
    u8 mPad0[0x48];
    u32 mUnk48;  // 0x48
};

u64 Init10DA194(Obj10DA194* self, u64 a1, u8* a2);

// 0x71010DA194
u64 Init10DA194(Obj10DA194* self, u64 a1, u8* a2) {
    u32 v0 = self->mUnk48;
    u64 m31;
    u64 m30;
    if ((u32)(v0 + 0x1u) == 0) {
        m31 = 0x0;  // cold
        m30 = a1;  // cold
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 v1 = At<u64>((u8*)t1 + (u64)0x570160ull, 0x0);
        u64 m23;
        u64 m22;
        if (v1 == 0) {
            m23 = 0x0;  // warm 1
            m22 = a1;  // warm 1
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m15;
            u64 m14;
            if (v2 != v0) {
                m15 = 0x0;  // warm 1
                m14 = a1;  // warm 1
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m7;
                u64 m6;
                if (t3 != 0x2u) {
                    m7 = 0x0;  // warm 1
                    m6 = a1;  // warm 1
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    Pair2 p0 = ((Pair2 (*)(u64))v5)(v1);
                    u64 r0 = p0.x;
                    u64 y0 = p0.y;
                    u64 m0;
                    if ((u32)r0 != 0xD5DCB013u) {
                        m0 = 0x0;  // warm 1
                    } else {
                        m0 = v1;
                    }
                    m7 = m0;
                    m6 = y0;
                }
                m15 = m7;
                m14 = m6;
            }
            m23 = m15;
            m22 = m14;
        }
        m31 = m23;
        m30 = m22;
    }
    u32 v6 = At<u32>((void*)m31, 0x204);
    u64 m54;
    if ((u32)(v6 + 0x1u) != 0) {
        m54 = (u64)v6;
    } else {
        u64 v7 = (u64)(s32)At<u32>((void*)m31, 0x108);
        u64 m47;
        if ((u32)v7 != 0) {
            u64 v8 = At<u64>((void*)m31, 0x1C8);  // warm 1
            u64 t4 = (u64)(v8 + (v7 << 5));  // warm 1
            u64 m39;  // warm 1
            u64 l0 = (u64)v6;  // warm 1
            u64 l1 = m30;  // warm 1
            u64 l2 = t4;  // warm 1
            for (;;) {  // warm 1
                u64 v9 = At<u64>((void*)m31, 0x1C8);  // warm 1
                if (l2 == v9) {  // warm 1
                    u32 v10 = At<u32>((void*)m31, 0xC0);  // warm 1
                    u64 t5 = (u64)((u64)v10 & 0x1FFFFull);  // warm 1
                    u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);  // warm 1
                    u64 v11 = At<u64>((u8*)t6 + (u64)0x570160ull, 0x0);  // warm 1
                    u64 v12 = At<u64>((void*)v11, 0x0);  // warm 1
                    u64 v13 = At<u64>((void*)v12, 0x10);  // warm 1
                    ((void (*)(u64))v13)(v11);  // warm 1
                    u32 v14 = At<u32>((void*)v11, 0x120);  // warm 1
                    m39 = (u64)v14;  // warm 1
                    break;
                } else {
                    u64 v15 = At<u64>((void*)l2, -0x20);  // warm 1
                    u64 v16 = At<u64>((void*)l2, -0x18);  // warm 1
                    u64 v17 = At<u64>((void*)l2, -0x10);  // warm 1
                    u64 t8 = (u64)(v15 + (u64)((s64)v17 >> 1));  // warm 1
                    u64 m33;  // warm 1
                    if ((((u32)v17 >> 0) & 1) == 0) {  // warm 1
                        m33 = v16;  // warm 1
                    } else {
                        u64 v18 = At<u64>((void*)t8, 0x0);  // warm 1
                        u64 v19 = At<u64>((u8*)v18 + (u64)v16, 0x0);  // warm 1
                        m33 = v19;  // warm 1
                    }
                    Pair2 p2 = ((Pair2 (*)(u64, u64))m33)(t8, a1);  // warm 1
                    u64 r2 = p2.x;  // warm 1
                    u64 y2 = p2.y;  // warm 1
                    if ((u32)((u32)r2 + 0x1u) != 0) {  // warm 1
                        m39 = r2;  // warm 1
                        break;
                    } else {
                        u64 nl0 = r2;  // warm 1
                        u64 nl1 = y2;  // warm 1
                        u64 nl2 = (u64)((u64)l2 - 0x20);  // warm 1
                        l0 = nl0;  // warm 1
                        l1 = nl1;  // warm 1
                        l2 = nl2;  // warm 1
                        continue;
                    }
                }
            }
            m47 = m39;  // warm 1
        } else {
            u32 v20 = At<u32>((void*)m31, 0xC0);
            u64 t10 = (u64)((u64)v20 & 0x1FFFFull);
            u64 t11 = (u64)((Stride<16>*)(u64)a1 + t10);
            u64 v21 = At<u64>((u8*)t11 + (u64)0x570160ull, 0x0);
            u64 v22 = At<u64>((void*)v21, 0x0);
            u64 v23 = At<u64>((void*)v22, 0x10);
            ((void (*)(u64))v23)(v21);
            u32 v24 = At<u32>((void*)v21, 0x120);
            m47 = (u64)v24;
        }
        m54 = m47;
    }
    At<u32>(a2, 0x24C) = (u32)m54;
    return m54;
}
