// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001E2C20(void*, u64, u64) __asm__("Fn_71001E2C20");
u64 Fn_CInputStream_ReadLong(u64) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(u64) __asm__("_ZN12CInputStream9ReadShortEv");
u64 Fn_CInputStream_Skip(u64, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadBool(void*, u64, u64) __asm__("_Z8ReadBoolPbP12CInputStream");
u64 Fn_ReadIdGuid16D604(void*, u64) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
u64 Fn_ReadProperty(void*, u64, u64) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct ObjAFA1E4 {
    u8 mPad0[0xF8];
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u32 mUnk108;  // 0x108
    u8 mPad10C[0x10];
    u32 mUnk11C;  // 0x11C
};

u64 Fn_7100AFA1E4(ObjAFA1E4* self, u64 a1, u64 a2) __asm__("Fn_7100AFA1E4");

// 0x7100AFA1E4
u64 Fn_7100AFA1E4(ObjAFA1E4* self, u64 a1, u64 a2) {
    alignas(4) u8 locC[0x74];
    u64 r0 = Fn_CInputStream_ReadShort(a1);
    u32 t0 = (u32)((u32)r0 & 0xFFFFu);
    u64 m243;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m243 = r0;
    } else {
        u64 m234;
        u64 l0 = (u64)t0;
        for (;;) {
            u64 r1 = Fn_CInputStream_ReadLong(a1);
            u64 r2 = Fn_CInputStream_ReadShort(a1);
            u64 m226;
            if ((s32)(u32)r1 > (s32)0x7C34EB9u) {
                u64 m106;
                if ((s32)(u32)r1 > (s32)0x4FCCB84Au) {
                    u64 m46;
                    if ((s32)(u32)r1 > (s32)0x634250D0u) {
                        u64 m18;
                        if ((u32)r1 != 0x634250D1u) {
                            u64 m11;
                            if ((u32)r1 == 0x64E292FCu) {
                                u64 r3 = Fn_ReadBool((u8*)self + 0x144, a1, a2);
                                m11 = r3;
                            } else {
                                u64 m4;
                                if ((u32)r1 != 0x69F8D19Au) {
                                    u64 t1 = (u64)(r2 & 0xFFFFull);
                                    u64 r4 = Fn_CInputStream_Skip(a1, t1);
                                    m4 = r4;
                                } else {
                                    u64 r5 = Fn_ReadBool((u8*)self + 0x13E, a1, a2);
                                    m4 = r5;
                                }
                                m11 = m4;
                            }
                            m18 = m11;
                        } else {
                            u64 r6 = Fn_ReadBool((u8*)self + 0x140, a1, a2);
                            m18 = r6;
                        }
                        m46 = m18;
                    } else {
                        u64 m39;
                        if ((u32)r1 != 0x5B6D16CCu) {
                            u64 m32;
                            if ((u32)r1 == 0x4FCCB84Bu) {
                                u64 r7 = Fn_ReadBool((u8*)self + 0x141, a1, a2);
                                m32 = r7;
                            } else {
                                u64 m25;
                                if ((u32)r1 != 0x60DE9107u) {
                                    u64 t2 = (u64)(r2 & 0xFFFFull);
                                    u64 r8 = Fn_CInputStream_Skip(a1, t2);
                                    m25 = r8;
                                } else {
                                    u64 r9 = Fn_ReadProperty((u8*)self + 0x128, a1, a2);
                                    m25 = r9;
                                }
                                m32 = m25;
                            }
                            m39 = m32;
                        } else {
                            u64 r10 = Fn_71001E2C20((u8*)self + 0x8, a1, a2);
                            m39 = r10;
                        }
                        m46 = m39;
                    }
                    m106 = m46;
                } else {
                    u64 m98;
                    if ((s32)(u32)r1 > (s32)0x2A53D176u) {
                        u64 m67;
                        if ((u32)r1 != 0x3B41ACFCu) {
                            u64 m60;
                            if ((u32)r1 == 0x2A53D177u) {
                                u64 r11 = Fn_ReadProperty((u8*)self + 0x124, a1, a2);
                                m60 = r11;
                            } else {
                                u64 m53;
                                if ((u32)r1 != 0x2C5B1D26u) {
                                    u64 t3 = (u64)(r2 & 0xFFFFull);
                                    u64 r12 = Fn_CInputStream_Skip(a1, t3);
                                    m53 = r12;
                                } else {
                                    u64 r13 = Fn_ReadProperty((u8*)self + 0x120, a1, a2);
                                    m53 = r13;
                                }
                                m60 = m53;
                            }
                            m67 = m60;
                        } else {
                            u64 r14 = Fn_ReadProperty((u8*)self + 0x130, a1, a2);
                            m67 = r14;
                        }
                        m98 = m67;
                    } else {
                        u64 m90;
                        if ((u32)r1 == 0x171AC2E6u) {
                            u64 r15 = Fn_71001E2C20((u8*)self + 0x38, a1, a2);
                            m90 = r15;
                        } else {
                            u64 m82;
                            if ((u32)r1 != 0x2298F6C7u) {
                                u64 m74;
                                if ((u32)r1 != 0x7C34EBAu) {
                                    u64 t4 = (u64)(r2 & 0xFFFFull);
                                    u64 r16 = Fn_CInputStream_Skip(a1, t4);
                                    m74 = r16;
                                } else {
                                    u64 r17 = Fn_ReadIdGuid16D604((locC + 0x0), a1);
                                    u64 v0 = At<u64>(locC, 0x0);
                                    u64 v1 = At<u64>(locC, 0x8);
                                    At<u64>(self, 0x10C) = v0;
                                    At<u64>(self, 0x114) = v1;
                                    u32 v2 = At<u32>(locC, 0x10);
                                    self->mUnk11C = v2;
                                    m74 = r17;
                                }
                                m82 = m74;
                            } else {
                                u64 r18 = Fn_71001E2C20((u8*)self + 0xC8, a1, a2);
                                m82 = r18;
                            }
                            m90 = m82;
                        }
                        m98 = m90;
                    }
                    m106 = m98;
                }
                m226 = m106;
            } else {
                u64 m219;
                if ((s32)(u32)r1 <= (s32)0xC8ECEBEFu) {
                    u64 m170;
                    if ((s32)(u32)r1 <= (s32)0xA4C413C5u) {
                        u64 m128;
                        if ((u32)r1 != 0x89DBB1F8u) {
                            u64 m121;
                            if ((u32)r1 == 0x8A001501u) {
                                u64 r19 = Fn_ReadBool((u8*)self + 0x142, a1, a2);
                                m121 = r19;
                            } else {
                                u64 m114;
                                if ((u32)r1 != 0x9C757633u) {
                                    u64 t5 = (u64)(r2 & 0xFFFFull);
                                    u64 r20 = Fn_CInputStream_Skip(a1, t5);
                                    m114 = r20;
                                } else {
                                    u64 r21 = Fn_ReadBool((u8*)self + 0x143, a1, a2);
                                    m114 = r21;
                                }
                                m121 = m114;
                            }
                            m128 = m121;
                        } else {
                            u64 r22 = Fn_ReadIdGuid16D604((locC + 0x0), a1);
                            u64 v3 = At<u64>(locC, 0x0);
                            u64 v4 = At<u64>(locC, 0x8);
                            self->mUnkF8 = v3;
                            self->mUnk100 = v4;
                            u32 v5 = At<u32>(locC, 0x10);
                            self->mUnk108 = v5;
                            m128 = r22;
                        }
                        m170 = m128;
                    } else {
                        u64 m163;
                        if ((s32)(u32)r1 > (s32)0xBBCA548Cu) {
                            u64 m149;
                            if ((u32)r1 == 0xBBCA548Du) {
                                u64 r23 = Fn_ReadBool((u8*)self + 0x13F, a1, a2);
                                m149 = r23;
                            } else {
                                u64 m142;
                                if ((u32)r1 == 0xC12D4D95u) {
                                    u64 r24 = Fn_ReadProperty((u8*)self + 0x12C, a1, a2);
                                    m142 = r24;
                                } else {
                                    u64 m135;
                                    if ((u32)r1 != 0xC784A85Cu) {
                                        u64 t6 = (u64)(r2 & 0xFFFFull);
                                        u64 r25 = Fn_CInputStream_Skip(a1, t6);
                                        m135 = r25;
                                    } else {
                                        u64 r26 = Fn_ReadBool((u8*)self + 0x145, a1, a2);
                                        m135 = r26;
                                    }
                                    m142 = m135;
                                }
                                m149 = m142;
                            }
                            m163 = m149;
                        } else {
                            u64 m156;
                            if ((u32)r1 != 0xA4C413C6u) {
                                u64 t7 = (u64)(r2 & 0xFFFFull);
                                u64 r27 = Fn_CInputStream_Skip(a1, t7);
                                m156 = r27;
                            } else {
                                u64 r28 = Fn_71001E2C20((u8*)self + 0x98, a1, a2);
                                m156 = r28;
                            }
                            m163 = m156;
                        }
                        m170 = m163;
                    }
                    m219 = m170;
                } else {
                    u64 m212;
                    if ((s32)(u32)r1 > (s32)0xFBB4F91Cu) {
                        u64 m191;
                        if ((u32)r1 != 0x53A2867u) {
                            u64 m184;
                            if ((u32)r1 == 0xFBB4F91Du) {
                                u64 r29 = Fn_ReadBool((u8*)self + 0x13D, a1, a2);
                                m184 = r29;
                            } else {
                                u64 m177;
                                if ((u32)r1 != 0x6E23B5Du) {
                                    u64 t8 = (u64)(r2 & 0xFFFFull);
                                    u64 r30 = Fn_CInputStream_Skip(a1, t8);
                                    m177 = r30;
                                } else {
                                    u64 r31 = Fn_ReadProperty((u8*)self + 0x138, a1, a2);
                                    m177 = r31;
                                }
                                m184 = m177;
                            }
                            m191 = m184;
                        } else {
                            u64 r32 = Fn_ReadProperty((u8*)self + 0x134, a1, a2);
                            m191 = r32;
                        }
                        m212 = m191;
                    } else {
                        u64 m205;
                        if ((u32)r1 == 0xC8ECEBF0u) {
                            u64 r33 = Fn_ReadBool((u8*)self + 0x13C, a1, a2);
                            m205 = r33;
                        } else {
                            u64 m198;
                            if ((u32)r1 != 0xF82B8C91u) {
                                u64 t9 = (u64)(r2 & 0xFFFFull);
                                u64 r34 = Fn_CInputStream_Skip(a1, t9);
                                m198 = r34;
                            } else {
                                u64 r35 = Fn_71001E2C20((u8*)self + 0x68, a1, a2);
                                m198 = r35;
                            }
                            m205 = m198;
                        }
                        m212 = m205;
                    }
                    m219 = m212;
                }
                m226 = m219;
            }
            u32 t10 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t10;
                continue;
            } else {
                m234 = m226;
                break;
            }
        }
        m243 = m234;
    }
    return m243;
}
