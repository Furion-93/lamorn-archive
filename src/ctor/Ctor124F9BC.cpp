// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Free(u64) __asm__("_Z4FreePv");

struct Obj124F9BC {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

void Init124F9BC(Obj124F9BC* self, u8* a1);

// 0x710124F9BC
void Init124F9BC(Obj124F9BC* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)(s32)self->mUnk00;
    u64 t0 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x14u);
    u64 m7;
    void* m6;
    if ((s32)(u32)v1 < (s32)1) {
        m7 = v0;
        m6 = a1;
    } else {
        u64 t1 = (u64)&((f32*)(v1))[v1];
        u32 v2 = At<u32>(a1, 0);
        u64 t2 = t1 << 2;
        u64 t3 = (u64)(((unsigned __int128)(u64)t2 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u64 t4 = t3 >> 4;
        u64 m0;
        u64 l0 = v0;
        u64 l1 = t4;
        for (;;) {
            u64 t5 = l1 >> 1;
            u64 t6 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
            u64 t8 = l0 + t5 * 0x14ull;
            u32 v3 = At<u32>((void*)t8, 0);
            u64 rt0 = t8 + 0x14;
            u64 t9 = (u64)((v3 < v2) ? (l1 + t6) : t5);
            u64 t10 = (u64)((v3 < v2) ? rt0 : l0);
            if ((s64)t9 > (s64)0) {
                l0 = t10;
                l1 = t9;
                continue;
            }
            m0 = t10;
            break;
        }
        m7 = m0;
        m6 = a1;
    }
    u64 m67;
    if ((u8*)t0 == (u8*)m7) {
        m67 = (u64)self;
    } else {
        u32 v4 = At<u32>((void*)m6, 0);
        u32 v5 = At<u32>((void*)m7, 0);
        u64 m38;
        if (v4 >= v5) {
            At<void*>(frame, 0x8) = self;
            u64 t12 = (u64)((s64)(m7 - v0) >> 2);
            u64 t13 = t12 * 0xCCCCCCCCCCCCCCCDull;
            u64 m22;
            if (t0 == (u64)((u8*)m7 + 0x14)) {
                m22 = t13;
            } else {
                u64 l2 = (u64)(u8*)m7 + 0x14;
                u64 l3 = t13;
                for (;;) {
                    u64 v6 = At<u64>((void*)l2, 0);
                    u64 v7 = At<u64>((void*)l2, 0x8);
                    At<u64>((void*)l2, -0x14) = v6;
                    u32 v8 = At<u32>((void*)l2, 0x10);
                    At<u64>((void*)l2, -0xC) = v7;
                    At<u32>((void*)l2, -4) = v8;
                    u8* v9 = At<u8*>(frame, 0x8);
                    u64 v10 = At<u64>(v9, 0x8);
                    u64 v11 = (u64)(s32)At<u32>(v9, 0);
                    u8* t14 = (u8*)((u64)(v10 + (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x14u));
                    if ((u8*)((u8*)l2 + 0x14) != t14) {
                        l2 = (u64)(u8*)l2 + 0x14;
                        l3 = (u64)(u8*)l3 + 0x1;
                        continue;
                    }
                    break;
                }
                m22 = (u64)(u8*)l3 + 0x1;
            }
            u8* v12 = At<u8*>(frame, 0x8);
            At<u32>(v12, 0) = (u32)m22;
            u64 t15 = (u64)&((Stride<16>*)(At<u64>(v12, 0x18)))[t13];
            u64 r0 = Free(At<u64>((void*)t15, 0x8));
            u64 v15 = At<u64>(v12, 0x18);
            u64 t16 = t15 + 0x10ull;
            u64 t17 = t15 - v15;
            u64 v16 = (u64)(s32)At<u32>(v12, 0x10);
            u8* t18 = (u8*)((u64)&((Stride<16>*)(v15))[v16]);
            u64 t19 = (u64)((s64)t17 >> 4);
            u64 m28;
            if (t18 == (u8*)t16) {
                m28 = t19;
            } else {
                u64 t20 = (u64)&((Stride<16>*)(v15))[t19];
                u64 l4 = t20 + 8;
                u64 l5 = t19;
                u64 l6 = t16;
                for (;;) {
                    At<u32>((void*)l4, -8) = At<u32>((void*)l6, 0);
                    At<u32>((void*)l4, -4) = At<u32>((void*)l6, 0x4);
                    At<u64>((void*)l4, 0) = At<u64>((void*)l6, 0x8);
                    u8* v20 = At<u8*>(frame, 0x8);
                    At<u64>((void*)l6, 0) = 0;
                    At<u64>((void*)l6, 0x8) = 0;
                    u64 v21 = At<u64>(v20, 0x18);
                    u64 v22 = (u64)(s32)At<u32>(v20, 0x10);
                    u8* t22 = (u8*)((u64)&((Stride<16>*)(v21))[v22]);
                    if ((u8*)((u8*)l6 + 0x10) != t22) {
                        l4 = (u64)(u8*)l4 + 0x10;
                        l5 = (u64)(u8*)l5 + 0x1;
                        l6 = (u64)(u8*)l6 + 0x10;
                        continue;
                    }
                    break;
                }
                m28 = (u64)(u8*)l5 + 0x1;
            }
            At<u32>(At<u8*>(frame, 0x8), 0x10) = (u32)m28;
            m38 = r0;
        } else {
            m38 = (u64)self;
        }
        m67 = m38;
    }
}
