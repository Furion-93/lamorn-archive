// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100149A5C[] __asm__("g_7100149A5C");
extern u8 G_71005F3090[] __asm__("g_71005F3090");
extern u8 G_710182C840[] __asm__("g_710182C840");
void Fn_71001098B8(u64, void*) __asm__("Fn_71001098B8");
void Fn_71001098EC(u64, void*) __asm__("Fn_71001098EC");
void Fn_7100109920(void*, void*) __asm__("Fn_7100109920");
void Fn_7100109984(void*) __asm__("Fn_7100109984");
void Fn_7100109BF4(void*, void*, void*) __asm__("Fn_7100109BF4");
void Fn_710010A098(void*) __asm__("Fn_710010A098");
u32 Fn_710086FB70(u64) __asm__("Fn_710086FB70");
void Fn_710086FB9C(void*, void*, void*, u64, u64, u64) __asm__("Fn_710086FB9C");
Result Fn_71008702C0(void*) __asm__("Fn_71008702C0");
void Fn_Get86FB90(void*, u64) __asm__("_Z9Get86FB90P9Obj86FB90j");
u64 Fn_SharedControl_Ref(void*) __asm__("_ZN13SharedControl3RefEv");
bool Fn_memcpy(void*, u64, u64) __asm__("memcpy");
bool Fn_nn_os(u64) __asm__("_ZN2nn2os11SleepThreadENS_8TimeSpanE");
bool Fn_nn_os_13() __asm__("_ZN2nn2os11YieldThreadEv");

struct Obj86F80C {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x4];
    u64 mUnk60;  // 0x60
    u8 mPad68[0x8];
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
};

struct Ret86F80C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret86F80C Init86F80C(Obj86F80C* self, u64 a1);

// 0x710086F80C
Ret86F80C Init86F80C(Obj86F80C* self, u64 a1) {
    alignas(16) u8 frame[0x70];
    Ret86F80C ret;
    u64 v0 = self->mUnk78;
    u64 m15;
    if (v0 == 0) {
        At<u64>(frame, 0x8) = a1;
        u32 r0 = Fn_710086FB70(0x0);
        u32 t0 = (u32)(r0 & 0xFFFFu);
        u32 r1 = Fn_710086FB70(0x1);
        u32 r2 = Fn_710086FB70(0x2);
        u32 r3 = Fn_710086FB70(0x3);
        u32 r4 = Fn_710086FB70(0x4);
        u32 r5 = Fn_710086FB70(0x5);
        u32 t1 = (u32)(t0 + (u32)(u16)r1);
        u32 t2 = (u32)(t1 + (u32)(u16)r2);
        u32 t3 = (u32)(t2 + (u32)(u16)r3);
        u32 t4 = (u32)(t3 + (u32)(u16)r4);
        u32 t5 = (u32)(t4 + (u32)(u16)r5);
        u32 t6 = (u32)(t5 + 0x7u);
        Fn_Get86FB90((u8*)self + 0x68, (u64)t6);
        At<u32>(frame, 0x20) = 0x6;
        new ((frame + 0x40)) Result(Fn_71008702C0((frame + 0x20)));
        u64 v1 = At<u64>(frame, 0x40);
        u64 v2 = At<u64>(frame, 0x48);
        At<u64>(frame, 0x60) = v1;
        At<u64>(frame, 0x68) = v2;
        u64 r8 = Fn_SharedControl_Ref(G_710182C840);
        At<u64>(frame, 0x40) = r8;
        At<u64>(frame, 0x48) = 0x0;
        Fn_710010A098((frame + 0x40));
        At<void*>(frame, 0x40) = self;
        At<void*>(frame, 0x48) = G_71005F3090;
        At<u64>(frame, 0x50) = 0x0;
        At<u64>(frame, 0x58) = 0x0;
        Fn_71001098B8(v2, (frame + 0x40));
        At<void*>(frame, 0x20) = self;
        At<void*>(frame, 0x28) = G_7100149A5C;
        At<u64>(frame, 0x30) = 0x0;
        At<u64>(frame, 0x38) = 0x0;
        Fn_71001098EC(v2, (frame + 0x20));
        Fn_7100109920((u8*)self + 0x68, (frame + 0x60));
        u64 l0 = 0x0;
        u64 l1 = (u64)((u64)self + 0x8);
        for (;;) {
            u32 r13 = Fn_710086FB70((u64)(u32)l0);
            Fn_710086FB9C((frame + 0x10), self, (u8*)self + 0x68, l1, (u64)(u32)l0, (u64)r13);
            Fn_7100109BF4((u8*)self + 0x68, (frame + 0x60), (frame + 0x10));
            Fn_7100109984((frame + 0x10));
            if ((u64)((u64)l0 + 0x1) != 0x6ull) {
                u64 nl0 = (u64)((u64)l0 + 0x1);
                u64 nl1 = (u64)((u64)l1 + 0x10);
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
        Fn_7100109984((frame + 0x60));
        u64 v3 = At<u64>(frame, 0x8);
        m15 = v3;
    } else {
        m15 = a1;
    }
    bool r18 = Fn_memcpy((u8*)self + 0x98, m15, 0x30);
    u64 v4 = (u64)(s32)self->mUnk80;
    bool m40;
    if ((u32)v4 == 0) {
        m40 = r18;
    } else {
        u64 v5 = self->mUnk88;
        u64 t7 = (u64)(v4 << 4);
        bool m33;
        u64 l2 = t7;
        u64 l3 = (u64)((u64)v5 + 0x8);
        for (;;) {
            u64 v6 = At<u64>((void*)l3, 0x0);
            u64 v7 = At<u64>((void*)v6, 0x0);
            u64 v8 = At<u64>((void*)v7, 0x10);
            bool r19 = ((bool (*)(u64))v8)(v6);
            u64 t8 = (u64)(l2 - 0x10ull);
            if (l2 != 0x10ull) {
                u64 nl2 = t8;
                u64 nl3 = (u64)((u64)l3 + 0x10);
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m33 = r19;
                break;
            }
        }
        m40 = m33;
    }
    u64 v9 = (u64)(s32)self->mUnk08;
    if (!((u32)v9 == 0)) {
        u64 v10 = self->mUnk10;
        u64 t9 = (u64)(v9 << 4);
        u64 l4 = t9;
        u64 l5 = (u64)((u64)v10 + 0x8);
        for (;;) {
            u64 v11 = At<u64>((void*)l5, 0x0);
            u64 t10 = (u64)(l4 - 0x10ull);
            At<u32>((void*)v11, 0x50) = 0x0;
            if (l4 != 0x10ull) {
                u64 nl4 = t10;
                u64 nl5 = (u64)((u64)l5 + 0x10);
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v12 = (u64)(s32)self->mUnk18;
    if (!((u32)v12 == 0)) {
        u64 v13 = self->mUnk20;
        u64 t11 = (u64)(v12 << 4);
        u64 l6 = t11;
        u64 l7 = (u64)((u64)v13 + 0x8);
        for (;;) {
            u64 v14 = At<u64>((void*)l7, 0x0);
            u64 t12 = (u64)(l6 - 0x10ull);
            At<u32>((void*)v14, 0x50) = 0x0;
            if (l6 != 0x10ull) {
                u64 nl6 = t12;
                u64 nl7 = (u64)((u64)l7 + 0x10);
                l6 = nl6;
                l7 = nl7;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v15 = (u64)(s32)self->mUnk28;
    if (!((u32)v15 == 0)) {
        u64 v16 = self->mUnk30;
        u64 t13 = (u64)(v15 << 4);
        u64 l8 = t13;
        u64 l9 = (u64)((u64)v16 + 0x8);
        for (;;) {
            u64 v17 = At<u64>((void*)l9, 0x0);
            u64 t14 = (u64)(l8 - 0x10ull);
            At<u32>((void*)v17, 0x50) = 0x0;
            if (l8 != 0x10ull) {
                u64 nl8 = t14;
                u64 nl9 = (u64)((u64)l9 + 0x10);
                l8 = nl8;
                l9 = nl9;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v18 = (u64)(s32)self->mUnk38;
    if (!((u32)v18 == 0)) {
        u64 v19 = self->mUnk40;
        u64 t15 = (u64)(v18 << 4);
        u64 l10 = t15;
        u64 l11 = (u64)((u64)v19 + 0x8);
        for (;;) {
            u64 v20 = At<u64>((void*)l11, 0x0);
            u64 t16 = (u64)(l10 - 0x10ull);
            At<u32>((void*)v20, 0x50) = 0x0;
            if (l10 != 0x10ull) {
                u64 nl10 = t16;
                u64 nl11 = (u64)((u64)l11 + 0x10);
                l10 = nl10;
                l11 = nl11;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v21 = (u64)(s32)self->mUnk48;
    if (!((u32)v21 == 0)) {
        u64 v22 = self->mUnk50;
        u64 t17 = (u64)(v21 << 4);
        u64 l12 = t17;
        u64 l13 = (u64)((u64)v22 + 0x8);
        for (;;) {
            u64 v23 = At<u64>((void*)l13, 0x0);
            u64 t18 = (u64)(l12 - 0x10ull);
            At<u32>((void*)v23, 0x50) = 0x0;
            if (l12 != 0x10ull) {
                u64 nl12 = t18;
                u64 nl13 = (u64)((u64)l13 + 0x10);
                l12 = nl12;
                l13 = nl13;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v24 = (u64)(s32)self->mUnk58;
    if (!((u32)v24 == 0)) {
        u64 v25 = self->mUnk60;
        u64 t19 = (u64)(v24 << 4);
        u64 l14 = t19;
        u64 l15 = (u64)((u64)v25 + 0x8);
        for (;;) {
            u64 v26 = At<u64>((void*)l15, 0x0);
            u64 t20 = (u64)(l14 - 0x10ull);
            At<u32>((void*)v26, 0x50) = 0x0;
            if (l14 != 0x10ull) {
                u64 nl14 = t20;
                u64 nl15 = (u64)((u64)l15 + 0x10);
                l14 = nl14;
                l15 = nl15;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v27 = self->mUnk70;
    u32 t21 = __atomic_load_n((u32*)((u8*)v27 + 0xC), __ATOMIC_ACQUIRE);
    bool m128;
    u32 m132;
    bool m177;
    if (!(t21 == 0)) {
        m128 = m40;
        m132 = 0x0;
        goto tail0;
    }
    {
        u32 t22 = t21;
        u32 t23 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v27 + 0xC), &t22, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        bool m116;
        if (t23 == 0) {
            m116 = m40;
        } else {
            bool m108;
            bool l16 = m40;
            u64 l17 = 0x0;
            for (;;) {
                bool l18 = l16;
                u64 l19 = l17;
                for (;;) {
                    u32 v28 = At<u32>((void*)v27, 0x8);
                    bool m101;
                    bool m93;
                    if (v28 == 0) {
                        u32 t24 = (u32)((u32)l19 >> 4);  // cold
                        if (!(t24 < 0x271u)) {  // cold
                            goto tail1;  // cold
                        }
                        m93 = l18;  // cold
                    } else {
                        bool m86;
                        if ((s32)(u32)l19 >= (s32)(u32)((s32)v28 >> 2)) {
                            bool m79;
                            if ((s32)(u32)l19 >= (s32)(u32)((s32)v28 >> 1)) {
                                if (!((s32)v28 <= (s32)(u32)l19)) {
                                    goto tail1;
                                }
                                bool r20 = Fn_nn_os(0xF4240);
                                m79 = r20;
                            } else {
                                m79 = l18;
                            }
                            m86 = m79;
                        } else {
                            m86 = l18;
                        }
                        m93 = m86;
                    }
                    m101 = m93;
                    goto tail2;
                    tail1:;
                    {
                        bool r21 = Fn_nn_os_13();
                        m101 = r21;
                    }
                    tail2:;
                    u32 t25 = __atomic_load_n((u32*)((u8*)v27 + 0xC), __ATOMIC_ACQUIRE);
                    if (t25 != 0) {
                        u32 t26 = (u32)((u32)l19 + 0x1u);
                        m128 = m101;
                        m132 = t26;
                        goto tail0;
                    } else {
                        u32 t27 = t25;
                        u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v27 + 0xC), &t27, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        u32 t29 = (u32)((u32)l19 + 0x1u);
                        if (t28 != 0) {
                            bool nl18 = m101;
                            u64 nl19 = (u64)t29;
                            l18 = nl18;
                            l19 = nl19;
                            continue;
                        } else {
                            m108 = m101;
                            goto brk8;
                        }
                    }
                }
            }
            brk8:;
            m116 = m108;
        }
        m177 = m116;
        goto tail3;
    }
    tail0:;
    {
        bool m169;
        bool l20 = m128;
        u64 l21 = (u64)m132;
        for (;;) {
        cont10:;
            bool l22 = l20;
            u64 l23 = l21;
            for (;;) {
                u32 v29 = At<u32>((void*)v27, 0x8);
                bool m162;
                bool m154;
                if (v29 == 0) {
                    u32 t30 = (u32)((u32)l23 >> 4);  // cold
                    if (!(t30 < 0x271u)) {  // cold
                        goto tail4;  // cold
                    }
                    m154 = l22;  // cold
                } else {
                    bool m147;
                    if ((s32)(u32)l23 >= (s32)(u32)((s32)v29 >> 2)) {
                        bool m140;
                        if ((s32)(u32)l23 >= (s32)(u32)((s32)v29 >> 1)) {
                            if (!((s32)v29 <= (s32)(u32)l23)) {
                                goto tail4;
                            }
                            bool r22 = Fn_nn_os(0xF4240);
                            m140 = r22;
                        } else {
                            m140 = l22;
                        }
                        m147 = m140;
                    } else {
                        m147 = l22;
                    }
                    m154 = m147;
                }
                m162 = m154;
                goto tail5;
                tail4:;
                {
                    bool r23 = Fn_nn_os_13();
                    m162 = r23;
                }
                tail5:;
                u32 t31 = __atomic_load_n((u32*)((u8*)v27 + 0xC), __ATOMIC_ACQUIRE);
                if (t31 != 0) {
                    u32 t32 = (u32)((u32)l23 + 0x1u);
                    bool nl20 = m162;
                    u64 nl21 = (u64)t32;
                    l20 = nl20;
                    l21 = nl21;
                    goto cont10;
                } else {
                    u32 t33 = t31;
                    u32 t34 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v27 + 0xC), &t33, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    u32 t35 = (u32)((u32)l23 + 0x1u);
                    if (t34 != 0) {
                        bool nl22 = m162;
                        u64 nl23 = (u64)t35;
                        l22 = nl22;
                        l23 = nl23;
                        continue;
                    } else {
                        m169 = m162;
                        goto brk10;
                    }
                }
            }
        }
        brk10:;
        m177 = m169;
    }
    tail3:;
    u32 v30 = At<u32>((void*)v27, 0x10);
    u32 v31 = At<u32>((void*)v27, 0x14);
    u32 t36 = (u32)(v31 + 0x1u);
    u32 t37 = (u32)(v30 + 0x1u);
    At<u32>((void*)v27, 0x10) = t37;
    At<u32>((void*)v27, 0x14) = t36;
    u32 t38 = (__atomic_store_n((u32*)((u8*)v27 + 0xC), 0x0, __ATOMIC_RELEASE), 0u);
    u64 v32 = self->mUnk78;
    ret.mUnk00 = v27;
    ret.mUnk08 = v32;
    return ret;
}
