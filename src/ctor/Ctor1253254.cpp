// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BE490[] __asm__("g_71017BE490");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1253254 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xA8];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x4];
    u64 mUnkE8;  // 0xE8
};

u32 Init1253254(Obj1253254* self, u64 a1, u64 a2, u8* a3, u8* a4);

// 0x7101253254
u32 Init1253254(Obj1253254* self, u64 a1, u64 a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0x260];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (t0 != 0xD8u) {
        return 0x0;
    } else {
        u64 v1 = self->mUnk30;
        u32 v2 = At<u32>(a3, 0x0);
        u32 v3 = At<u32>((void*)v1, 0x98);
        u32 m7;
        if ((u32)(v3 & v2) != 0) {
            u64 v4 = self->mUnk20;
            At<u32>(frame, 0xA0) = 0x0;
            u64 v5 = At<u64>((void*)v4, 0x38);
            At<u64>(frame, 0x90) = 0x0;
            At<u64>(frame, 0x98) = 0x0;
            At<u64>(frame, 0x80) = v4;
            At<u64>(frame, 0x88) = 0x0;
            Fn_memcpy((frame + 0xB8), v5, 0x30);
            u64 v6 = At<u64>(a4, 0x20);
            At<u8>(frame, 0xE8) = 0x1;
            u32 v7 = At<u32>((void*)v4, 0x18);
            At<u8>(frame, 0xF0) = 0x1;
            At<u64>(frame, 0x18) = 0x0;
            At<u64>(frame, 0x20) = 0x0;
            At<u32>(frame, 0x28) = 0x0;
            At<u32>(frame, 0xEC) = v7;
            At<u64>(frame, 0x8) = v6;
            At<u64>(frame, 0x10) = 0x0;
            u64 v8 = At<u64>((void*)v6, 0x38);
            Fn_memcpy((frame + 0x40), v8, 0x30);
            At<u8>(frame, 0x70) = 0x1;
            u32 v9 = At<u32>((void*)v6, 0x18);
            At<void*>(frame, 0xF8) = G_71017BE490;
            At<void*>(frame, 0x100) = self;
            At<u8>(frame, 0x78) = 0x1;
            At<u32>(frame, 0x128) = 0x0;
            At<u64>(frame, 0x110) = 0x0;
            At<u32>(frame, 0x74) = v9;
            u64 v10 = At<u64>(frame, 0xEC);
            At<u64>(frame, 0x174) = v10;
            At<u64>(frame, 0x118) = 0x0;
            At<u64>(frame, 0x120) = 0x0;
            Fn_memcpy((frame + 0x140), (u64)(u64)(frame + 0xB8), 0x30);
            At<u8>(frame, 0x170) = 0x1;
            At<u64>(frame, 0x198) = 0x0;
            u64 t1 = (u64)((u64)(u64)((frame + 0x130)));
            if (!(((v4 < (u64)(u64)((frame + 0xA0))) ? v4 >= (u64)(u64)((frame + 0x80)) : 0)))  // cold
                t1 = (u64)(v4);  // cold
            At<u32>(frame, 0x1A0) = 0x0;
            At<u64>(frame, 0x108) = t1;
            u64 v11 = At<u64>(frame, 0x74);
            At<u64>(frame, 0x188) = 0x0;
            At<u64>(frame, 0x190) = 0x0;
            At<u64>(frame, 0x1EC) = v11;
            Floats4f r3 = Fn_memcpy((frame + 0x1B8), (u64)(u64)(frame + 0x40), 0x30);
            At<u8>(frame, 0x1E8) = 0x1;
            u64 t2 = (u64)(((v6 < (u64)(u64)((frame + 0x28))) ? v6 >= (u64)(u64)((frame + 0x8)) : 0) ? (u64)(u64)((frame + 0x1A8)) : v6);
            At<u64>(frame, 0x180) = t2;
            u64 v12 = (u64)(s32)self->mUnkE0;
            u32 m4;
            if ((u32)v12 == 0) {
                m4 = 0x0;
            } else {
                u64 v13 = self->mUnkE8;
                u64 t3 = (u64)(v12 << 4);
                u32 m0;
                f32 l0 = r3.f0;
                f32 l1 = r3.f1;
                f32 l2 = r3.f2;
                f32 l3 = r3.f3;
                u64 l4 = t3;
                u64 l5 = (u64)((u64)v13 + 0x8);
                for (;;) {
                    u64 v14 = At<u64>((void*)l5, 0x0);
                    u64 v15 = At<u64>((void*)v14, 0x0);
                    u64 v16 = At<u64>((void*)v15, 0x20);
                    u64 r4 = ((u64 (*)(u64, u64, void*))v16)(v14, a1, (frame + 0xF8));
                    if ((((u32)r4 >> 0) & 1) == 0) {
                        m0 = 0x1;
                        break;
                    } else {
                        u64 t4 = (u64)(l4 - 0x10ull);
                        if (l4 != 0x10ull) {
                            f32 nl0 = 0.0f;
                            f32 nl1 = 0.0f;
                            f32 nl2 = 0.0f;
                            f32 nl3 = 0.0f;
                            u64 nl4 = t4;
                            u64 nl5 = (u64)((u64)l5 + 0x10);
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m0 = 0x0;
                            break;
                        }
                    }
                }
                m4 = m0;
            }
            m7 = m4;
        } else {
            m7 = 0x0;
        }
        return m7;
    }
}
