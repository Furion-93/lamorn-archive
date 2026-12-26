// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013BEA8C[] __asm__("g_71013BEA8C");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Result Fn_71001A0740(u64, void*) __asm__("Fn_71001A0740");
u64 ContainsExact(u64, void*) __asm__("Fn_71001A3D00");

struct Obj1A0740 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

struct Ret1A0740 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

Ret1A0740 Init1A0740(Obj1A0740* self, u8* a1, f32 f0);

// 0x71001A0740
Ret1A0740 Init1A0740(Obj1A0740* self, u8* a1, f32 f0) {
    Ret1A0740 ret;
    u8* v0 = (u8*)self->mUnk20;
    if (v0 == 0) {
        goto tail0;
    }
    {
        u64 v1 = (u64)(s32)At<u32>(v0, 0x610);
        if ((u32)v1 == 0) {
            goto tail0;
        }
        f32 v2 = At<f32>(G_71013BEA8C, 0);
        u64 t0 = (u64)(v0 + 0x618) + (v1 << 4);
        f32 v3 = G_71013BEE0C;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = (u64)v0 + 0x618;
        for (;;) {
            u64 v4 = At<u64>(l2, 0);
            u8* v5 = At<u8*>(v4, 0x20);
            void* m4;
            if (v5 == 0) {
                m4 = a1;
                goto tail2;
            } else {
                if (At<u32>(v5, 0x610) != 0) {
                    m4 = a1;
                    goto tail2;
                } else {
                    f32 t1 = At<f32>(v4, 0x6C) + v2;
                    f32 v8 = At<f32>(a1, 0);
                    if (!(v8 >= t1)) {
                        m4 = a1;
                        goto tail2;
                    } else {
                        if (v8 <= (At<f32>(v4, 0x78) + v3)) {
                            f32 t3 = At<f32>(v4, 0x70) + v2;
                            f32 v11 = At<f32>(a1, 0x4);
                            if (!(v11 >= t3)) {
                                m4 = a1;
                                goto tail2;
                            } else {
                                if (!(v11 <= (At<f32>(v4, 0x7C) + v3))) {
                                    m4 = a1;
                                    goto tail2;
                                } else {
                                    f32 t5 = At<f32>(v4, 0x74) + v2;
                                    f32 v14 = At<f32>(a1, 0x8);
                                    if (!(v14 >= t5)) {
                                        m4 = a1;
                                        goto tail2;
                                    } else {
                                        if (!(v14 <= (At<f32>(v4, 0x80) + v3))) {
                                            m4 = a1;
                                            goto tail2;
                                        } else {
                                            u64 r0 = ContainsExact(v4, a1);
                                            if ((((u32)r0 >> 0) & 1) == 0) {
                                                m4 = a1;
                                                goto tail2;
                                            } else {
                                                f32 v16 = At<f32>(v4, 0x60);
                                                f32 t7 = v11 - At<f32>(v4, 0x64);
                                                f32 v18 = At<f32>(v4, 0x50);
                                                f32 v19 = At<f32>(v4, 0x54);
                                                f32 v20 = At<f32>(v4, 0x68);
                                                f32 t8 = v8 - v16;
                                                f32 t9 = v14 - v20;
                                                f32 t10 = t7 * v18;
                                                f32 v21 = At<f32>(v4, 0x48);
                                                f32 t11 = __builtin_elementwise_fma(t8, At<f32>(v4, 0x4C), t10);
                                                f32 t12 = v2 - v21;
                                                f32 t13 = __builtin_elementwise_fma(t9, v19, t11);
                                                if (!(t13 >= t12)) {
                                                    m4 = a1;
                                                    goto tail2;
                                                } else {
                                                    if (!(t13 <= (At<f32>(v4, 0x44) + v3))) {
                                                        m4 = a1;
                                                        goto tail2;
                                                    } else {
                                                        u64 v24 = At<u64>(l2, 0x8);
                                                        ret.mUnk00 = v4;
                                                        At<u64>(&ret, 0x8) = v24;
                                                        for (;;) {
                                                            u32 t15 = __atomic_load_n(&At<u32>(v24, 0x8), __ATOMIC_ACQUIRE);
                                                            u32 t16 = t15 + 1;
                                                            u32 t17 = t15;
                                                            u32 t18 = (u32)!__atomic_compare_exchange_n(&At<u32>(v24, 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                            if (t18 == 0) {
                                                                break;
                                                            }
                                                        }
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            m4 = a1;
                            goto tail2;
                        }
                    }
                }
            }
            tail2:;
            {
                new (&ret) Result(Fn_71001A0740(v4, m4));
                if (ret.mUnk00 != 0) {
                    break;
                }
                u8* v26 = At<u8*>(&ret, 0x8);
                u32 m6;
                for (;;) {
                    u32 t19 = __atomic_load_n(&At<u32>(v26, 0x8), __ATOMIC_ACQUIRE);
                    u32 t20 = t19 - 1;
                    u32 t21 = t19;
                    u32 t22 = (u32)!__atomic_compare_exchange_n(&At<u32>(v26, 0x8), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t22 == 0) {
                        m6 = t20;
                        break;
                    }
                }
                if ((s32)m6 <= 0) {
                    u64 v27 = At<u64>(&ret, 0x8);
                    ((void (*)(u64))VtableEntry(v27, 0x8))(v27);
                }
                if ((u64)((u8*)l2 + 0x10) == t0) {
                    goto tail0;
                } else {
                    l2 = (u64)l2 + 0x10;
                    continue;
                }
            }
        }
        goto tail13;
    }
    tail0:;
    {
        ret.mUnk00 = 0;
        At<void*>(&ret, 0x8) = kEmptyOwner;
        for (;;) {
            u32 t23 = __atomic_load_n(&At<u32>(kEmptyOwner, 0x8), __ATOMIC_ACQUIRE);
            u32 t24 = t23 + 1;
            u32 t25 = t23;
            u32 t26 = (u32)!__atomic_compare_exchange_n(&At<u32>(kEmptyOwner, 0x8), &t25, t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t26 == 0) {
                break;
            }
        }
    }
    tail13:;
    return ret;
}
