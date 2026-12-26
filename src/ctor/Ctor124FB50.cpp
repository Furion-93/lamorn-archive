// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Free(u64) __asm__("_Z4FreePv");

struct Obj124FB50 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

u64 Init124FB50(Obj124FB50* self, u64 a1);

// 0x710124FB50
u64 Init124FB50(Obj124FB50* self, u64 a1) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)(s32)self->mUnk00;
    u64 t0 = (u64)&((f32*)(v0))[v1];
    u64 m6;
    if ((s32)(u32)v1 < (s32)1) {
        m6 = v0;
    } else {
        u64 t1 = v1 & 0x3FFFFFFFFFFFFFFFull;
        u64 m0;
        u64 l0 = v0;
        u64 l1 = t1;
        for (;;) {
            u64 t2 = l1 >> 1;
            u64 t3 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
            u64 t4 = l1 + t3;
            u8* t5 = (u8*)((u64)&((f32*)(l0))[t2]);
            u32 v2 = At<u32>(t5, 0);
            u64 t6 = (u64)((v2 < (u32)a1) ? t4 : t2);
            u64 t7 = (u64)((v2 < (u32)a1) ? (u64)(t5 + 0x4) : l0);
            if ((s64)t6 > (s64)0) {
                l0 = t7;
                l1 = t6;
                continue;
            }
            m0 = t7;
            break;
        }
        m6 = m0;
    }
    u64 m25;
    if ((u8*)t0 == (u8*)m6) {
        m25 = (u64)self;
    } else {
        u32 v3 = At<u32>((void*)m6, 0);
        u64 m19;
        if (v3 <= (u32)a1) {
            u64 t8 = m6 - v0;
            At<void*>(frame, 0x8) = self;
            u64 t9 = (u64)((s64)t8 >> 2);
            u64 m11;
            if (t0 == (u64)((u8*)m6 + 0x4)) {
                m11 = t9;
            } else {
                u64 l2 = t9;
                for (;;) {
                    u64 t10 = (u64)((u64)((u8*)v0 + 0x4) + (l2 << 2));
                    u32 v4 = At<u32>((void*)t10, 0);
                    At<u32>((void*)t10, -4) = v4;
                    u8* v5 = At<u8*>(frame, 0x8);
                    u8* t11 = (u8*)(t10 + 4);
                    u64 v6 = At<u64>(v5, 0x8);
                    u64 v7 = (u64)(s32)At<u32>(v5, 0);
                    u8* t12 = (u8*)((u64)&((f32*)(v6))[v7]);
                    if (t11 == t12) {
                        break;
                    }
                    l2 = (u64)(u8*)l2 + 0x1;
                }
                m11 = (u64)(u8*)l2 + 0x1;
            }
            u8* v8 = At<u8*>(frame, 0x8);
            At<u32>(v8, 0) = (u32)m11;
            u64 v9 = At<u64>(v8, 0x18);
            u64 t13 = (u64)&((Stride<16>*)(v9))[t9];
            u64 v10 = At<u64>((void*)t13, 0x8);
            u64 r0 = Free(v10);
            u64 v11 = At<u64>(v8, 0x18);
            u64 t14 = t13 + 0x10ull;
            u64 t15 = t13 - v11;
            u64 v12 = (u64)(s32)At<u32>(v8, 0x10);
            u8* t16 = (u8*)((u64)&((Stride<16>*)(v11))[v12]);
            u64 t17 = (u64)((s64)t15 >> 4);
            u64 m17;
            if (t16 == (u8*)t14) {
                m17 = t17;
            } else {
                u64 t18 = (u64)&((Stride<16>*)(v11))[t17];
                u64 t19 = t18 + 8;
                u64 l3 = t19;
                u64 l4 = t17;
                u64 l5 = t14;
                for (;;) {
                    u32 v13 = At<u32>((void*)l5, 0);
                    At<u32>((void*)l3, -8) = v13;
                    u32 v14 = At<u32>((void*)l5, 0x4);
                    At<u32>((void*)l3, -4) = v14;
                    u64 v15 = At<u64>((void*)l5, 0x8);
                    At<u64>((void*)l3, 0) = v15;
                    u8* v16 = At<u8*>(frame, 0x8);
                    At<u64>((void*)l5, 0) = 0;
                    At<u64>((void*)l5, 0x8) = 0;
                    u64 v17 = At<u64>(v16, 0x18);
                    u64 v18 = (u64)(s32)At<u32>(v16, 0x10);
                    u8* t20 = (u8*)((u64)&((Stride<16>*)(v17))[v18]);
                    if ((u8*)((u8*)l5 + 0x10) != t20) {
                        u64 nl3 = (u64)(u8*)l3 + 0x10;
                        u64 nl4 = (u64)(u8*)l4 + 0x1;
                        u64 nl5 = (u64)(u8*)l5 + 0x10;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    }
                    break;
                }
                m17 = (u64)(u8*)l4 + 0x1;
            }
            u8* v19 = At<u8*>(frame, 0x8);
            At<u32>(v19, 0x10) = (u32)m17;
            m19 = r0;
        } else {
            m19 = (u64)self;
        }
        m25 = m19;
    }
    return m25;
}
