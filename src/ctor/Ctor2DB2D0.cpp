// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710019FB2C(u64, u64, void*, void*, void*, u64, u64, f32) __asm__("Fn_710019FB2C") NOCAPTURE;
u64 Fn_71002DB3D0(void*, void*) __asm__("Fn_71002DB3D0");

struct Obj2DB2D0 {
    u8 mData[1];
};

u64 Fn_71002DB2D0(Obj2DB2D0* self, u8* a1, u8* a2, f32 f0) __asm__("Fn_71002DB2D0");

// 0x71002DB2D0
u64 Fn_71002DB2D0(Obj2DB2D0* self, u8* a1, u8* a2, f32 f0) {
    alignas(4) u8 loc2C[0x4];
    u64 v0 = At<u64>(a1, 0xA8);
    u32 v1 = At<u32>((void*)v0, 0x10);
    if ((u32)(v1 + 0x1u) == 0) {
        return Fn_71002DB3D0(self, a2);
    } else {
        u64 v2 = At<u64>((void*)v0, 0x0);
        u64 v3 = (u64)(s32)At<u32>((void*)v2, 0x0);
        if ((u32)v3 == 0) {
            return Fn_71002DB3D0(self, a2);
        } else {
            u64 v4 = At<u64>((void*)v2, 0x8);
            u64 t0 = (u64)(v3 << 3);
            u8* l1 = (u8*)(v4);
            u8* e0 = (u8*)((u64)(l1 + (t0)));
            for (;;) {
                u64 v5 = At<u64>(l1, 0x0);
                u64 t1 = (u64)((u8*)v5) + 0x23624ull;
                u32 v6 = At<u32>((void*)t1, 0x0);
                if (v6 == v1) {
                    At<u32>(loc2C, 0x0) = 0x0;  // warm 1
                    f32 m0;  // warm 1
                    u64 m1;  // warm 1
                    u8* l3 = (u8*)(v4);  // warm 1
                    u8* e2 = (u8*)((u64)(l3 + (t0)));
                    for (;;) {  // warm 1
                        u64 v7 = At<u64>(l3, 0x0);  // warm 1
                        u64 t2 = (u64)((u8*)v7) + 0x23624ull;  // warm 1
                        u32 v8 = At<u32>((void*)t2, 0x0);  // warm 1
                        if (v8 == v1) {  // warm 1
                            u64 r2 = Fn_710019FB2C(v0, v7, a2, (loc2C + 0x0), (u8*)v0 + 0xBF0, 0x1, 0x0, 0.0f);  // warm 1
                            f32 v9 = At<f32>(loc2C, 0x0);  // warm 1
                            f32 t3 = ((u32)r2 == 0x0u) ? v9 : 0.0f;  // warm 1
                            m0 = t3;  // warm 1
                            m1 = r2;  // warm 1
                            break;
                        } else {
                            u8* nl3 = l3 + 0x8;
                            if (nl3 != e2) {  // cold
                                l3 = nl3;  // cold
                                continue;
                            } else {
                                m0 = 0.0f;  // cold
                                m1 = v0;  // cold
                                break;
                            }
                        }
                    }
                    f32 v10 = At<f32>(a2, 0x4);  // cold
                    f32 t5 = v10 - m0;  // cold
                    f32 t6 = t5 + f0;  // cold
                    At<f32>(a2, 0x4) = t6;  // cold
                    return m1;  // cold
                } else {
                    u8* nl1 = l1 + 0x8;
                    if (nl1 != e0) {
                        l1 = nl1;
                        continue;
                    } else {
                        return Fn_71002DB3D0(self, a2);
                    }
                }
            }
        }
    }
}
