// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_710179F590[] __asm__("g_710179F590");
Pair2 Fn_71000920B0(void*, void*, void*, void*, u64, void*) __asm__("Fn_71000920B0");

struct Obj91E70;

struct Arg1_91E70 {
    u64 mUnk00;  // 0x00
};

struct Arg6_91E70 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

struct Arg7_91E70 {
    f32 mUnk00;  // 0x00
};

u32 Fn_7100091E70(Obj91E70* self, Arg1_91E70* a1, u64 a2, u64 a3, u64 a4, u64 a5, Arg6_91E70* a6, Arg7_91E70* a7,
                  u64 a8) __asm__("Fn_7100091E70");

// 0x7100091E70
u32 Fn_7100091E70(Obj91E70* self, Arg1_91E70* a1, u64 a2, u64 a3, u64 a4, u64 a5, Arg6_91E70* a6, Arg7_91E70* a7,
                  u64 a8) {
    alignas(16) u8 frame[0x2D0];
    f32 v0 = a7->mUnk00;
    u8* v1 = (u8*)a1->mUnk00;
    At<u64>(frame, 0x10) = a3;
    At<u32>(frame, 0x18) = 0;
    At<u32>(frame, 0x26C) = (u32)a5;
    new ((frame + 0x228)) Result(((Result (*)(void*, u64))At<u64>(v1, 0x10))(a1, a2));
    f32 v3 = a6->mUnk00;
    f32 v4 = a6->mUnk04;
    f32 v5 = a6->mUnk08;
    f32 t0 = v0 * v4;
    At<f32>(frame, 0x21C) = v0 * v3;
    At<f32>(frame, 0x220) = t0;
    At<f32>(frame, 0x224) = v0 * v5;
    Pair2 p1 = Fn_71000920B0((u8*)self + 0x1E190, (frame + 0x228), (frame + 0x21C), (frame + 0x26C), a4, (frame + 0x18));
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    u32 v6 = At<u32>(frame, 0x18);
    u32 m23;
    if (v6 == 0) {
        m23 = 0;  // cold
    } else {
        At<u64>(frame, 0x8) = a8;
        u32 m12;
        u64 l0 = y1;
        u64 l1 = 0;
        u64 l2 = (u64)(frame + 0x1C);
        for (;;) {
            u64 t3 = (u64)((u64)At<u32>((void*)l2, 0) & 0x7FFull);
            u8* t4 = (u8*)((u64)&((u64*)((u8*)self + 0x10))[t3]);
            u8* v8 = At<u8*>(t4, 0);
            u64 v9 = At<u64>(v8, 0x168);
            f64 v10 = At<f64>(v8, 0x28);
            f64 v11 = At<f64>(v8, 0x30);
            f64 v12 = At<f64>(v8, 0x120);
            f64 t5 = v11 - At<f64>(v8, 0x128);
            f64 v14 = At<f64>(v8, 0x130);
            f32 v15 = At<f32>(v8, 0x48);
            f32 v16 = At<f32>(v8, 0x4C);
            f32 t6 = v16 + v16;
            f64 t7 = v10 - v12;
            f64 v17 = At<f64>(v8, 0x38);
            f32 t8 = v15 + v15;
            f32 t9 = (f32)t5;
            f64 t10 = v17 - v14;
            f32 v18 = At<f32>(v8, 0x40);
            f32 v19 = At<f32>(v8, 0x44);
            f32 t11 = (f32)t7;
            f32 t12 = v19 + v19;
            f32 t13 = v18 * t8;
            f32 t14 = (f32)t10;
            f32 t15 = v19 * t12;
            f32 t16 = t12 * v15;
            f32 t17 = v15 * t8;
            f32 t18 = v18 * t12;
            f32 t19 = v18 * t6;
            f32 t20 = t12 * v16;
            f32 t21 = t8 * v16;
            f32 t22 = v16 * t6;
            f32 t23 = 1.0f - t17;
            f32 t24 = 1.0f - t15;
            f32 t25 = t16 - t19;
            f32 t26 = t20 + t13;
            f32 t27 = t16 + t19;
            f32 t28 = t21 - t18;
            f32 t29 = t20 - t13;
            f32 t30 = t18 + t21;
            f32 t31 = t23 - t22;
            f32 t32 = t24 - t22;
            f32 t33 = t24 - t17;
            At<f32>(frame, 0x230) = t26;
            At<f32>(frame, 0x234) = t11;
            At<f32>(frame, 0x240) = t28;
            At<f32>(frame, 0x244) = t9;
            At<f32>(frame, 0x248) = t29;
            At<f32>(frame, 0x24C) = t30;
            At<f32>(frame, 0x228) = t31;
            At<f32>(frame, 0x22C) = t25;
            At<f32>(frame, 0x238) = t27;
            At<f32>(frame, 0x23C) = t32;
            At<f32>(frame, 0x250) = t33;
            At<f32>(frame, 0x254) = t14;
            u64 v21 = (u64)VtableEntry(v9, 0x28);
            u32 r2 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v21)(v9, t11, t9, t14, t27, t33, t29, t17, t32);
            Pair2 p3 = ((Pair2 (*)(void*))At<u64>((u8*)a1->mUnk00, 0x28))(a1);
            u64 r3 = p3.x;
            u64 y3 = p3.y;
            u32 t34 = (u32)(r2 + ((u32)r3 << 2));
            u64 t35 = (u64)((u64)t34 & 0xFFFFFFFCull);
            u64 m4;
            u64 m5;
            if (t35 != 0xCull) {
                m4 = 0;  // cold
                m5 = y3;  // cold
            } else {
                u8* t36 = (u8*)((u64)&((u64*)(G_710179F590))[(u64)t34]);
                u64 v24 = At<u64>(t36, 0);
                u64 v25 = At<u64>(frame, 0x8);
                u64 v26 = At<u64>(frame, 0x10);
                Pair2 p4 = ((Pair2 (*)(void*, u64, u64, void*, u64, void*, u64, void*))v24)(a1, a2, v9, (frame + 0x228), v26, a6, v25, a7);
                u64 r4 = p4.x;
                u64 y4 = p4.y;
                m4 = r4;
                m5 = y4;
            }
            u64 v27 = (u64)(s32)At<u32>(frame, 0x18);
            u32 t37 = (u32)((((u32)l1 != 1) ? (u32)m4 != 0 : 0) ? (u32)m4 : (u32)l1);
            u64 t38 = (u64)((u64)((frame + 0x1C)) + (v27 << 2));
            if ((u64)l2 + 0x4 != t38) {
                l0 = m5;
                l1 = (u64)t37;
                l2 = (u64)((u64)l2 + 0x4);
                continue;
            } else {
                m12 = t37;
                break;
            }
        }
        m23 = m12;
    }
    return m23;
}
