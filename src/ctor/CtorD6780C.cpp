// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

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

Result Fn_7100B526E0(u64, u32, void*) __asm__("Fn_7100B526E0");
Pair2 Fn_7100D67918(u64, void*) __asm__("Fn_7100D67918");
Result Fn_7100D68F80(u64, u64) __asm__("Fn_7100D68F80");
Result Fn_7100D693A4(u64, u64, u64) __asm__("Fn_7100D693A4");

struct ObjD6780C {
    u8 mData[1];
};

u64 InitD6780C(ObjD6780C* self, u8* a1, u8* a2, u64 a3);

// 0x7100D6780C
u64 InitD6780C(ObjD6780C* self, u8* a1, u8* a2, u64 a3) {
    alignas(16) u8 loc20[0x20];
    alignas(8) u8 loc8[0x18];
    u32 v0 = At<u32>(a2, 0x0);
    u64 t0 = (u64)(self) + 0x16B8ull;
    u32 v1 = (u32)At<u8>((void*)t0, 0x0);
    u32 t1 = (u32)((v1 == 0x0u) ? 0x0u : v0);
    u64 t2 = (u64)((u64)(s64)(s32)t1 * (u64)(s64)(s32)0x168u);
    u64 t3 = (u64)((u8*)self + 0x38) + t2;
    u64 v2 = At<u64>((void*)t3, 0x0);
    u64 m14;
    if (v2 == 0) {
        m14 = v2;
    } else {
        u64 t4 = (u64)(s32)t1;
        u64 m10;
        if ((u64)a3 == 0) {
            u64 v3 = At<u64>(a1, 0x0);  // cold
            new ((loc8 + 0x0)) Result(Fn_7100D68F80(v2, v3));  // cold
            u32 v4 = (u32)At<u8>(loc8, 0x10);  // cold
            u64 m1;  // cold
            if (v4 == 0) {  // cold
                m1 = 0x0;
            } else {  // cold
                At<u32>(loc20, 0x0) = t1;
                At<u8>(loc20, 0x18) = 0x1;
                u64 v5 = At<u64>(loc8, 0x0);
                u64 v6 = At<u64>(loc8, 0x8);
                At<u64>(loc20, 0x8) = v5;
                At<u64>(loc20, 0x10) = v6;
                u64 t5 = (u64)((u64)(u64)((u8*)self + 0x38) + (u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0x168u);
                u64 t6 = (u64)(t5 + 0x10ull);
                Pair2 p1 = Fn_7100D67918(t6, (loc20 + 0x8));
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                u64 v7 = At<u64>((void*)t5, 0x18);
                u64 v8 = (u64)(s32)At<u32>((void*)t5, 0x10);
                u64 t7 = (u64)(v7 + (v8 << 4));
                u64 v9 = At<u64>((void*)t5, 0x28);
                u64 v10 = (u64)(s32)At<u32>((void*)t5, 0x20);
                u64 t8 = (u64)(v9 + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x18u);
                u64 m0;
                if ((t7 != r1) ? t8 != y1 : 0) {
                    u64 v11 = At<u64>((void*)y1, 0x0);
                    m0 = v11;
                } else {
                    m0 = 0x0;
                }
                m1 = m0;
            }
            m10 = m1;  // cold
        } else {
            u64 t9 = (u64)((Stride<4>*)(u64)a3 + t4);
            u64 v12 = At<u64>(a1, 0x0);
            u32 v13 = At<u32>((void*)t9, 0x18);
            new ((loc8 + 0x0)) Result(Fn_7100D693A4(v2, v12, (u64)v13));
            u32 v14 = (u32)At<u8>(loc8, 0x8);
            u64 m6;
            if (v14 == 0) {
                m6 = 0x0;
            } else {
                new ((loc20 + 0x0)) Result(Fn_7100B526E0(a3, (u64)t1, (loc8 + 0x0)));
                At<u8>(loc20, 0x18) = 0x1;
                u64 t10 = (u64)((u64)(u64)((u8*)self + 0x38) + (u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0x168u);
                u64 t11 = (u64)(t10 + 0x10ull);
                Pair2 p4 = Fn_7100D67918(t11, (loc20 + 0x8));
                u64 r4 = p4.x;
                u64 y4 = p4.y;
                u64 v15 = At<u64>((void*)t10, 0x18);
                u64 v16 = (u64)(s32)At<u32>((void*)t10, 0x10);
                u64 t12 = (u64)(v15 + (v16 << 4));
                u64 v17 = At<u64>((void*)t10, 0x28);
                u64 v18 = (u64)(s32)At<u32>((void*)t10, 0x20);
                u64 t13 = (u64)(v17 + (u64)(s64)(s32)(u32)v18 * (u64)(s64)(s32)0x18u);
                u64 m5;
                if ((t12 != r4) ? t13 != y4 : 0) {
                    u64 v19 = At<u64>((void*)y4, 0x0);
                    m5 = v19;
                } else {
                    m5 = 0x0;
                }
                m6 = m5;
            }
            m10 = m6;
        }
        m14 = m10;
    }
    return m14;
}
