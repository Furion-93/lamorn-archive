// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_7100B526E0(u64, u32, void*) __asm__("Fn_7100B526E0");
Pair2 Fn_7100D67918(u64, void*) __asm__("Fn_7100D67918");
Result Fn_7100D68F80(u64, u64) __asm__("Fn_7100D68F80");
Result Fn_7100D693A4(u64, u64, u64) __asm__("Fn_7100D693A4");

struct ObjD6780C;

u64 InitD6780C(ObjD6780C* self, u8* a1, u8* a2, u64 a3);

// 0x7100D6780C
u64 InitD6780C(ObjD6780C* self, u8* a1, u8* a2, u64 a3) {
    alignas(16) u8 loc20[0x20];
    alignas(8) u8 loc8[0x18];
    u32 v0 = At<u32>(a2, 0);
    u8* t0 = (u8*)((u64)(self) + 0x16B8ull);
    u32 t1 = (u32)((((u32)At<u8>(t0, 0)) == 0) ? 0 : v0);
    u64 t2 = (u64)((u64)(s64)(s32)t1 * (u64)(s64)(s32)0x168u);
    u8* t3 = (u8*)((u64)((u8*)self + 0x38) + t2);
    u64 v2 = At<u64>(t3, 0);
    u64 m14;
    if (v2 == 0) {
        m14 = v2;
    } else {
        u64 t4 = (u64)(s32)t1;
        u64 m10;
        if ((u64)a3 == 0) {
            new ((loc8 + 0)) Result(Fn_7100D68F80(v2, At<u64>(a1, 0)));  // cold
            u32 v4 = (u32)At<u8>(loc8, 0x10);  // cold
            u64 m1;  // cold
            if (v4 == 0) {  // cold
                m1 = 0;
            } else {  // cold
                At<u32>(loc20, 0) = t1;
                At<u8>(loc20, 0x18) = 1;
                u64 v5 = At<u64>(loc8, 0);
                u64 v6 = At<u64>(loc8, 0x8);
                At<u64>(loc20, 0x8) = v5;
                At<u64>(loc20, 0x10) = v6;
                u64 t5 = (u64)((u64)((u8*)self + 0x38) + (u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0x168u);
                Pair2 p1 = Fn_7100D67918(t5 + 0x10ull, (loc20 + 0x8));
                u64 y1 = p1.y;
                u64 v7 = At<u64>((void*)t5, 0x18);
                u64 v8 = (u64)(s32)At<u32>((void*)t5, 0x10);
                u64 t7 = (u64)(v7 + (v8 << 4));
                u64 v9 = At<u64>((void*)t5, 0x28);
                u64 v10 = (u64)(s32)At<u32>((void*)t5, 0x20);
                u64 t8 = (u64)(v9 + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x18u);
                u64 m0;
                if ((t7 != p1.x) ? t8 != y1 : 0) {
                    m0 = At<u64>((void*)y1, 0);
                } else {
                    m0 = 0;
                }
                m1 = m0;
            }
            m10 = m1;  // cold
        } else {
            u8* t9 = (u8*)((u64)((Stride<4>*)(u64)a3 + t4));
            new ((loc8 + 0)) Result(Fn_7100D693A4(v2, At<u64>(a1, 0), (u64)At<u32>(t9, 0x18)));
            u32 v14 = (u32)At<u8>(loc8, 0x8);
            u64 m6;
            if (v14 == 0) {
                m6 = 0;
            } else {
                new ((loc20 + 0)) Result(Fn_7100B526E0(a3, (u64)t1, (loc8 + 0)));
                At<u8>(loc20, 0x18) = 1;
                u64 t10 = (u64)((u64)((u8*)self + 0x38) + (u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0x168u);
                Pair2 p4 = Fn_7100D67918(t10 + 0x10ull, (loc20 + 0x8));
                u64 y4 = p4.y;
                u64 v15 = At<u64>((void*)t10, 0x18);
                u64 v16 = (u64)(s32)At<u32>((void*)t10, 0x10);
                u64 t12 = (u64)(v15 + (v16 << 4));
                u64 v17 = At<u64>((void*)t10, 0x28);
                u64 v18 = (u64)(s32)At<u32>((void*)t10, 0x20);
                u64 t13 = (u64)(v17 + (u64)(s64)(s32)(u32)v18 * (u64)(s64)(s32)0x18u);
                u64 m5;
                if ((t12 != p4.x) ? t13 != y4 : 0) {
                    m5 = At<u64>((void*)y4, 0);
                } else {
                    m5 = 0;
                }
                m6 = m5;
            }
            m10 = m6;
        }
        m14 = m10;
    }
    return m14;
}
