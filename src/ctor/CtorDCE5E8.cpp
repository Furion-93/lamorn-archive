// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101786910[] __asm__("g_7101786910");

struct ObjDCE5E8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u32 mUnk20;  // 0x20
};

u64 InitDCE5E8(ObjDCE5E8* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5);

// 0x7100DCE5E8
u64 InitDCE5E8(ObjDCE5E8* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    alignas(16) u8 frame[0x20];
    u64 m11;
    if ((u32)a4 != 0x15u) {
        u64 v0 = self->mUnk08;
        At<u64>(frame, 0x18) = 0x0;
        At<u64>(frame, 0x0) = a2;
        u64 v1 = At<u64>((void*)v0, 0x0);
        At<u32>(frame, 0x8) = (u32)a3;
        At<u32>(frame, 0xC) = (u32)a4;
        At<u64>(frame, 0x10) = a5;
        u64 v2 = At<u64>((void*)v1, 0x60);
        bool r0 = ((bool (*)(u64, u64, void*))v2)(v0, 0x17, (frame + 0x18));
        u64 m4;
        if (!r0) {
            m4 = 0x0;
        } else {
            u64 v3 = At<u64>(frame, 0x18);
            u64 v4 = At<u64>(frame, 0x0);
            u32 v5 = At<u32>(frame, 0x8);
            u32 v6 = At<u32>(frame, 0xC);
            u64 v7 = At<u64>(frame, 0x10);
            u64 v8 = At<u64>((void*)v3, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x10);
            u64 r1 = ((u64 (*)(u64, void*, u64, u64, u64, u64))v9)(v3, a1, v4, (u64)v5, (u64)v6, v7);
            m4 = r1;
        }
        m11 = m4;
    } else {
        u64 v10 = self->mUnk08;
        u64 t0 = (u64)((u64)(u64)((u8*)a1 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
        u64 t1 = (u64)(((u64)a2 > 0x8ull) ? (u64)a2 : 0x8ull);
        u64 v11 = At<u64>((void*)v10, 0x0);
        u64 t2 = (u64)(t0 + 0x18ull);
        u64 v12 = At<u64>((void*)v11, 0x28);
        u64 r2 = ((u64 (*)(u64, u64, u64, u64, u64))v12)(v10, t2, t1, a3, 0xFF);
        u64 m6;
        if (r2 != 0) {
            u64 t3 = (u64)(r2 + t2);
            u64 t4 = (u64)(r2 + t0);
            At<void*>((void*)t3, -0x10) = (u8*)self + 0x20;
            At<void*>((void*)t4, 0x0) = G_7101786910;
            u32 v13 = self->mUnk20;
            u32 t5 = (u32)((u32)r2 - v13);
            At<u32>((void*)t4, 0x10) = t5;
            At<u32>((void*)t4, 0x14) = (u32)(u64)(u64)a1;
            m6 = t4;
        } else {
            m6 = r2;
        }
        m11 = m6;
    }
    return m11;
}
