// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71001F40B8[] __asm__("g_71001F40B8");
extern u8 G_7101251688[] __asm__("g_7101251688");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71005F58B4(u64, void*, u32) __asm__("Fn_71005F58B4");
void Fn_7100B00600(u64, u32) __asm__("Fn_7100B00600");
u64 Fn_7100B00634(u64, void*) __asm__("Fn_7100B00634");

struct Obj819B18 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 Fn_7100819B18(Obj819B18* self, u64 a1) __asm__("Fn_7100819B18");

// 0x7100819B18
u64 Fn_7100819B18(Obj819B18* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m9;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m9 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m3;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xDB0310B9u) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if ((u8*)l0 == (u8*)t4) {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m3 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m9 = m3;
    }
    u32 v6 = At<u32>((void*)m9, 0x0);
    u64 m41;
    if ((u32)(v6 + 0x1u) == 0) {
        m41 = (u64)(u64)self;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        u64 m35;
        if (v7 == 0) {
            m35 = (u64)(u64)self;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u64 m29;
            if (v8 != v6) {
                m29 = (u64)(u64)self;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                u64 m23;
                if (t11 != 0x2u) {
                    m23 = (u64)(u64)self;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u64 r0 = ((u64 (*)(u64))v11)(v7);
                    u64 m17;
                    if ((u32)r0 != 0xDB0310B9u) {
                        m17 = r0;
                    } else {
                        At<void*>(frame, 0x0) = self;
                        At<void*>(frame, 0x8) = G_71001F40B8;
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = 0x0;
                        u64 r1 = Fn_71005F58B4(v7, (frame + 0x0), 0x0);
                        m17 = r1;
                    }
                    m23 = m17;
                }
                m29 = m23;
            }
            m35 = m29;
        }
        m41 = m35;
    }
    u64 v12 = At<u64>((void*)v0, 0xF0);
    u64 v13 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m52;
    if ((u32)v13 == 0) {
        u64 t12 = (u64)(v12 + (v13 << 2));
        u64 m43;
        if (v12 == t12) {
            m43 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v14 = At<u64>((void*)v0, 0xB0);
            u64 t13 = (u64)(v12 - v12);
            u64 t14 = (u64)(v14 + t13);
            m43 = t14;
        }
        m52 = m43;
    } else {
        u64 t15 = (u64)(v13 << 2);
        u64 m46;
        u64 l2 = v12;
        u64 l3 = t15;
        for (;;) {
            u32 v15 = At<u32>((void*)l2, 0x0);
            if (v15 == 0x4A8D8E14u) {
                u64 t16 = (u64)&((f32*)(v12))[v13];
                if ((u8*)l2 == (u8*)t16) {
                    m46 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v16 = At<u64>((void*)v0, 0xB0);
                    u64 t17 = (u64)(l2 - v12);
                    u64 t18 = (u64)(v16 + t17);
                    m46 = t18;
                    break;
                }
            } else {
                u64 t19 = (u64)(l3 - 0x4ull);
                if (l3 != 0x4ull) {
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                    u64 nl3 = t19;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m46 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m52 = m46;
    }
    u32 v17 = At<u32>((void*)m52, 0x0);
    u64 m88;
    if ((u32)(v17 + 0x1u) == 0) {
        m88 = m41;
    } else {
        u64 t20 = (u64)((u64)v17 & 0x1FFFFull);
        u64 t21 = (u64)((Stride<16>*)(u64)a1 + t20);
        u64 t22 = (u64)((u8*)t21) + 0x570160ull;
        u64 v18 = At<u64>((void*)t22, 0x0);
        u64 m81;
        if (v18 == 0) {
            m81 = m41;
        } else {
            u32 v19 = At<u32>((void*)v18, 0x18);
            u64 m74;
            if (v19 != v17) {
                m74 = m41;
            } else {
                u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
                u32 t23 = (u32)(v20 & 0x6u);
                u64 m67;
                if (t23 != 0x2u) {
                    m67 = m41;
                } else {
                    u64 v21 = At<u64>((void*)v18, 0x0);
                    u64 v22 = At<u64>((void*)v21, 0x10);
                    u64 r2 = ((u64 (*)(u64))v22)(v18);
                    u64 m60;
                    if ((u32)r2 != 0x4A8D8E14u) {
                        m60 = r2;
                    } else {
                        At<void*>(frame, 0x0) = self;
                        At<void*>(frame, 0x8) = G_7101251688;
                        u64 t24 = (u64)(v18 + 0x1E80ull);
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = 0x0;
                        Fn_7100B00600(t24, 0x1);
                        u64 r4 = Fn_7100B00634(t24, (frame + 0x0));
                        m60 = r4;
                    }
                    m67 = m60;
                }
                m74 = m67;
            }
            m81 = m74;
        }
        m88 = m81;
    }
    return m88;
}
