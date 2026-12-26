// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_710179F410[] __asm__("g_710179F410");
Pair2 Gather(void*, void*, void*, u64, void*) __asm__("Fn_71001E1E60");

struct Obj383750;

u32 Init383750(Obj383750* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5);

// 0x7100383750
u32 Init383750(Obj383750* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    alignas(16) u8 frame[0x2B0];
    u8* v0 = At<u8*>(a1, 0);
    At<u32>(frame, 0x4) = 0;
    new ((frame + 0x208)) Result(((Result (*)(void*, u64))At<u64>(v0, 0x10))(a1, a2));
    At<u32>(frame, 0x24C) = 0xFFFFFFFF;
    Pair2 p1 = Gather((u8*)self + 0x1E190, (frame + 0x208), (frame + 0x24C), a4, (frame + 0x4));
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    u32 v2 = At<u32>(frame, 0x4);
    u32 m24;
    if (v2 == 0) {
        m24 = 0;
    } else {
        u32 m14;
        u64 l0 = y1;
        u64 l1 = 0;
        u64 l2 = (u64)(frame + 0x8);
        for (;;) {
            u64 t0 = (u64)((u64)At<u32>((void*)l2, 0) & 0x7FFull);
            u8* t1 = (u8*)((u64)&((u64*)((u8*)self + 0x10))[t0]);
            u8* v4 = At<u8*>(t1, 0);
            u64 v5 = At<u64>(v4, 0x168);
            f64 v6 = At<f64>(v4, 0x28);
            f64 v7 = At<f64>(v4, 0x30);
            f64 v8 = At<f64>(v4, 0x120);
            f64 t2 = v7 - At<f64>(v4, 0x128);
            f64 v10 = At<f64>(v4, 0x130);
            f32 v11 = At<f32>(v4, 0x48);
            f32 v12 = At<f32>(v4, 0x4C);
            f32 t3 = v12 + v12;
            f64 t4 = v6 - v8;
            f64 v13 = At<f64>(v4, 0x38);
            f32 t5 = v11 + v11;
            f32 t6 = (f32)t2;
            f64 t7 = v13 - v10;
            f32 v14 = At<f32>(v4, 0x40);
            f32 v15 = At<f32>(v4, 0x44);
            f32 t8 = (f32)t4;
            f32 t9 = v15 + v15;
            f32 t10 = v14 * t5;
            f32 t11 = (f32)t7;
            f32 t12 = v15 * t9;
            f32 t13 = t9 * v11;
            f32 t14 = v11 * t5;
            f32 t15 = v14 * t9;
            f32 t16 = v14 * t3;
            f32 t17 = t9 * v12;
            f32 t18 = t5 * v12;
            f32 t19 = v12 * t3;
            f32 t20 = 1.0f - t14;
            f32 t21 = 1.0f - t12;
            f32 t22 = t13 - t16;
            f32 t23 = t17 + t10;
            f32 t24 = t13 + t16;
            f32 t25 = t18 - t15;
            f32 t26 = t17 - t10;
            f32 t27 = t15 + t18;
            f32 t28 = t20 - t19;
            f32 t29 = t21 - t19;
            f32 t30 = t21 - t14;
            At<f32>(frame, 0x210) = t23;
            At<f32>(frame, 0x214) = t8;
            At<f32>(frame, 0x220) = t25;
            At<f32>(frame, 0x224) = t6;
            At<f32>(frame, 0x228) = t26;
            At<f32>(frame, 0x22C) = t27;
            At<f32>(frame, 0x208) = t28;
            At<f32>(frame, 0x20C) = t22;
            At<f32>(frame, 0x218) = t24;
            At<f32>(frame, 0x21C) = t29;
            At<f32>(frame, 0x230) = t30;
            At<f32>(frame, 0x234) = t11;
            u64 v17 = (u64)VtableEntry(v5, 0x28);
            u32 r2 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v17)(v5, t8, t6, t11, t24, t30, t26, t14, t29);
            Pair2 p3 = ((Pair2 (*)(void*))VtableEntry(a1, 0x28))(a1);
            u64 r3 = p3.x;
            u64 y3 = p3.y;
            u32 t31 = (u32)(r2 + ((u32)r3 << 2));
            u64 t32 = (u64)(0xF080ull >> ((u64)t31 & 63));
            u64 m4;
            u64 m5;
            if ((((u32)t32 >> 0) & 1) == 0) {
                m4 = r3;
                m5 = y3;
            } else {
                u8* t33 = (u8*)((u64)&((u64*)(G_710179F410))[(u64)t31]);
                u64 v20 = At<u64>(t33, 0);
                Pair2 p4 = ((Pair2 (*)(void*, u64, u64, void*, u64, u64))v20)(a1, a2, v5, (frame + 0x208), a3, a5);
                u64 r4 = p4.x;
                u64 y4 = p4.y;
                m4 = r4;
                m5 = y4;
            }
            u32 t34 = (u32)((u32)t32 & (u32)m4);
            u32 t35 = (u32)(t34 | (u32)l1);
            u64 v21 = (u64)(s32)At<u32>(frame, 0x4);
            u64 t36 = (u64)((u64)((frame + 0x8)) + (v21 << 2));
            if ((u64)l2 + 0x4 != t36) {
                l0 = m5;
                l1 = (u64)t35;
                l2 = (u64)((u64)l2 + 0x4);
                continue;
            }
            m14 = t35;
            break;
        }
        m24 = m14;
    }
    u32 t37 = (u32)(m24 & 1);
    return t37;
}
