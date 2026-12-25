// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71002F3DC4(u64, u64, void*, u64) __asm__("Fn_71002F3DC4");
u64 Fn_7100309F94(u64, u64, u64, void*, f32) __asm__("Fn_7100309F94");
u64 Fn_71006593B8(u64, u64, void*, u32, u32, f32) __asm__("Fn_71006593B8");
Floats3f Fn_7100D0B0A0(u64, void*) __asm__("Fn_7100D0B0A0");
u64 Fn_7101302568(void*, u64) __asm__("Fn_7101302568");
void Fn_Init13027F0(void*, u64, u64, void*, f32) __asm__("_Z11Init13027F0fP10Obj13027F0mPhS1_");
void Fn_Init4EFF20(void*, u64, void*) __asm__("_Z10Init4EFF20P9Obj4EFF20mPh");
u64 Fn_RandomDelay4EFDCC(void*, u64) __asm__("_Z17RandomDelay4EFDCCP11Owner4EFDCCP11EntityWorld");

struct Obj130265C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0xCC];
    u32 mUnkDC;  // 0xDC
    u8 mPadE0[0x18];
    u32 mUnkF8;  // 0xF8
};

u64 Init130265C(Obj130265C* self, u64 a1, u64 a2, u64 a3);

// 0x710130265C
u64 Init130265C(Obj130265C* self, u64 a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0xD0];
    u32 v0 = self->mUnkDC;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
    u64 t2 = (u64)((u8*)t1) + 0x570160ull;
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 v4 = At<u64>((void*)v1, 0x20);
    u64 v5 = At<u64>((void*)v4, 0x38);
    Floats3f r1 = Fn_7100D0B0A0(a2, (u8*)v5 + 0x3C);
    u64 v6 = self->mUnk08;
    At<f32>(frame, 0x74) = r1.f0;
    At<f32>(frame, 0x78) = r1.f1;
    At<f32>(frame, 0x7C) = r1.f2;
    At<u32>(frame, 0x28) = 0x0;
    f32 v7 = At<f32>((void*)v6, 0x11C);
    Fn_Init13027F0(self, a1, a3, (frame + 0x28), v7);
    u64 r3 = Fn_7101302568(self, a1);
    u64 v8 = (u64)(s32)At<u32>(frame, 0x28);
    u64 m4;
    if ((u32)v8 == 0) {
        m4 = r3;
    } else {
        u64 t3 = (u64)(v8 + (v8 << 1));
        u64 t4 = (u64)(t3 << 2);
        u64 m0;
        u64 l0 = (u64)(u64)(frame + 0x2C);
        u64 l1 = t4;
        for (;;) {
            u64 v9 = self->mUnk08;
            At<u32>(frame, 0x8) = 0x0;
            f32 v10 = At<f32>((void*)v9, 0x110);
            u64 r4 = Fn_7100309F94(v1, a1, l0, (frame + 0x8), v10);
            if ((((u32)r4 >> 0) & 1) != 0) {
                u64 t5 = (u64)(l1 - 0xCull);
                if (l1 != 0xCull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0xC;
                    u64 nl1 = t5;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m0 = r4;
                    break;
                }
            } else {
                At<u32>(frame, 0x9C) = 0x0;
                u64 r5 = Fn_71006593B8(a2, l0, (frame + 0x9C), 0x1, 0x0, 0.0f);
                if ((u32)r5 == 0) {
                    f32 v11 = At<f32>(frame, 0x9C);
                    f32 v12 = At<f32>((void*)l0, 0x4);
                    f32 t6 = v12 - v11;
                    At<f32>((void*)l0, 0x4) = t6;
                    if (r3 == 0) {
                        u64 v13 = At<u64>((void*)l0, 0x0);
                        At<u64>(frame, 0x8) = v13;
                        u32 v14 = At<u32>((void*)l0, 0x8);
                        At<u32>(frame, 0x10) = v14;
                        At<u8>(frame, 0x14) = 0x1;
                        u32 v15 = self->mUnkF8;
                        if (v15 != 0) {
                            m0 = r5;
                            break;
                        } else {
                            Fn_Init4EFF20(self, a1, (frame + 0x8));
                            u64 r7 = Fn_RandomDelay4EFDCC(self, a1);
                            m0 = r7;
                            break;
                        }
                    } else {
                        u64 r8 = Fn_71002F3DC4(r3, a1, (frame + 0x74), l0);
                        if ((((u32)r8 >> 0) & 1) != 0) {
                            u64 t7 = (u64)(l1 - 0xCull);
                            if (l1 != 0xCull) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0xC;
                                u64 nl1 = t7;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m0 = r8;
                                break;
                            }
                        } else {
                            u64 v16 = At<u64>((void*)l0, 0x0);
                            At<u64>(frame, 0x8) = v16;
                            u32 v17 = At<u32>((void*)l0, 0x8);
                            At<u32>(frame, 0x10) = v17;
                            At<u8>(frame, 0x14) = 0x1;
                            u32 v18 = self->mUnkF8;
                            if (v18 != 0) {
                                m0 = r8;
                                break;
                            } else {
                                Fn_Init4EFF20(self, a1, (frame + 0x8));
                                u64 r10 = Fn_RandomDelay4EFDCC(self, a1);
                                m0 = r10;
                                break;
                            }
                        }
                    }
                } else {
                    u64 t8 = (u64)(l1 - 0xCull);
                    if (l1 != 0xCull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0xC;
                        u64 nl1 = t8;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m0 = r5;
                        break;
                    }
                }
            }
        }
        m4 = m0;
    }
    return m4;
}
