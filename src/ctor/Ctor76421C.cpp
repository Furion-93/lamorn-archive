// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_FindLinked77E8FA5C(u64, u64) __asm__("_Z18FindLinked77E8FA5CP11ObjectTablej");

struct Obj76421C {
    u8 mPad0[0xAA0];
    u64 mUnkAA0;  // 0xAA0
    u32 mUnkAA8;  // 0xAA8
    u8 mPadAAC[0x4];
    u64 mUnkAB0;  // 0xAB0
};

u32 Fn_710076421C(Obj76421C* self, u64 a1, f32 f0) __asm__("Fn_710076421C");

// 0x710076421C
u32 Fn_710076421C(Obj76421C* self, u64 a1, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnkAA8;
    u32 m7;
    if ((u32)v0 == 0) {
        m7 = 0x1;  // cold
    } else {
        u64 v1 = self->mUnkAB0;
        u64 v2 = self->mUnkAA0;
        u64 t0 = (u64)(v0 << 2);
        u32 m4;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v1;
        u64 l3 = t0;
        for (;;) {
            u64 v3 = (u64)(s32)At<u32>((void*)l2, 0x0);
            u64 t1 = (u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x8Cu);
            u32 v4 = At<u32>((void*)t1, 0x7C);
            u64 r0 = Fn_FindLinked77E8FA5C(a1, (u64)v4);
            if (r0 == 0) {
                u64 t2 = (u64)(l3 - 0x4ull);  // cold
                if (l3 != 0x4ull) {  // cold
                    f32 nl0 = 0.0f;  // cold
                    u64 nl1 = r0;  // cold
                    u64 nl2 = (u64)((u64)l2 + 0x4);  // cold
                    u64 nl3 = t2;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    l2 = nl2;  // cold
                    l3 = nl3;  // cold
                    continue;
                } else {
                    m4 = 0x1;  // cold
                    break;
                }
            } else {
                u32 v5 = (u32)At<u8>((void*)r0, 0x1C);
                u32 t3 = (u32)(v5 & 0xF8u);
                u32 v6 = At<u32>((void*)r0, 0xDBC);
                u32 t4 = (u32)(v6 & 0x8000u);
                u32 t5 = (u32)(v6 & 0x1400000u);
                if (((t3 == 0xD8u) ? t4 == 0x0u : 0) ? t5 != 0x0u : 1) {
                    u64 t6 = (u64)(l3 - 0x4ull);  // cold
                    if (l3 != 0x4ull) {  // cold
                        f32 nl0 = 0.0f;  // cold
                        u64 nl1 = r0;  // cold
                        u64 nl2 = (u64)((u64)l2 + 0x4);  // cold
                        u64 nl3 = t6;  // cold
                        l0 = nl0;  // cold
                        l1 = nl1;  // cold
                        l2 = nl2;  // cold
                        l3 = nl3;  // cold
                        continue;
                    } else {
                        m4 = 0x1;  // cold
                        break;
                    }
                } else {
                    u32 v7 = At<u32>((void*)r0, 0xD74);
                    u32 v8 = (u32)At<u8>((void*)r0, 0x96C);
                    if ((v7 == 0x0u) ? v8 == 0x0u : 1) {
                        u64 t7 = (u64)(l3 - 0x4ull);  // cold
                        if (l3 != 0x4ull) {  // cold
                            f32 nl0 = 0.0f;  // cold
                            u64 nl1 = r0;  // cold
                            u64 nl2 = (u64)((u64)l2 + 0x4);  // cold
                            u64 nl3 = t7;  // cold
                            l0 = nl0;  // cold
                            l1 = nl1;  // cold
                            l2 = nl2;  // cold
                            l3 = nl3;  // cold
                            continue;
                        } else {
                            m4 = 0x1;  // cold
                            break;
                        }
                    } else {
                        if (((v6 >> 0) & 1) != 0) {  // warm 10
                            m4 = 0x0;
                            break;
                        } else {  // warm 10
                            u32 v9 = At<u32>((void*)r0, 0xC00);
                            if (v9 != 0x1344B4AAu) {
                                m4 = 0x0;
                                break;
                            } else {
                                u32 v10 = At<u32>((void*)r0, 0xC14);
                                if (v10 == 0x1344B4AAu) {
                                    u64 t8 = (u64)(l3 - 0x4ull);  // cold
                                    if (l3 != 0x4ull) {  // cold
                                        f32 nl0 = 0.0f;  // cold
                                        u64 nl1 = r0;  // cold
                                        u64 nl2 = (u64)((u64)l2 + 0x4);  // cold
                                        u64 nl3 = t8;  // cold
                                        l0 = nl0;  // cold
                                        l1 = nl1;  // cold
                                        l2 = nl2;  // cold
                                        l3 = nl3;  // cold
                                        continue;
                                    } else {
                                        m4 = 0x1;  // cold
                                        break;
                                    }
                                } else {
                                    m4 = 0x0;
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
        m7 = m4;
    }
    return m7;
}
