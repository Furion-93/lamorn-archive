// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100504540(u64, void*, void*, f32) __asm__("Fn_7100504540");
void Fn_7100B34714(void*, u64, u64) __asm__("Fn_7100B34714");

struct ObjC7A3B8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x8];
    f32 mUnk24;  // 0x24
};

void Fn_7100C7A3B8(ObjC7A3B8* self, u64 a1, u64 a2) __asm__("Fn_7100C7A3B8");

// 0x7100C7A3B8
void Fn_7100C7A3B8(ObjC7A3B8* self, u64 a1, u64 a2) {
    alignas(4) u8 loc4[0x24];
    alignas(4) u8 loc28[0x4];
    alignas(4) u8 loc2C[0x4];
    u64 v0 = self->mUnk08;
    f32 v1 = self->mUnk24;
    u32 v2 = At<u32>((void*)v0, 0x18);
    u64 t0 = (u64)((u64)v2 - 0x1ull);
    u32 m2;
    f32 l0 = 0.0f;
    u64 l1 = t0;
    u64 l2 = (u64)v2;
    for (;;) {  // warm
        u32 t1 = (u32)((u32)l2 - 0x1u);  // warm 10
        if ((s32)(u32)l2 < (s32)0x1u) {  // warm 10
            m2 = 0x0;  // warm 10
            break;  // warm 10
        } else {
            u64 v3 = At<u64>((void*)v0, 0x20);  // warm 10
            u64 t2 = (u64)&((f32*)(v3))[(u64)(u32)(u32)l1];  // warm 10
            f32 v4 = At<f32>((void*)t2, 0x0);  // warm 10
            f32 t3 = l0 + v4;  // warm 10
            if (!(t3 >= v1)) {  // warm 10
                f32 nl0 = t3;  // warm 10
                u64 nl1 = (u64)(u64)(u8*)l1 - 0x1;  // warm 10
                u64 nl2 = (u64)t1;  // warm 10
                l0 = nl0;  // warm 10
                l1 = nl1;  // warm 10
                l2 = nl2;  // warm 10
                continue;  // warm 10
            } else {
                m2 = t1;  // warm 10
                break;  // warm 10
            }
        }
    }
    u32 v5 = self->mUnk18;
    u64 m9;
    u64 m6;
    u32 m8;
    u64 m11;
    u64 m10;
    if ((s32)v5 > (s32)m2) {
        At<void*>(loc4, 0x1C) = self;  // warm 300
        At<u64>(loc4, 0x4) = a1;  // warm 300
        At<u32>(loc4, 0x0) = v5;  // warm 300
        At<u64>(loc4, 0xC) = a2;  // warm 300
        At<u64>(loc4, 0x14) = (u64)m2;  // warm 300
        Fn_7100B34714(self, a1, (u64)m2);  // warm 300
        u32 v6 = At<u32>(loc4, 0x0);  // warm 300
        u64 v7 = At<u64>(loc4, 0xC);  // warm 300
        u64 v8 = At<u64>(loc4, 0x14);  // warm 300
        u64 v9 = At<u64>(loc4, 0x1C);  // warm 300
        u64 v10 = At<u64>(loc4, 0x4);  // warm 300
        m9 = v7;  // warm 300
        m6 = v9;  // warm 300
        m8 = v6;  // warm 300
        m11 = v8;  // warm 300
        m10 = v10;  // warm 300
    } else {
        m9 = a2;
        m6 = (u64)(u64)self;
        m8 = v5;
        m11 = (u64)m2;
        m10 = a1;
    }
    u64 v11 = At<u64>((void*)m9, 0x0);
    if (!(v11 == 0)) {
        u32 v12 = At<u32>((void*)v11, 0x8);
        if (!(v12 != 0x33EA5CB6u)) {
            u32 v13 = At<u32>((void*)v11, 0xC);
            u32 v14 = At<u32>((void*)m6, 0x84);
            f32 t4 = ((s32)m8 > (s32)(u32)m11) ? 1.0f : 0.0f;
            At<u32>(loc28, 0x0) = v14;
            At<u32>(loc2C, 0x0) = v13;
            Fn_7100504540(m10, (loc28 + 0x0), (loc2C + 0x0), t4);
        }
    }
}
