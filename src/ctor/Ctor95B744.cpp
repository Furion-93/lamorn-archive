// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101AAB278[] __asm__("g_7101AAB278");
extern u8 G_7101AAB27C[] __asm__("g_7101AAB27C");
u64 Fn_FindEntity67E474(u64, void*) __asm__("_Z16FindEntity67E474RK8ParamSetP11EntityWorld");
u64 Fn_PostSharedEvent(u64, u64, void*) __asm__("_Z15PostSharedEventP14EventSender566jRK10TSharedPtrIvE");

struct Obj95B744 {
    u8 mPad0[0x470];
    u32 mUnk470;  // 0x470
    u8 mPad474[0x1F0];
    u32 mUnk664;  // 0x664
};

u64 Fn_710095B744(Obj95B744* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_710095B744");

// 0x710095B744
u64 Fn_710095B744(Obj95B744* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnk664;
    u32 t0 = (u32)((u32)a2 & 0x1u);
    u32 t1 = (u32)(v0 & 0x100u);
    u64 m19;
    if (t0 != (t1 >> 8)) {
        u32 t2 = (u32)(v0 & 0xFFFFFEFFu);  // cold
        u32 t3 = (u32)(((u32)((u32)a2 & 0x1u) != 0) ? 0x100u : 0x0u);  // cold
        u32 t4 = (u32)(t2 | t3);  // cold
        self->mUnk664 = t4;  // cold
        u64 v1 = (u64)(s32)self->mUnk470;  // cold
        u64 m18;  // cold
        if ((u32)v1 == 0) {  // cold
            m18 = (u64)(u64)self;
        } else {  // cold
            u64 t5 = (u64)((u64)((u64)self + 0x478) + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x68u);
            u64 t6 = (u64)(((u32)((u32)a2 & 0x1u) != 0) ? (u64)(u64)G_7101AAB27C : (u64)(u64)G_7101AAB278);
            u32 v2 = At<u32>((void*)t6, 0x0);
            u64 m17;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = (u64)((u64)self + 0x478);
            for (;;) {
                u32 v3 = At<u32>((void*)l2, 0x50);
                u64 m16;
                if ((u32)(v3 + 0x1u) == 0) {
                    m16 = l1;
                } else {
                    u64 t7 = (u64)((u64)v3 & 0x1FFFFull);
                    u64 t9 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t7];
                    u64 v4 = At<u64>((void*)t9, 0x0);
                    u64 m15;
                    if (v4 == 0) {
                        m15 = l1;
                    } else {
                        u32 v5 = At<u32>((void*)v4, 0x18);
                        u64 m14;
                        if (v5 != v3) {
                            m14 = l1;
                        } else {
                            u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
                            u32 t10 = (u32)(v6 & 0x6u);
                            u64 m13;
                            if (t10 != 0x2u) {
                                m13 = l1;
                            } else {
                                u64 v7 = At<u64>((void*)v4, 0x20);
                                u64 m12;
                                if (v7 == 0) {
                                    m12 = v7;
                                } else {
                                    u64 r0 = Fn_FindEntity67E474(v7, a1);
                                    u64 m10;
                                    if (r0 == 0) {
                                        m10 = r0;
                                    } else {
                                        At<u64>(frame, 0x0) = 0x0;
                                        At<void*>(frame, 0x8) = G_7101825338;
                                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 r1 = Fn_PostSharedEvent(r0, (u64)v2, (frame + 0x0));
                                        u64 v8 = At<u64>(frame, 0x8);
                                        u32 m3;
                                        u32 t16 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m3 = t16;
                                        u64 m8;
                                        if ((s32)m3 <= (s32)0x0u) {
                                            u64 v9 = At<u64>(frame, 0x8);  // cold
                                            u64 v10 = At<u64>((void*)v9, 0x0);  // cold
                                            u64 v11 = At<u64>((void*)v10, 0x8);  // cold
                                            u64 r2 = ((u64 (*)(u64))v11)(v9);  // cold
                                            m8 = r2;  // cold
                                        } else {
                                            m8 = r1;
                                        }
                                        m10 = m8;
                                    }
                                    m12 = m10;
                                }
                                m13 = m12;
                            }
                            m14 = m13;
                        }
                        m15 = m14;
                    }
                    m16 = m15;
                }
                if ((u64)((u64)l2 + 0x68) != t5) {
                    u64 nl1 = m16;
                    u64 nl2 = (u64)((u64)l2 + 0x68);
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m17 = m16;
                    break;
                }
            }
            m18 = m17;
        }
        m19 = m18;  // cold
    } else {
        m19 = (u64)(u64)self;
    }
    return m19;
}
