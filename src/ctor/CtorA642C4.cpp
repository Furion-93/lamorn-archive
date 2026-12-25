// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101786AC8[] __asm__("g_7101786AC8");
extern u32 G_71018513B0 __asm__("g_71018513B0");
u64 Fn_71005E6964(u64, void*) __asm__("Fn_71005E6964");
u64 Fn_7100A64544(u64) __asm__("Fn_7100A64544");
u64 Fn_7100A64610() __asm__("Fn_7100A64610");
void Fn_7100A64650(void*) __asm__("Fn_7100A64650");
u64 Fn_7100DCF4F4(u64) __asm__("Fn_7100DCF4F4");
void Fn_SetVoicePlayStateLocked5E68B0(void*, u64) __asm__("_Z29SetVoicePlayStateLocked5E68B0PN2nn5audio9VoiceTypeENS1_9PlayStateE");
u64 Fn_nn_audio(void*) __asm__("_ZN2nn5audio17GetVoicePlayStateEPKNS0_9VoiceTypeE");
void Fn_nn_audio_4(void*) __asm__("_ZN2nn5audio16FlushWaveBuffersEPNS0_9VoiceTypeE");
u64 Fn_nn_audio_7(void*) __asm__("_ZN2nn5audio12IsVoiceValidEPKNS0_9VoiceTypeE");

struct ObjA642C4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x404];
    u32 mUnk418;  // 0x418
};

u64 Fn_7100A642C4(ObjA642C4* self) __asm__("Fn_7100A642C4");

// 0x7100A642C4
u64 Fn_7100A642C4(ObjA642C4* self) {
    self->mUnk00 = G_7101786AC8;
    Fn_SetVoicePlayStateLocked5E68B0((u8*)self + 0x8, 0x1);
    u64 r1 = Fn_nn_audio((u8*)self + 0x8);
    u64 m28;
    if ((u32)r1 != 0x1u) {
        Fn_7100A64610();
        u64 r3 = Fn_nn_audio((u8*)self + 0x8);
        u64 m22;
        if ((u32)r3 == 0x1u) {
            m22 = r3;
        } else {
            Fn_7100A64610();
            u64 r5 = Fn_nn_audio((u8*)self + 0x8);
            u64 m16;
            if ((u32)r5 == 0x1u) {
                m16 = r5;
            } else {
                Fn_7100A64610();
                u64 r7 = Fn_nn_audio((u8*)self + 0x8);
                u64 m10;
                if ((u32)r7 == 0x1u) {
                    m10 = r7;
                } else {
                    Fn_7100A64610();
                    u64 r9 = Fn_nn_audio((u8*)self + 0x8);
                    u64 m4;
                    if ((u32)r9 == 0x1u) {
                        m4 = r9;
                    } else {
                        u64 r10 = Fn_7100A64610();
                        m4 = r10;
                    }
                    m10 = m4;
                }
                m16 = m10;
            }
            m22 = m16;
        }
        m28 = m22;
    } else {
        m28 = r1;
    }
    u32 v0 = self->mUnk418;
    u64 l0 = m28;
    u64 l1 = (u64)v0;
    for (;;) {
        u64 t0 = (u64)(s32)(u32)l1;
        u64 t1 = (u64)((u64)(u64)((u8*)self + 0x18) + (t0 << 8));
        u64 r11 = Fn_71005E6964(t1, (u8*)self + 0x8);
        u64 m82;
        if ((((u32)r11 >> 0) & 1) == 0) {
            Fn_nn_audio_4((u8*)self + 0x8);
            Fn_7100A64610();
            u64 r14 = Fn_71005E6964(t1, (u8*)self + 0x8);
            u64 m76;
            if ((((u32)r14 >> 0) & 1) != 0) {
                m76 = r14;
            } else {
                Fn_nn_audio_4((u8*)self + 0x8);
                Fn_7100A64610();
                u64 r17 = Fn_71005E6964(t1, (u8*)self + 0x8);
                u64 m70;
                if ((((u32)r17 >> 0) & 1) != 0) {
                    m70 = r17;
                } else {
                    Fn_nn_audio_4((u8*)self + 0x8);
                    Fn_7100A64610();
                    u64 r20 = Fn_71005E6964(t1, (u8*)self + 0x8);
                    u64 m64;
                    if ((((u32)r20 >> 0) & 1) != 0) {
                        m64 = r20;
                    } else {
                        Fn_nn_audio_4((u8*)self + 0x8);
                        Fn_7100A64610();
                        u64 r23 = Fn_71005E6964(t1, (u8*)self + 0x8);
                        u64 m58;
                        if ((((u32)r23 >> 0) & 1) != 0) {
                            m58 = r23;
                        } else {
                            Fn_nn_audio_4((u8*)self + 0x8);
                            Fn_7100A64610();
                            u64 r26 = Fn_71005E6964(t1, (u8*)self + 0x8);
                            u64 m52;
                            if ((((u32)r26 >> 0) & 1) != 0) {
                                m52 = r26;
                            } else {
                                Fn_nn_audio_4((u8*)self + 0x8);
                                Fn_7100A64610();
                                u64 r29 = Fn_71005E6964(t1, (u8*)self + 0x8);
                                u64 m46;
                                if ((((u32)r29 >> 0) & 1) != 0) {
                                    m46 = r29;
                                } else {
                                    Fn_nn_audio_4((u8*)self + 0x8);
                                    Fn_7100A64610();
                                    u64 r32 = Fn_71005E6964(t1, (u8*)self + 0x8);
                                    u64 m40;
                                    if ((((u32)r32 >> 0) & 1) != 0) {
                                        m40 = r32;
                                    } else {
                                        Fn_nn_audio_4((u8*)self + 0x8);
                                        Fn_7100A64610();
                                        u64 r35 = Fn_71005E6964(t1, (u8*)self + 0x8);
                                        u64 m34;
                                        if ((((u32)r35 >> 0) & 1) != 0) {
                                            m34 = r35;
                                        } else {
                                            Fn_nn_audio_4((u8*)self + 0x8);
                                            Fn_7100A64610();
                                            u64 r38 = Fn_7100DCF4F4(t1);
                                            m34 = r38;
                                        }
                                        m40 = m34;
                                    }
                                    m46 = m40;
                                }
                                m52 = m46;
                            }
                            m58 = m52;
                        }
                        m64 = m58;
                    }
                    m70 = m64;
                }
                m76 = m70;
            }
            m82 = m76;
        } else {
            m82 = r11;
        }
        u32 v1 = self->mUnk10;
        u32 t2 = (u32)((u32)l1 + 0x1u);
        u32 v2 = self->mUnk418;
        u32 t3 = (u32)(((s32)t2 >= (s32)v1) ? 0x0u : (u32)l1 + 1);
        if (t3 != v2) {
            u64 nl0 = m82;
            u64 nl1 = (u64)t3;
            l0 = nl0;
            l1 = nl1;
            continue;
        } else {
            break;
        }
    }
    Fn_7100A64650((u8*)self + 0x8);
    u64 r40 = Fn_nn_audio_7((u8*)self + 0x8);
    u64 m122;
    if ((((u32)r40 >> 0) & 1) != 0) {
        Fn_7100A64610();
        u64 r42 = Fn_nn_audio_7((u8*)self + 0x8);
        u64 m116;
        if ((((u32)r42 >> 0) & 1) == 0) {
            m116 = r42;
        } else {
            Fn_7100A64610();
            u64 r44 = Fn_nn_audio_7((u8*)self + 0x8);
            u64 m110;
            if ((((u32)r44 >> 0) & 1) == 0) {
                m110 = r44;
            } else {
                Fn_7100A64610();
                u64 r46 = Fn_nn_audio_7((u8*)self + 0x8);
                u64 m104;
                if ((((u32)r46 >> 0) & 1) == 0) {
                    m104 = r46;
                } else {
                    Fn_7100A64610();
                    u64 r48 = Fn_nn_audio_7((u8*)self + 0x8);
                    u64 m98;
                    if ((((u32)r48 >> 0) & 1) == 0) {
                        m98 = r48;
                    } else {
                        u64 r49 = Fn_7100A64610();
                        m98 = r49;
                    }
                    m104 = m98;
                }
                m110 = m104;
            }
            m116 = m110;
        }
        m122 = m116;
    } else {
        m122 = r40;
    }
    u32 v3 = G_71018513B0;
    u32 t4 = (u32)(v3 - 0x1u);
    G_71018513B0 = t4;
    u32 v4 = self->mUnk10;
    u64 m135;
    if ((s32)v4 < (s32)0x1u) {
        m135 = m122;
    } else {
        u64 m128;
        u64 l2 = m122;
        u64 l3 = 0x0;
        u64 l4 = (u64)(u64)(u8*)self + 0x18;
        for (;;) {
            u64 r50 = Fn_7100A64544(l4);
            u64 v5 = (u64)(s32)self->mUnk10;
            if ((s64)(u64)(u64)((u8*)l3 + 0x1) < (s64)v5) {
                u64 nl2 = r50;
                u64 nl3 = (u64)(u64)(u8*)l3 + 0x1;
                u64 nl4 = (u64)(u64)(u8*)l4 + 0x100;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m128 = r50;
                break;
            }
        }
        m135 = m128;
    }
    return m135;
}
