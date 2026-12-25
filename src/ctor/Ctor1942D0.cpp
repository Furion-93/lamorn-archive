// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001943B4(u64, u64, void*, f32) __asm__("Fn_71001943B4");
void Fn_71001946EC(u64, u64, void*) __asm__("Fn_71001946EC");
u32 Fn_Get1949F4(u64, u64, f32, f32) __asm__("_Z9Get1949F4P9Obj1949F4jff");
f32 Fn_SnapToGrid1947C4(u64, u64, f32) __asm__("_Z16SnapToGrid1947C4PK15GridTrack1947C4if");

struct Obj1942D0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mUnk18;  // 0x18
    u8 mPad19[0x7];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    u32 mUnk40;  // 0x40
    u8 mPad44[0x24];
    u32 mUnk68;  // 0x68
    u8 mUnk6C;  // 0x6C
};

u64 Fn_71001942D0(Obj1942D0* self, u64 a1) __asm__("Fn_71001942D0");

// 0x71001942D0
u64 Fn_71001942D0(Obj1942D0* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u32 v0 = (u32)self->mUnk6C;
    u64 m46;
    if (v0 == 0) {
        m46 = (u64)(u64)self;
    } else {
        f32 v1 = self->mUnk38;
        f32 v2 = self->mUnk3C;
        f32 t0 = v2 + v1;
        u64 m40;
        if (!(t0 >= 0.0f)) {
            m40 = (u64)(u64)self;
        } else {
            u32 v3 = (u32)self->mUnk18;
            u64 m34;
            if (v3 != 0) {
                u64 v4 = self->mUnk10;
                u32 v5 = self->mUnk40;
                u32 v6 = At<u32>((void*)v4, 0xC);
                u64 m16;
                if (v5 < v6) {
                    u64 v7 = self->mUnk20;
                    u32 v8 = self->mUnk68;
                    f32 v9 = At<f32>((void*)v7, 0x38);
                    f32 m7;
                    u64 m10;
                    u64 m11;
                    if (v8 != 0x8u) {
                        At<f32>(frame, 0x38) = v2;
                        At<f32>(frame, 0x3C) = v9;
                        At<void*>(frame, 0x8) = self;
                        f32 v10 = At<f32>(frame, 0x38);
                        f32 v11 = At<f32>(frame, 0x3C);
                        At<u64>(frame, 0x0) = a1;
                        u32 r0 = Fn_Get1949F4(v7, (u64)v8, v10, v11);
                        f32 v12 = At<f32>(frame, 0x38);
                        f32 v13 = At<f32>(frame, 0x3C);
                        u64 v14 = At<u64>(frame, 0x0);
                        u64 v15 = At<u64>(frame, 0x8);
                        f32 m1;
                        u64 m4;
                        u64 m5;
                        if (r0 == 0) {
                            m1 = v13;
                            m4 = v15;
                            m5 = v14;
                        } else {
                            u32 v16 = At<u32>((void*)v15, 0x68);
                            f32 r1 = Fn_SnapToGrid1947C4(v7, (u64)v16, v12);
                            u32 t1 = __builtin_bit_cast(u32, r1);
                            u64 v17 = At<u64>(frame, 0x0);
                            u64 v18 = At<u64>(frame, 0x8);
                            u64 t2 = (u64)((u64)r0 | ((u64)t1 << 32));
                            At<u64>(frame, 0x10) = 0x607;
                            At<u64>(frame, 0x18) = t2;
                            Fn_71001946EC(v18, v17, (frame + 0x10));
                            f32 v19 = At<f32>(frame, 0x3C);
                            u64 v20 = At<u64>(frame, 0x0);
                            u64 v21 = At<u64>(frame, 0x8);
                            m1 = v19;
                            m4 = v21;
                            m5 = v20;
                        }
                        m7 = m1;
                        m10 = m4;
                        m11 = m5;
                    } else {
                        m7 = v9;
                        m10 = (u64)(u64)self;
                        m11 = a1;
                    }
                    u64 r3 = Fn_71001943B4(m10, m11, (u8*)m10 + 0x48, m7);
                    m16 = r3;
                } else {
                    m16 = (u64)(u64)self;
                }
                m34 = m16;
            } else {
                u64 v22 = self->mUnk20;
                u32 v23 = self->mUnk68;
                f32 v24 = At<f32>((void*)v22, 0x38);
                f32 m25;
                u64 m28;
                u64 m29;
                if (v23 != 0x8u) {
                    At<f32>(frame, 0x38) = v2;
                    At<f32>(frame, 0x3C) = v24;
                    At<void*>(frame, 0x8) = self;
                    f32 v25 = At<f32>(frame, 0x38);
                    f32 v26 = At<f32>(frame, 0x3C);
                    At<u64>(frame, 0x0) = a1;
                    u32 r4 = Fn_Get1949F4(v22, (u64)v23, v25, v26);
                    f32 v27 = At<f32>(frame, 0x38);
                    f32 v28 = At<f32>(frame, 0x3C);
                    u64 v29 = At<u64>(frame, 0x0);
                    u64 v30 = At<u64>(frame, 0x8);
                    f32 m19;
                    u64 m22;
                    u64 m23;
                    if (r4 == 0) {
                        m19 = v28;
                        m22 = v30;
                        m23 = v29;
                    } else {
                        u32 v31 = At<u32>((void*)v30, 0x68);
                        f32 r5 = Fn_SnapToGrid1947C4(v22, (u64)v31, v27);
                        u32 t3 = __builtin_bit_cast(u32, r5);
                        u64 v32 = At<u64>(frame, 0x0);
                        u64 v33 = At<u64>(frame, 0x8);
                        u64 t4 = (u64)((u64)r4 | ((u64)t3 << 32));
                        At<u64>(frame, 0x10) = 0x607;
                        At<u64>(frame, 0x18) = t4;
                        Fn_71001946EC(v33, v32, (frame + 0x10));
                        f32 v34 = At<f32>(frame, 0x3C);
                        u64 v35 = At<u64>(frame, 0x0);
                        u64 v36 = At<u64>(frame, 0x8);
                        m19 = v34;
                        m22 = v36;
                        m23 = v35;
                    }
                    m25 = m19;
                    m28 = m22;
                    m29 = m23;
                } else {
                    m25 = v24;
                    m28 = (u64)(u64)self;
                    m29 = a1;
                }
                u64 r7 = Fn_71001943B4(m28, m29, (u8*)m28 + 0x48, m25);
                m34 = r7;
            }
            m40 = m34;
        }
        m46 = m40;
    }
    return m46;
}
