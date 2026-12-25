// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100096DF0(u64, u64) __asm__("Fn_7100096DF0");
void Fn_7100097324(u64, void*) __asm__("Fn_7100097324");

struct ObjB97BF0 {
    u8 mPad0[0xBD0];
    u64 mUnkBD0;  // 0xBD0
};

void InitB97BF0(ObjB97BF0* self, u8* a1, u64 a2, f32 f0);

// 0x7100B97BF0
void InitB97BF0(ObjB97BF0* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0xB0];
    u32 v0 = (u32)(s16)At<u16>(a1, 0x6);
    u32 v1 = (u32)(s16)At<u16>(a1, 0x4);
    u64 m6;
    void* m9;
    u32 m10;
    u32 m8;
    if ((s32)v0 >= (s32)v1) {
        u64 m0;
        u32 m3;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = 0xFFFFFFFF;
        u64 l3 = 0x0;
        u64 l4 = (u64)v1;
        for (;;) {
            u64 v2 = self->mUnkBD0;
            u64 t0 = (u64)(l3 + (u64)(s16)(u32)l4);
            u64 t1 = (u64)(v2 + t0 * 0xCull);
            u64 r0 = Fn_7100096DF0(a2, t1);
            u32 v3 = (u32)(s16)At<u16>(a1, 0x6);
            u32 v4 = (u32)(s16)At<u16>(a1, 0x4);
            u32 t2 = (u32)(((u32)((u32)l2 + 0x1u) == 0) ? (u32)r0 : (u32)l2);
            u32 t3 = (u32)(v3 - v4);
            u32 t4 = (u32)(v4 & 0xFFFFu);
            u32 t5 = (u32)(t3 + 0x1u);
            if ((s32)(u32)(u64)((u64)l3 + 0x1) < (s32)t5) {
                u64 nl1 = r0;
                u64 nl2 = (u64)t2;
                u64 nl3 = (u64)((u64)l3 + 0x1);
                u64 nl4 = (u64)t4;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m0 = r0;
                m3 = t2;
                break;
            }
        }
        m6 = m0;
        m9 = self;
        m10 = m3;
        m8 = (u32)m0;
    } else {
        m6 = (u64)(u64)self;
        m9 = self;
        m10 = 0xFFFF;
        m8 = 0xFFFF;
    }
    u32 v5 = (u32)(s16)At<u16>(a1, 0x4E);
    u32 v6 = (u32)(s16)At<u16>(a1, 0x4C);
    u32 m21;
    u64 m19;
    if ((s32)v5 >= (s32)v6) {
        u32 m16;
        u64 m13;
        u64 l5 = m6;
        u64 l6 = 0xFFFFFFFF;
        u64 l7 = 0x0;
        u64 l8 = (u64)v6;
        for (;;) {
            u64 v7 = At<u64>((void*)m9, 0xBD0);
            u64 t6 = (u64)(l7 + (u64)(s16)(u32)l8);
            u64 t7 = (u64)(v7 + t6 * 0xCull);
            u64 r1 = Fn_7100096DF0(a2, t7);
            u32 v8 = (u32)(s16)At<u16>(a1, 0x4E);
            u32 v9 = (u32)(s16)At<u16>(a1, 0x4C);
            u32 t8 = (u32)(((u32)((u32)l6 + 0x1u) == 0) ? (u32)r1 : (u32)l6);
            u32 t9 = (u32)(v8 - v9);
            u32 t10 = (u32)(v9 & 0xFFFFu);
            u32 t11 = (u32)(t9 + 0x1u);
            if ((s32)(u32)(u64)((u64)l7 + 0x1) < (s32)t11) {
                u64 nl5 = r1;
                u64 nl6 = (u64)t8;
                u64 nl7 = (u64)((u64)l7 + 0x1);
                u64 nl8 = (u64)t10;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                continue;
            } else {
                m16 = t8;
                m13 = r1;
                break;
            }
        }
        m21 = m16;
        m19 = m13;
    } else {
        m21 = 0xFFFF;
        m19 = 0xFFFF;
    }
    u32 v10 = (u32)At<u8>(a1, 0x44);
    if (!(v10 == 0)) {
        u64 v11 = At<u64>(a1, 0x38);
        At<u64>(frame, 0x10) = v11;
        u32 v12 = At<u32>(a1, 0x40);
        At<u32>(frame, 0x18) = v12;
    }
    f32 v13 = At<f32>(a1, 0x14);
    f32 v14 = At<f32>(a1, 0x18);
    u32 v15 = At<u32>(a1, 0x0);
    u32 v16 = (u32)At<u8>(a1, 0x8C);
    u32 v17 = At<u32>(a1, 0x30);
    u32 v18 = At<u32>(a1, 0x34);
    if (!(v16 == 0)) {
        u64 v19 = At<u64>(a1, 0x80);
        At<u64>(frame, 0x0) = v19;
        u32 v20 = At<u32>(a1, 0x88);
        At<u32>(frame, 0x8) = v20;
    }
    u64 v21 = At<u64>(a1, 0x8);
    At<u32>(frame, 0x20) = v15;
    u32 v22 = At<u32>(a1, 0x10);
    At<u16>(frame, 0x24) = (u16)m10;
    f32 v23 = At<f32>(a1, 0x5C);
    f32 v24 = At<f32>(a1, 0x60);
    At<u16>(frame, 0x26) = (u16)m8;
    u32 v25 = At<u32>(a1, 0x48);
    At<f32>(frame, 0x34) = v13;
    At<f32>(frame, 0x38) = v14;
    At<u32>(frame, 0x54) = v18;
    At<u64>(frame, 0x28) = v21;
    u64 v26 = At<u64>(a1, 0x1C);
    u64 v27 = At<u64>(a1, 0x24);
    u32 v28 = At<u32>(a1, 0x2C);
    At<u32>(frame, 0x30) = v22;
    At<u8>(frame, 0x64) = (u8)v10;
    At<u64>(frame, 0x3C) = v26;
    At<u64>(frame, 0x44) = v27;
    u32 v29 = At<u32>(a1, 0x78);
    u32 v30 = At<u32>(a1, 0x7C);
    At<u32>(frame, 0x4C) = v28;
    At<u32>(frame, 0x50) = v17;
    if (!(v10 == 0)) {
        u64 v31 = At<u64>(frame, 0x10);
        At<u64>(frame, 0x58) = v31;
        u32 v32 = At<u32>(frame, 0x18);
        At<u32>(frame, 0x60) = v32;
    }
    u64 v33 = At<u64>(a1, 0x50);
    At<u32>(frame, 0x68) = v25;
    At<u16>(frame, 0x6C) = (u16)m21;
    u32 v34 = At<u32>(a1, 0x58);
    At<u16>(frame, 0x6E) = (u16)(u32)m19;
    At<f32>(frame, 0x7C) = v23;
    At<f32>(frame, 0x80) = v24;
    At<u32>(frame, 0x9C) = v30;
    At<u8>(frame, 0xAC) = (u8)v16;
    At<u64>(frame, 0x70) = v33;
    At<u32>(frame, 0x78) = v34;
    u64 v35 = At<u64>(a1, 0x64);
    u64 v36 = At<u64>(a1, 0x6C);
    At<u64>(frame, 0x84) = v35;
    u32 v37 = At<u32>(a1, 0x74);
    At<u64>(frame, 0x8C) = v36;
    At<u32>(frame, 0x94) = v37;
    At<u32>(frame, 0x98) = v29;
    if (!(v16 == 0)) {
        u64 v38 = At<u64>(frame, 0x0);
        At<u64>(frame, 0xA0) = v38;
        u32 v39 = At<u32>(frame, 0x8);
        At<u32>(frame, 0xA8) = v39;
    }
    Fn_7100097324(a2, (frame + 0x20));
}
