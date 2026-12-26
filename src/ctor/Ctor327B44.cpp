// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101833118[] __asm__("g_7101833118");
u64 FreeGameMemory(u64) __asm__("Fn_71000FBF14");
u64 Fn_7100327CD4(void*, void*, u64) __asm__("Fn_7100327CD4");
void FinishAudioSlot(u64) __asm__("_Z15FinishAudioSlotPKj");
u64 Init327F9C(u64, void*) __asm__("_Z10Init327F9CP9Obj327F9CPh");

struct Obj327B44 {
    u8 mPad00[0x80];
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
};

void Init327B44(Obj327B44* self, u8* a1, u64 a2, f32 f0);

// 0x7100327B44
void Init327B44(Obj327B44* self, u8* a1, u64 a2, f32 f0) {
    u32 v0 = self->mUnk88;
    u64 m46;
    if ((s32)v0 >= (s32)1) {
        u64 m40;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = 0;
        for (;;) {
            u8* t0 = (u8*)((u64)&((u64*)(self->mUnk80))[(u64)(s32)(u32)l2]);
            u64 v2 = At<u64>(t0, 0);
            u64 v3 = At<u64>(v2, 0);
            u64 m38;
            u64 m39;
            u64 m35;
            if (v3 == 0) {
                u64 r0 = Init327F9C(v2, a1);
                u32 v4 = self->mUnk88;
                m38 = l2;
                m39 = (u64)v4;
                m35 = r0;
            } else {
                u32 v5 = At<u8>(v3, 0x4);
                u64 m33;
                u64 m34;
                u64 m30;
                if (v5 == 0) {
                    u64 r1 = Init327F9C(v2, a1);
                    u32 v6 = self->mUnk88;
                    m33 = l2;
                    m34 = (u64)v6;
                    m30 = r1;
                } else {
                    u32 v7 = At<u32>(v3, 0);
                    u64 m28;
                    u64 m29;
                    u64 m25;
                    if ((u32)(v7 + 1) == 0) {
                        FinishAudioSlot(v3);
                        At<u32>(v3, 0) = 0xFFFFFFFF;
                        u64 v8 = At<u64>(v2, 0x10);
                        if (v8 != 0) {
                            At<u64>(v2, 0x10) = 0;
                            ((void (*)(u64))VtableEntry(v8, 0x8))(v8);
                        }
                        u8* v11 = At<u8*>(v2, 0x8);
                        u64 t1 = (u64)(s32)(u32)l2;
                        u32 m3;
                        for (;;) {
                            u32 t2 = __atomic_load_n(&At<u32>(v11, 0x8), __ATOMIC_ACQUIRE);
                            u32 t3 = t2 - 1;
                            u32 t4 = t2;
                            u32 t5 = (u32)!__atomic_compare_exchange_n(&At<u32>(v11, 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t5 == 0) {
                                m3 = t3;
                                break;
                            }
                        }
                        if ((s32)m3 <= 0) {
                            u64 v12 = At<u64>(v2, 0x8);
                            ((void (*)(u64))VtableEntry(v12, 0x8))(v12);
                        }
                        u64 r5 = FreeGameMemory(v2);
                        u32 v15 = self->mUnk88;
                        u32 t6 = v15 - 1;
                        self->mUnk88 = t6;
                        u64 m9;
                        if ((s32)t6 > (s32)(u32)l2) {
                            u64 m6;
                            u64 l3 = t1;
                            for (;;) {
                                u8* t7 = (u8*)((u64)&((u64*)(self->mUnk80))[l3]);
                                At<u64>(t7, 0) = At<u64>(t7, 0x8);
                                u64 v18 = (u64)(s32)self->mUnk88;
                                if ((s64)(u64)((u8*)l3 + 0x1) >= (s64)v18) {
                                    m6 = v18;
                                    break;
                                }
                                l3 = (u64)l3 + 0x1;
                            }
                            m9 = m6;
                        } else {
                            m9 = (u64)t6;
                        }
                        m28 = (u64)((u32)l2 - 1);
                        m29 = m9;
                        m25 = r5;
                    } else {
                        u64 t9 = (u64)v7 & 0x7Full;
                        u8* t10 = (u8*)((u64)((u64)G_7101833118 + (u64)(u32)t9 * (u64)(u32)0x3B8u));
                        u32 v19 = At<u32>(t10, 0x8);
                        u64 m23;
                        u64 m24;
                        u64 m20;
                        if (v19 != v7) {
                            FinishAudioSlot(v3);
                            At<u32>(v3, 0) = 0xFFFFFFFF;
                            u64 v20 = At<u64>(v2, 0x10);
                            if (v20 != 0) {
                                At<u64>(v2, 0x10) = 0;
                                ((void (*)(u64))VtableEntry(v20, 0x8))(v20);
                            }
                            u8* v23 = At<u8*>(v2, 0x8);
                            u64 t11 = (u64)(s32)(u32)l2;
                            u32 m13;
                            for (;;) {
                                u32 t12 = __atomic_load_n(&At<u32>(v23, 0x8), __ATOMIC_ACQUIRE);
                                u32 t13 = t12 - 1;
                                u32 t14 = t12;
                                u32 t15 = (u32)!__atomic_compare_exchange_n(&At<u32>(v23, 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t15 == 0) {
                                    m13 = t13;
                                    break;
                                }
                            }
                            if ((s32)m13 <= 0) {
                                u64 v24 = At<u64>(v2, 0x8);
                                ((void (*)(u64))VtableEntry(v24, 0x8))(v24);
                            }
                            u64 r9 = FreeGameMemory(v2);
                            u32 v27 = self->mUnk88;
                            u32 t16 = v27 - 1;
                            self->mUnk88 = t16;
                            u64 m19;
                            if ((s32)t16 > (s32)(u32)l2) {
                                u64 m16;
                                u64 l4 = t11;
                                for (;;) {
                                    u8* t17 = (u8*)((u64)&((u64*)(self->mUnk80))[l4]);
                                    At<u64>(t17, 0) = At<u64>(t17, 0x8);
                                    u64 v30 = (u64)(s32)self->mUnk88;
                                    if ((s64)(u64)((u8*)l4 + 0x1) >= (s64)v30) {
                                        m16 = v30;
                                        break;
                                    }
                                    l4 = (u64)l4 + 0x1;
                                }
                                m19 = m16;
                            } else {
                                m19 = (u64)t16;
                            }
                            m23 = (u64)((u32)l2 - 1);
                            m24 = m19;
                            m20 = r9;
                        } else {
                            u64 r10 = Init327F9C(v2, a1);
                            u32 v31 = self->mUnk88;
                            m23 = l2;
                            m24 = (u64)v31;
                            m20 = r10;
                        }
                        m28 = m23;
                        m29 = m24;
                        m25 = m20;
                    }
                    m33 = m28;
                    m34 = m29;
                    m30 = m25;
                }
                m38 = m33;
                m39 = m34;
                m35 = m30;
            }
            u32 t19 = (u32)m38 + 1;
            if ((s32)t19 >= (s32)(u32)m39) {
                m40 = m35;
                break;
            }
            l1 = m35;
            l2 = (u64)t19;
        }
        m46 = m40;
    } else {
        m46 = (u64)self;
    }
    if (At<u8>(a1, 0x60) == 0) {
        return;
    }
    Fn_7100327CD4(self, a1, (u64)(u32)a2);
}
