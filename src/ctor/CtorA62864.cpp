// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFD50[] __asm__("g_71013BFD50");
f32 Fn_71006D9AA0(f32, f32) __asm__("Fn_71006D9AA0");
void Fn_7100A624E8(u64, u64, u64, void*) __asm__("Fn_7100A624E8");
void Fn_7100A629E8(void*, u64) __asm__("Fn_7100A629E8");
u64 Fn_7100A633EC(void*, u64, void*) __asm__("Fn_7100A633EC");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct ObjA62864 {
    u8 mPad0[0xAE8];
    u32 mUnkAE8;  // 0xAE8
    u8 mPadAEC[0x24];
    u64 mUnkB10;  // 0xB10
};

u64 InitA62864(ObjA62864* self, u64 a1);

// 0x7100A62864
u64 InitA62864(ObjA62864* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    u64 v0 = (u64)(s32)self->mUnkAE8;
    u64 m11;
    if ((u32)v0 == 0) {
        m11 = (u64)(u64)self;
    } else {
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        Fn_7100A629E8((frame + 0x10), v0);
        u64 r1 = Fn_7100A633EC(self, a1, (frame + 0x10));
        u64 v1 = At<u64>(frame, 0x18);
        u64 v2 = At<u64>((void*)v1, 0x0);
        void* m3;
        void* m5;
        void* m4;
        f32 m2;
        f32 m1;
        f32 m0;
        if (v2 == 0) {
            m3 = (G_71013BFD50 + 0x8);  // cold
            m5 = (G_71013BFD50 + 0x4);  // cold
            m4 = G_71013BFD50;  // cold
            m2 = 0.0f;  // cold
            m1 = -1.0f;  // cold
            m0 = 0.0f;  // cold
        } else {
            f32 v3 = At<f32>((void*)v2, 0xA48);
            f32 t0 = -(v3);
            f32 v4 = At<f32>((void*)v2, 0xA58);
            f32 t1 = -(v4);
            f32 v5 = At<f32>((void*)v2, 0xA68);
            f32 t2 = -(v5);
            m3 = (u8*)v2 + 0xA70;
            m5 = (u8*)v2 + 0xA60;
            m4 = (u8*)v2 + 0xA50;
            m2 = t1;
            m1 = t0;
            m0 = t2;
        }
        if (!((s32)(u32)r1 < (s32)0x1u)) {
            f32 v6 = At<f32>((void*)m3, 0x0);
            f32 v7 = At<f32>((void*)m5, 0x0);
            u64 prod1 = (u64)(u64)(u32)(u32)r1 * (u64)(u64)(u32)0xCu;
            u64 t3 = (u64)(prod1);
            f32 v8 = At<f32>((void*)m4, 0x0);
            u64 l0 = 0x0;
            u64 l1 = v1;
            for (;;) {
                u64 v9 = At<u64>((void*)l1, 0x0);
                if (!(v9 == 0)) {
                    f32 v10 = At<f32>((void*)v9, 0xA50);
                    f32 v11 = At<f32>((void*)v9, 0xA60);
                    f32 t4 = v7 * v11;
                    f32 v12 = At<f32>((void*)v9, 0xA70);
                    f32 t5 = __builtin_elementwise_fma(v8, v10, t4);
                    f32 t6 = m2 * v11;
                    f32 t7 = __builtin_elementwise_fma(m1, v10, t6);
                    f32 t8 = __builtin_elementwise_fma(v6, v12, t5);
                    f32 t9 = __builtin_elementwise_fma(m0, v12, t7);
                    f32 r2 = Fn_71006D9AA0(t8, v10);
                    u64 v13 = self->mUnkB10;
                    f32 t10 = -(r2);
                    f32 t11 = (t9 >= 0.0f) ? r2 : t10;
                    u64 t12 = (u64)(v13 + l0);
                    u32 v14 = At<u32>((void*)t12, 0x8);
                    u64 v15 = At<u64>((void*)t12, 0x0);
                    At<u64>(frame, 0x0) = v15;
                    At<u32>(frame, 0x8) = v14;
                    f32 v16 = At<f32>(frame, 0x4);
                    f32 t13 = t11 + v16;
                    At<f32>(frame, 0x4) = t13;
                    Fn_7100A624E8(v9, a1, 0x3, (frame + 0x0));
                }
                if (t3 != (u64)((u64)l0 + 0xC)) {
                    u64 nl0 = (u64)((u64)l0 + 0xC);
                    u64 nl1 = (u64)((u64)l1 + 0x30);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 r4 = Fn_Free(v1);
        m11 = r4;
    }
    return m11;
}
