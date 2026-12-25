// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710072EAD8[] __asm__("g_710072EAD8");
extern u8 G_7100FA7C6C[] __asm__("g_7100FA7C6C");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017D0D30[] __asm__("g_71017D0D30");
u32 Fn_71002B7BF8(u64) __asm__("Fn_71002B7BF8");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
Floats4f Fn_71006F960C(u64, u64) __asm__("Fn_71006F960C");
void Fn_71006F96D8(u64, u64) __asm__("Fn_71006F96D8");
void Fn_CallbackHolder49D7D8_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder49D7D811AddCallbackERK14InlineCallback");
u64 Fn_CallbackHolder6F928C_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder6F928C11AddCallbackERK14InlineCallback");
u64 Fn_CastEntity6F9160(u64) __asm__("_Z16CastEntity6F9160P10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_FindEntity6877DC(u64, void*) __asm__("_Z16FindEntity6877DCRK8ParamSetP11EntityWorld");
u64 Fn_FindEntity6F91A8(u64, void*) __asm__("_Z16FindEntity6F91A8RK8ParamSetP11EntityWorld");
u32 Fn_Init6F9438(void*) __asm__("_Z10Init6F9438P9Obj6F9438");
void Fn_PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");
Pair2 Fn_SoundVoiceHeap_Reserve(void*, u64) __asm__("_ZN14SoundVoiceHeap7ReserveEl");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj6F8E10 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x14];
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u64 mUnk58;  // 0x58
    u32 mUnk60;  // 0x60
    u32 mUnk64;  // 0x64
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
};

u64 Init6F8E10(Obj6F8E10* self, u8* a1);

// 0x71006F8E10
u64 Init6F8E10(Obj6F8E10* self, u8* a1) {
    alignas(16) u8 frame[0xA0];
    Fn_PruneEntries406FE8(self);
    u32 r1 = Fn_Init6F9438(self);
    if (((r1 >> 0) & 1) == 0) {
        return Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);
    } else {
        u32 v0 = self->mUnk38;
        u64 r3 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
        u64 r4 = Fn_CastEntity6F9160(r3);
        u64 v1 = self->mUnk30;
        u32 v2 = At<u32>((void*)v1, 0x70);
        u32 r5 = Fn_71002B7BF8(r4);
        u64 t0 = (u64)(s32)r5;
        Pair2 p6 = Fn_SoundVoiceHeap_Reserve((u8*)self + 0x50, t0);
        u64 y6 = p6.y;
        if ((s32)r5 < (s32)0x1u) {
            if (!((s32)v2 <= (s32)0x1u)) {
                Fn_71006F960C((u64)(u64)(u8*)self + 0x60, t0);
            }
        } else {
            u64 l1 = 0x0;
            for (;;) {
                u32 v3 = self->mUnk50;
                u32 v4 = self->mUnk54;
                u32 m3;
                if ((s32)v3 >= (s32)v4) {
                    u32 t1 = (u32)(v4 << 1);
                    u32 t2 = (u32)((v4 == 0x0u) ? 0x4u : t1);
                    u64 t3 = (u64)(s32)t2;
                    Pair2 p8 = Fn_SoundVoiceHeap_Reserve((u8*)self + 0x50, t3);
                    u64 y8 = p8.y;
                    u32 v5 = self->mUnk50;
                    m3 = v5;
                } else {
                    m3 = v3;
                }
                u64 v6 = self->mUnk58;
                u32 t4 = (u32)((u32)l1 + 0x1u);
                u32 t5 = (u32)(m3 + 0x1u);
                self->mUnk50 = t5;
                u64 t6 = (u64)((u8*)v6) + ((u64)(s32)m3 << 2);
                At<u32>((void*)t6, 0x0) = v2;
                if ((s32)(u32)t0 > (s32)(u32)(u16)t4) {
                    u64 nl1 = (u64)t4;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            if ((s32)v2 > (s32)0x1u) {
                At<void*>(frame, 0x0) = (u8*)self + 0x60;
                Floats4f r9 = Fn_71006F960C((u64)(u64)(u8*)self + 0x60, t0);
                u64 l7 = 0x0;
                for (;;) {
                    u32 v7 = self->mUnk60;
                    u32 v8 = self->mUnk64;
                    At<u32>(frame, 0x8) = 0x0;
                    At<u8>(frame, 0xC) = 0x0;
                    At<u32>(frame, 0x10) = 0x0;
                    At<u64>(frame, 0x28) = 0x0;
                    At<u64>(frame, 0x30) = 0x0;
                    At<void*>(frame, 0x38) = (frame + 0x14);
                    u32 m10;
                    u32 m11;
                    if ((s32)v7 >= (s32)v8) {
                        u64 v9 = At<u64>(frame, 0x0);
                        u32 t7 = (u32)(v8 << 1);
                        u32 t8 = (u32)((v8 == 0x0u) ? 0x4u : t7);
                        u64 t9 = (u64)(s32)t8;
                        Fn_71006F960C(v9, t9);
                        u64 v10 = At<u64>(frame, 0x0);
                        u32 v11 = At<u32>(frame, 0x8);
                        u32 v12 = At<u32>((void*)v10, 0x0);
                        m10 = v12;
                        m11 = v11;
                    } else {
                        m10 = v7;
                        m11 = 0x0;
                    }
                    u64 v13 = self->mUnk68;
                    u32 t10 = (u32)(m10 + 0x1u);
                    self->mUnk60 = t10;
                    u64 t11 = (u64)(s32)m10;
                    u64 t12 = (u64)(v13 + (u64)(s64)(s32)m10 * (u64)(s64)(s32)0x38u);
                    At<u32>((void*)t12, 0x0) = m11;
                    u32 v14 = (u32)At<u8>(frame, 0xC);
                    At<u8>((void*)t12, 0x4) = (u8)v14;
                    At<u32>(frame, 0x8) = 0x0;
                    At<u8>(frame, 0xC) = 0x0;
                    u64 v15 = (u64)(s32)At<u32>(frame, 0x10);
                    At<u32>((void*)t12, 0x8) = (u32)v15;
                    if ((s32)(u32)v15 >= (s32)0x1u) {
                        u64 t13 = (u64)(v13 + (u64)(s64)(s32)(u32)t11 * (u64)(s64)(s32)0x38u);
                        u64 t14 = (u64)(t13 + 0xCull);
                        u64 l8 = v15;
                        u64 l9 = t14;
                        u64 l10 = (u64)(u64)(frame + 0x14);
                        for (;;) {
                            u32 v16 = At<u32>((void*)l10, 0x0);
                            u64 t15 = (u64)(l8 - 0x1ull);
                            At<u32>((void*)l9, 0x0) = v16;
                            if (l8 == 0x1ull) {
                                break;
                            } else {
                                u64 nl8 = t15;
                                u64 nl9 = (u64)(u64)(u8*)l9 + 0x4;
                                u64 nl10 = (u64)(u64)(u8*)l10 + 0x4;
                                l8 = nl8;
                                l9 = nl9;
                                l10 = nl10;
                                continue;
                            }
                        }
                    }
                    u32 v17 = At<u32>(frame, 0x28);
                    u64 t16 = (u64)(v13 + (u64)(s64)(s32)(u32)t11 * (u64)(s64)(s32)0x38u);
                    At<u32>(frame, 0x10) = 0x0;
                    At<u32>((void*)t16, 0x20) = v17;
                    u32 v18 = At<u32>(frame, 0x2C);
                    At<u32>((void*)t16, 0x24) = v18;
                    u64 v19 = At<u64>(frame, 0x30);
                    At<u64>((void*)t16, 0x28) = v19;
                    At<u64>(frame, 0x28) = 0x0;
                    At<u64>(frame, 0x30) = 0x0;
                    u32 v20 = (u32)At<u8>((void*)t12, 0x4);
                    u64 m16;
                    if (v20 != 0) {
                        u64 v21 = At<u64>((void*)t16, 0x28);
                        m16 = v21;
                    } else {
                        u64 t17 = (u64)(v13 + (u64)(s64)(s32)(u32)t11 * (u64)(s64)(s32)0x38u);
                        u64 t18 = (u64)(t17 + 0xCull);
                        m16 = t18;
                    }
                    u64 t19 = (u64)(v13 + (u64)(s64)(s32)(u32)t11 * (u64)(s64)(s32)0x38u);
                    At<u64>((void*)t19, 0x30) = m16;
                    u64 v22 = At<u64>(frame, 0x30);
                    if (v22 != 0) {
                        HeapFree((void*)v22);
                    }
                    u32 t25 = (u32)((u32)l7 + 0x1u);
                    if ((s32)(u32)t0 > (s32)(u32)(u16)t25) {
                        u64 nl7 = (u64)t25;
                        l7 = nl7;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
        At<void*>(frame, 0x8) = self;
        At<void*>(frame, 0x10) = G_7100FA7C6C;
        At<u64>(frame, 0x18) = 0x0;
        At<u64>(frame, 0x20) = 0x0;
        Fn_CallbackHolder49D7D8_AddCallback(r4, (frame + 0x8));
        u64 v29 = self->mUnk20;
        u64 r13 = Fn_FindEntity6877DC(v29, a1);
        if (r13 != 0) {
            u64 r14 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);
            At<void*>((void*)r14, 0x0) = G_71017D0D30;
            At<void*>((void*)r14, 0x8) = self;
            u64 v30 = self->mUnk70;
            u64 m31;
            if ((u8*)v30 != (u8*)r14) {
                self->mUnk70 = r14;
                u64 m29;
                if (v30 == 0) {
                    m29 = r14;
                } else {
                    u64 v31 = At<u64>((void*)v30, 0x0);
                    u64 v32 = At<u64>((void*)v31, 0x8);
                    ((void (*)(u64, u64))v32)(v30, r14);
                    u64 v33 = self->mUnk70;
                    m29 = v33;
                }
                m31 = m29;
            } else {
                m31 = r14;
            }
            Fn_71006F96D8(r13, m31);
        }
        u64 v34 = self->mUnk20;
        u64 r17 = Fn_FindEntity6F91A8(v34, a1);
        u64 m35;
        if (r17 == 0) {
            m35 = r17;
        } else {
            At<void*>(frame, 0x8) = self;
            At<void*>(frame, 0x10) = G_710072EAD8;
            At<u64>(frame, 0x18) = 0x0;
            At<u64>(frame, 0x20) = 0x0;
            u64 r18 = Fn_CallbackHolder6F928C_AddCallback(r17, (frame + 0x8));
            m35 = r18;
        }
        return m35;
    }
}
