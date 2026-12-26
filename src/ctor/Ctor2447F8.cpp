// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71013BF994[] __asm__("g_71013BF994");
void Fn_7100244BC4(void*, void*, void*) __asm__("Fn_7100244BC4");
void Fn_7100244C08(void*, u64) __asm__("Fn_7100244C08");
void Fn_7100611E00(void*, u64) __asm__("Fn_7100611E00");
void Free(u64) __asm__("_Z4FreePv");

struct Obj2447F8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

u64 Fn_71002447F8(Obj2447F8* self, u64 a1) __asm__("Fn_71002447F8");

// 0x71002447F8
u64 Fn_71002447F8(Obj2447F8* self, u64 a1) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk08;
    At<u32>(frame, 0x2C) = (u32)a1;
    u32 v1 = self->mUnk00;
    u32 m32;
    if (v1 == 0) {
        u8* t0 = (u8*)((u64)(v0 + ((u64)(s32)v1 << 2)));
        u32 m12;
        if ((u8*)v0 == t0) {
            Fn_7100611E00(self, 5);
            Fn_7100244C08((u8*)self + 0x10, 5);
            u32 v2 = self->mUnk00;
            u32 v3 = self->mUnk04;
            u32 m9;
            if (v2 >= v3) {
                m9 = v2;
            } else {
                At<u64>(frame, 0x18) = 0;
                At<u64>(frame, 0x20) = 0x100000000;
                At<u64>(frame, 0x10) = 0;
                At<void*>(frame, 0) = Vtable_71013BF994;
                At<u64>(frame, 0x8) = 0;
                At<u32>(frame, 0x20) = 0;
                Fn_7100244BC4(self, frame + 0x2C, frame);
                u8* v4 = At<u8*>(frame, 0x8);
                if (v4 != 0) {
                    u32 m2;
                    for (;;) {
                        u32 t1 = __atomic_load_n(&At<u32>(v4, 0x8), __ATOMIC_ACQUIRE);
                        u32 t2 = t1 - 1;
                        u32 t3 = t1;
                        u32 t4 = (u32)!__atomic_compare_exchange_n(&At<u32>(v4, 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t4 == 0) {
                            m2 = (u32)(t1 != 1);
                            break;
                        }
                    }
                    if (m2 == 0) {
                        Free(At<u64>(frame, 0x8));
                    }
                }
                m9 = self->mUnk00;
            }
            m12 = m9;
        } else {
            m12 = v1;
        }
        m32 = m12;
    } else {
        u64 t5 = (u64)(s32)v1;
        u32 m29;
        u64 l0 = v0;
        u64 l1 = t5 << 2;
        for (;;) {
            if (At<u32>(l0, 0) == (u32)a1) {
                u8* t7 = (u8*)((u64)(v0 + ((u64)(s32)v1 << 2)));
                if ((u8*)l0 == t7) {
                    Fn_7100611E00(self, 5);
                    Fn_7100244C08((u8*)self + 0x10, 5);
                    u32 v8 = self->mUnk00;
                    u32 v9 = self->mUnk04;
                    if (v8 >= v9) {
                        m29 = v8;
                        break;
                    } else {
                        At<u64>(frame, 0x18) = 0;
                        At<u64>(frame, 0x20) = 0x100000000;
                        At<u64>(frame, 0x10) = 0;
                        At<void*>(frame, 0) = Vtable_71013BF994;
                        At<u64>(frame, 0x8) = 0;
                        At<u32>(frame, 0x20) = 0;
                        Fn_7100244BC4(self, frame + 0x2C, frame);
                        u8* v10 = At<u8*>(frame, 0x8);
                        if (v10 != 0) {
                            u32 m15;
                            for (;;) {
                                u32 t8 = __atomic_load_n(&At<u32>(v10, 0x8), __ATOMIC_ACQUIRE);
                                u32 t9 = t8 - 1;
                                u32 t10 = t8;
                                u32 t11 = (u32)!__atomic_compare_exchange_n(&At<u32>(v10, 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t11 == 0) {
                                    m15 = (u32)(t8 != 1);
                                    break;
                                }
                            }
                            if (m15 == 0) {
                                Free(At<u64>(frame, 0x8));
                            }
                        }
                        m29 = self->mUnk00;
                        break;
                    }
                } else {
                    m29 = v1;
                    break;
                }
            } else {
                u64 t12 = l1 - 4;
                if (l1 != 4) {
                    l0 = (u64)l0 + 0x4;
                    l1 = t12;
                    continue;
                } else {
                    Fn_7100611E00(self, 5);
                    Fn_7100244C08((u8*)self + 0x10, 5);
                    u32 v13 = self->mUnk00;
                    u32 v14 = self->mUnk04;
                    if (v13 >= v14) {
                        m29 = v13;
                        break;
                    } else {
                        At<u64>(frame, 0x18) = 0;
                        At<u64>(frame, 0x20) = 0x100000000;
                        At<u64>(frame, 0x10) = 0;
                        At<void*>(frame, 0) = Vtable_71013BF994;
                        At<u64>(frame, 0x8) = 0;
                        At<u32>(frame, 0x20) = 0;
                        Fn_7100244BC4(self, frame + 0x2C, frame);
                        u8* v15 = At<u8*>(frame, 0x8);
                        if (v15 != 0) {
                            u32 m22;
                            for (;;) {
                                u32 t13 = __atomic_load_n(&At<u32>(v15, 0x8), __ATOMIC_ACQUIRE);
                                u32 t14 = t13 - 1;
                                u32 t15 = t13;
                                u32 t16 = (u32)!__atomic_compare_exchange_n(&At<u32>(v15, 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t16 == 0) {
                                    m22 = (u32)(t13 != 1);
                                    break;
                                }
                            }
                            if (m22 == 0) {
                                Free(At<u64>(frame, 0x8));
                            }
                        }
                        m29 = self->mUnk00;
                        break;
                    }
                }
            }
        }
        m32 = m29;
    }
    u64 m37;
    if (m32 == 0) {
        m37 = 0;
    } else {
        u64 v18 = self->mUnk08;
        u64 t17 = (u64)(s32)m32;
        u32 v19 = At<u32>(frame, 0x2C);
        u64 m33;
        u64 l2 = v18;
        u64 l3 = t17;
        u64 l4 = 0;
        for (;;) {
            if (v19 == At<u32>(l2, 0)) {
                u64 v21 = self->mUnk18;
                m33 = v21 - l4;
                break;
            } else {
                u64 t19 = l3 - 1;
                if (l3 == 1) {
                    m33 = 0;
                    break;
                }
                l2 = (u64)l2 + 0x4;
                l3 = t19;
                l4 = (u64)l4 - 0x28;
            }
        }
        m37 = m33;
    }
    return m37;
}
