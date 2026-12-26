// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 FillBytes(u64, u64, u64) __asm__("_Z9FillBytesPvjm");
u64 InitEC4AC4(void*, u64, u64) __asm__("_Z10InitEC4AC4P9ObjEC4AC4PhS1_");

struct ObjEC49BC {
    u32 mUnk00;  // 0x00
    u8 mPad04[0xC];
    u64 mUnk10;  // 0x10
};

struct Arg1_EC49BC {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u64 Fn_7100EC49BC(ObjEC49BC* self, Arg1_EC49BC* a1, u64 a2, u64 a3) __asm__("Fn_7100EC49BC");

// 0x7100EC49BC
u64 Fn_7100EC49BC(ObjEC49BC* self, Arg1_EC49BC* a1, u64 a2, u64 a3) {
    u64 v0 = a1->mUnk08;
    u64 r0 = InitEC4AC4(self, v0, a2);
    u8* v1 = (u8*)((u64)(s32)self->mUnk00);
    u8* t0 = (u8*)(v0 + (u64)a2);
    if (v1 != t0) {
        if ((u64)a2 != 0) {  // cold
            u64 l0 = a2;  // cold
            u64 l1 = v0;  // cold
            for (;;) {  // cold
                u64 t1 = l1 & 7;  // cold
                u64 t2 = l1 >> 3;  // cold
                u32 t3 = (u32)(1 << ((u32)t1 & 31));  // cold
                u64 m0;  // cold
                u32 m2;  // cold
                if ((((u32)a3 >> 0) & 1) == 0) {  // cold
                    u64 v2 = self->mUnk10;  // cold
                    u64 t4 = (u64)((u8*)v2) + t2;  // cold
                    u32 t5 = At<u8>(t4, 0) & ~ t3;  // cold
                    m0 = v2;  // cold
                    m2 = t5;  // cold
                } else {
                    u64 v4 = self->mUnk10;  // cold
                    u64 t6 = (u64)((u8*)v4) + t2;  // cold
                    u32 v5 = At<u8>(t6, 0);  // cold
                    m0 = v4;  // cold
                    m2 = v5 | t3;  // cold
                }
                u64 t8 = l0 - 1;  // cold
                u64 t9 = (u64)((u8*)m0) + t2;  // cold
                At<u8>(t9, 0) = (u8)m2;  // cold
                if (l0 == 1) {  // cold
                    break;
                }
                l0 = t8;  // cold
                l1 = (u64)l1 + 0x1;  // cold
            }
        }
        return r0;  // cold
    }
    u64 t10 = v0 & 7;
    u64 m12;
    u64 m13;
    if ((u64)(v0 & 7) == 0) {
        m12 = a2;
        m13 = v0;
    } else {
        u8* v6 = (u8*)self->mUnk10;
        u64 t11 = v0 >> 3;
        u64 t12 = 8 - t10;
        u64 t13 = (u64)((t12 < (u64)a2) ? t12 : (u64)a2);
        u32 t14 = (u32)(0xFFFFFFFFu << ((u32)t13 & 31));
        u64 t15 = (u64)(v6) + t11;
        u32 v7 = At<u8>(t15, 0);
        u64 t16 = t13 + v0;
        u64 t17 = (u64)a2 - t13;
        u32 t19 = (u32)((~t14) << ((u32)t10 & 31));
        u32 t20 = v7 & ~ t19;
        u32 t21 = v7 | t19;
        u32 t22 = (u32)(((u32)((u32)a3 & 1) != 0) ? t21 : t20);
        u64 t23 = (u64)(v6) + t11;
        At<u8>(t23, 0) = (u8)t22;
        m12 = t17;
        m13 = t16;
    }
    u64 t24 = (u64)((u64)((u64)m12 + 0x7) >> 3);
    u64 v8 = self->mUnk10;
    u64 t25 = v8 + (m13 >> 3);
    u32 t26 = (u32)(((u32)((u32)a3 & 1) != 0) ? 0xFFu : 0);
    return FillBytes(t25, (u64)t26, t24);
}
