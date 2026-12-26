// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kSegmentBase[] __asm__("g_71013BFD50");
f32 Fn_71006D9AA0(f32, f32) __asm__("Fn_71006D9AA0");
void Fn_7100A624E8(u64, u64, u64, void*) __asm__("Fn_7100A624E8");
void Fn_7100A629E8(void*, u64) __asm__("Fn_7100A629E8");
u64 Fn_7100A633EC(void*, u64, void*) __asm__("Fn_7100A633EC");
u64 Free(u64) __asm__("_Z4FreePv");

struct ObjA62864 {
    u8 mPad00[0xAE8];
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
        m11 = (u64)self;
    } else {
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        Fn_7100A629E8(frame + 0x10, v0);
        u64 r1 = Fn_7100A633EC(self, a1, frame + 0x10);
        u64 v1 = At<u64>(frame, 0x18);
        u64 v2 = At<u64>(v1, 0);
        void* m3;
        void* m5;
        void* m4;
        f32 m2;
        f32 m1;
        f32 m0;
        if (v2 == 0) {
            m3 = kSegmentBase + 0x8;  // cold
            m5 = kSegmentBase + 0x4;  // cold
            m4 = kSegmentBase;  // cold
            m2 = 0.0f;  // cold
            m1 = -1.0f;  // cold
            m0 = 0.0f;  // cold
        } else {
            f32 t0 = -At<f32>(v2, 0xA48);
            f32 t1 = -At<f32>(v2, 0xA58);
            f32 t2 = -At<f32>(v2, 0xA68);
            m3 = (u8*)v2 + 0xA70;
            m5 = (u8*)v2 + 0xA60;
            m4 = (u8*)v2 + 0xA50;
            m2 = t1;
            m1 = t0;
            m0 = t2;
        }
        if (!((s32)(u32)r1 < (s32)1)) {
            f32 v6 = At<f32>(m3, 0);
            f32 v7 = At<f32>(m5, 0);
            u64 prod1 = (u64)(u32)r1 * (u64)(u32)0xCu;
            u64 t3 = prod1;
            f32 v8 = At<f32>(m4, 0);
            u64 l0 = 0;
            u64 l1 = v1;
            for (;;) {
                u64 v9 = At<u64>(l1, 0);
                if (v9 != 0) {
                    f32 v10 = At<f32>(v9, 0xA50);
                    f32 v11 = At<f32>(v9, 0xA60);
                    f32 t4 = v7 * v11;
                    f32 v12 = At<f32>(v9, 0xA70);
                    f32 t5 = __builtin_elementwise_fma(v8, v10, t4);
                    f32 t7 = __builtin_elementwise_fma(m1, v10, m2 * v11);
                    f32 t8 = __builtin_elementwise_fma(v6, v12, t5);
                    f32 t9 = __builtin_elementwise_fma(m0, v12, t7);
                    f32 r2 = Fn_71006D9AA0(t8, v10);
                    u64 v13 = self->mUnkB10;
                    f32 t11 = (t9 >= 0.0f) ? r2 : -r2;
                    u64 t12 = v13 + l0;
                    u32 v14 = At<u32>(t12, 0x8);
                    At<u64>(frame, 0) = At<u64>(t12, 0);
                    At<u32>(frame, 0x8) = v14;
                    At<f32>(frame, 0x4) = t11 + At<f32>(frame, 0x4);
                    Fn_7100A624E8(v9, a1, 3, frame);
                }
                if (t3 != (u64)((u64)l0 + 0xC)) {
                    l0 = (u64)l0 + 0xC;
                    l1 = (u64)l1 + 0x30;
                    continue;
                }
                break;
            }
        }
        u64 r4 = Free(v1);
        m11 = r4;
    }
    return m11;
}
