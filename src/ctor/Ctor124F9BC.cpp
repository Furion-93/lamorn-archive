// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj124F9BC {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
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
    if ((s32)(u32)v1 < (s32)0x1u) {
        m7 = v0;
        m6 = a1;
    } else {
        u64 t1 = (u64)&((f32*)(v1))[v1];
        u32 v2 = At<u32>(a1, 0x0);
        u64 t2 = (u64)(t1 << 2);
        u64 t3 = (u64)(((unsigned __int128)(u64)t2 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u64 t4 = (u64)(t3 >> 4);
        u64 m0;
        u64 l0 = v0;
        u64 l1 = t4;
        for (;;) {
            u64 t5 = (u64)(l1 >> 1);
            u64 t6 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
            u64 t7 = (u64)(l1 + t6);
            u64 t8 = (u64)(l0 + t5 * 0x14ull);
            u32 v3 = At<u32>((void*)t8, 0x0);
            u64 rt0 = t8 + 0x14;
            u64 t9 = (u64)((v3 < v2) ? t7 : t5);
            u64 t10 = (u64)((v3 < v2) ? rt0 : l0);
            if ((s64)t9 > (s64)0x0ull) {
                u64 nl0 = t10;
                u64 nl1 = t9;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m0 = t10;
                break;
            }
        }
        m7 = m0;
        m6 = a1;
    }
    u64 m67;
    if ((u8*)t0 == (u8*)m7) {
        m67 = (u64)(u64)self;
    } else {
        u32 v4 = At<u32>((void*)m6, 0x0);
        u32 v5 = At<u32>((void*)m7, 0x0);
        u64 m38;
        if (v4 >= v5) {
            u64 t11 = (u64)(m7 - v0);
            At<void*>(frame, 0x8) = self;
            u64 t12 = (u64)((s64)t11 >> 2);
            u64 t13 = (u64)(t12 * 0xCCCCCCCCCCCCCCCDull);
            u64 m22;
            if (t0 == (u64)(u64)((u8*)m7 + 0x14)) {
                m22 = t13;
            } else {
                u64 l2 = (u64)(u64)(u8*)m7 + 0x14;
                u64 l3 = t13;
                for (;;) {
                    u64 v6 = At<u64>((void*)l2, 0x0);
                    u64 v7 = At<u64>((void*)l2, 0x8);
                    At<u64>((void*)l2, -0x14) = v6;
                    u32 v8 = At<u32>((void*)l2, 0x10);
                    At<u64>((void*)l2, -0xC) = v7;
                    At<u32>((void*)l2, -0x4) = v8;
                    u64 v9 = At<u64>(frame, 0x8);
                    u64 v10 = At<u64>((void*)v9, 0x8);
                    u64 v11 = (u64)(s32)At<u32>((void*)v9, 0x0);
                    u64 t14 = (u64)(v10 + (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x14u);
                    if ((u8*)((u8*)l2 + 0x14) != (u8*)t14) {
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x14;
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
                m22 = (u64)(u64)(u8*)l3 + 0x1;
            }
            u64 v12 = At<u64>(frame, 0x8);
            At<u32>((void*)v12, 0x0) = (u32)m22;
            u64 v13 = At<u64>((void*)v12, 0x18);
            u64 t15 = (u64)&((Stride<16>*)(v13))[t13];
            u64 v14 = At<u64>((void*)t15, 0x8);
            u64 r0 = Fn_Free(v14);
            u64 v15 = At<u64>((void*)v12, 0x18);
            u64 t16 = (u64)(t15 + 0x10ull);
            u64 t17 = (u64)(t15 - v15);
            u64 v16 = (u64)(s32)At<u32>((void*)v12, 0x10);
            u64 t18 = (u64)&((Stride<16>*)(v15))[v16];
            u64 t19 = (u64)((s64)t17 >> 4);
            u64 m28;
            if ((u8*)t18 == (u8*)t16) {
                m28 = t19;
            } else {
                u64 t20 = (u64)&((Stride<16>*)(v15))[t19];
                u64 t21 = (u64)(t20 + 0x8ull);
                u64 l4 = t21;
                u64 l5 = t19;
                u64 l6 = t16;
                for (;;) {
                    u32 v17 = At<u32>((void*)l6, 0x0);
                    At<u32>((void*)l4, -0x8) = v17;
                    u32 v18 = At<u32>((void*)l6, 0x4);
                    At<u32>((void*)l4, -0x4) = v18;
                    u64 v19 = At<u64>((void*)l6, 0x8);
                    At<u64>((void*)l4, 0x0) = v19;
                    u64 v20 = At<u64>(frame, 0x8);
                    At<u64>((void*)l6, 0x0) = 0x0;
                    At<u64>((void*)l6, 0x8) = 0x0;
                    u64 v21 = At<u64>((void*)v20, 0x18);
                    u64 v22 = (u64)(s32)At<u32>((void*)v20, 0x10);
                    u64 t22 = (u64)&((Stride<16>*)(v21))[v22];
                    if ((u8*)((u8*)l6 + 0x10) != (u8*)t22) {
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x10;
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x1;
                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x10;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        break;
                    }
                }
                m28 = (u64)(u64)(u8*)l5 + 0x1;
            }
            u64 v23 = At<u64>(frame, 0x8);
            At<u32>((void*)v23, 0x10) = (u32)m28;
            m38 = r0;
        } else {
            m38 = (u64)(u64)self;
        }
        m67 = m38;
    }
}
