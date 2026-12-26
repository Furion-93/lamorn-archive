// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100241680(void*, u64) __asm__("Fn_7100241680");
u64 RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj2414D0 {
    u8 mPad00[0xD8];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x4];
    u64 mUnkE0;  // 0xE0
};

struct Ret2414D0 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x14];
};

Ret2414D0 Init2414D0(Obj2414D0* self, u64 a1, f32 f0);

// 0x71002414D0
Ret2414D0 Init2414D0(Obj2414D0* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x70];
    Ret2414D0 ret;
    u64 v0 = (u64)(s32)self->mUnkD8;
    At<u32>(frame, 0x48) = 0;
    u64 m32;
    if ((u32)v0 == 0) {
        ret.mUnk00 = 0;
        m32 = (u64)self;
    } else {
        u64 v1 = self->mUnkE0;
        u32 t0 = (u32)((u32)a1 & 0xFFFFu);
        u64 t1 = (u64)(v0 << 4);
        u64 m27;
        u64 l0 = t1;
        u64 l1 = (u64)((u64)v1 + 0x8);
        for (;;) {
            if (((u32)At<u16>((void*)l1, -8)) == t0) {
                u64 v4 = (u64)VtableEntry(l1, 0);
                if (v4 == 0) {
                    ret.mUnk00 = 0;
                    m27 = (u64)self;
                    break;
                }
                f32 l2 = f0;
                u64 l3 = v4;
                for (;;) {
                    u32 v5 = (u32)At<u8>((void*)l3, 0x2C);
                    f32 m4;
                    if (v5 == 0) {
                        m4 = l2;
                    } else {
                        f32 v6 = At<f32>((void*)l3, 0x34);
                        if (v6 > 0.0f) {
                            u8* v7 = At<u8*>((void*)l3, 0x38);
                            u8* t2 = (u8*)__atomic_load_n((u64*)(v7 + 0x38), __ATOMIC_ACQUIRE);
                            if (t2 != 0) {
                                if (At<u64>(t2, 0) != 0) {
                                    u64 v9 = (u64)(s32)At<u32>(frame, 0x48);
                                    if (!((u32)v9 == 4)) {
                                        u8* t3 = (u8*)((u64)((frame + 0x50)) + (v9 << 3));
                                        At<u64>(t3, 0) = l3;
                                        u32 t4 = (u32)(At<u32>(frame, 0x48) + 1);
                                        At<u32>(frame, 0x48) = t4;
                                    }
                                }
                            }
                        }
                        m4 = v6;
                    }
                    u64 v11 = At<u64>((void*)l3, 0x10);
                    if (v11 == 0) {
                        break;
                    }
                    l2 = m4;
                    l3 = v11;
                }
                u64 v12 = (u64)(s32)At<u32>(frame, 0x48);
                if ((u32)v12 == 0) {
                    ret.mUnk00 = 0;
                    m27 = (u64)self;
                    break;
                }
                u64 t5 = (u64)((u64)((frame + 0x50)) + (v12 << 3));
                u64 r0 = Fn_7100241680((frame + 0x50), t5);
                u64 v13 = (u64)(s32)At<u32>(frame, 0x48);
                At<u32>(frame, 0) = 0;
                if ((u32)v13 == 0) {
                    ret.mUnk00 = 0;
                    m27 = r0;
                    break;
                }
                u64 t6 = (u64)((u64)((frame + 0x50)) + (v13 << 3));
                u64 m23;
                u64 l4 = (u64)(frame + 0x50);
                u64 l5 = 0;
                for (;;) {
                    u8* v14 = At<u8*>((void*)l4, 0);
                    u64 t7 = (u64)(s32)(u32)l5;
                    u64 m18;
                    if ((u32)l5 != 0) {
                        u8* v15 = At<u8*>(v14, 0x38);
                        u64 t8 = (u64)(t7 << 4);
                        u64 v16 = At<u64>(v15, 0xC);
                        u64 m15;
                        u64 l6 = (u64)(frame + 0x10);
                        u64 l7 = t8;
                        for (;;) {
                            u8* v18 = At<u8*>(At<u8*>((void*)l6, -8), 0);
                            if (v16 == At<u64>(v18, 0xC)) {
                                if (At<u64>(v15, 0x14) != At<u64>(v18, 0x14)) {
                                    u64 t9 = (u64)(l7 - 0x10ull);
                                    if (l7 == 0x10ull) {
                                        f32 v22 = At<f32>(v14, 0x34);
                                        u8* t10 = (u8*)((u64)((u64)((frame + 0x8)) + ((u64)(s32)(u32)l5 << 4)));
                                        At<void*>(t10, 0) = v14 + 0x38;
                                        u8* t11 = (u8*)((u64)((u64)((frame + 0x8)) + (t7 << 4)));
                                        At<f32>(t11, 0x8) = v22;
                                        u32 t12 = (u32)(At<u32>(frame, 0) + 1);
                                        At<u32>(frame, 0) = t12;
                                        m15 = (u64)t12;
                                        break;
                                    }
                                    u64 nl6 = (u64)((u64)l6 + 0x10);
                                    u64 nl7 = t9;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                }
                                f32 t13 = At<f32>(v14, 0x34) + At<f32>((void*)l6, 0);
                                At<f32>((void*)l6, 0) = t13;
                                m15 = l5;
                                break;
                            }
                            u64 t14 = (u64)(l7 - 0x10ull);
                            if (l7 == 0x10ull) {
                                f32 v26 = At<f32>(v14, 0x34);
                                u8* t15 = (u8*)((u64)((u64)((frame + 0x8)) + ((u64)(s32)(u32)l5 << 4)));
                                At<void*>(t15, 0) = v14 + 0x38;
                                u8* t16 = (u8*)((u64)((u64)((frame + 0x8)) + (t7 << 4)));
                                At<f32>(t16, 0x8) = v26;
                                u32 t17 = (u32)(At<u32>(frame, 0) + 1);
                                At<u32>(frame, 0) = t17;
                                m15 = (u64)t17;
                                break;
                            }
                            u64 nl6 = (u64)((u64)l6 + 0x10);
                            u64 nl7 = t14;
                            l6 = nl6;
                            l7 = nl7;
                        }
                        m18 = m15;
                    } else {
                        f32 v28 = At<f32>(v14, 0x34);
                        u8* t18 = (u8*)((u64)((u64)((frame + 0x8)) + ((u64)(s32)(u32)l5 << 4)));
                        At<void*>(t18, 0) = v14 + 0x38;
                        u8* t19 = (u8*)((u64)((u64)((frame + 0x8)) + (t7 << 4)));
                        At<f32>(t19, 0x8) = v28;
                        u32 t20 = (u32)(At<u32>(frame, 0) + 1);
                        At<u32>(frame, 0) = t20;
                        m18 = (u64)t20;
                    }
                    if ((u64)l4 + 0x8 != t6) {
                        l4 = (u64)((u64)l4 + 0x8);
                        l5 = m18;
                        continue;
                    }
                    m23 = m18;
                    break;
                }
                ret.mUnk00 = (u32)m23;
                if ((u32)m23 == 0) {
                    m27 = r0;
                    break;
                }
                u64 t21 = (u64)((u64)((s64)(u64)(m23 << 32) >> 32) << 4);
                u64 r1 = RawMemcpy((u8*)&ret + 0x8, (frame + 0x8), t21);
                m27 = r1;
                break;
            }
            u64 t22 = (u64)(l0 - 0x10ull);
            if (l0 == 0x10ull) {
                ret.mUnk00 = 0;
                m27 = (u64)self;
                break;
            }
            l0 = t22;
            l1 = (u64)((u64)l1 + 0x10);
        }
        m32 = m27;
    }
    return ret;
}
