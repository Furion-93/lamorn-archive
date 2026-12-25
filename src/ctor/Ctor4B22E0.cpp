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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CECD4[] __asm__("g_71013CECD4");
f32 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
f32 Fn_710018F598(void*, void*) __asm__("Fn_710018F598");
u64 Fn_7100394954(void*, void*) __asm__("Fn_7100394954");
u64 Fn_71003986D8(void*, void*) __asm__("Fn_71003986D8");
u64 Fn_710042C1F4(void*, void*) __asm__("Fn_710042C1F4");
u64 Fn_71004B28FC(void*, u32, u64, u64, u64) __asm__("Fn_71004B28FC");
f32 Fn_71004B2968(u64, u32, void*, void*) __asm__("Fn_71004B2968");
void Fn_71004B32AC(void*, void*, void*) __asm__("Fn_71004B32AC");
f32 Fn_71004B3B14(u64, u64, void*, void*) __asm__("Fn_71004B3B14");
u64 Fn_71004B4440(void*, void*, u64) __asm__("Fn_71004B4440");
void Fn_71004B7684(void*, u64) __asm__("Fn_71004B7684");
u64 Fn_71004B7708(void*, void*) __asm__("Fn_71004B7708");
Result Fn_71005883CC(void*, void*) __asm__("Fn_71005883CC");
void Fn_710085C728(void*, void*) __asm__("Fn_710085C728");
f32 Fn_AssetRef_Lock(void*) __asm__("_ZN8AssetRef4LockEv");
void Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_ReadByte(void*) __asm__("_ZN12CInputStream8ReadByteEv");
f32 Fn_Init4B294C(void*) __asm__("_Z10Init4B294CP9Obj4B294C");
f32 Fn_Init4B7128(void*, void*, u64) __asm__("_Z10Init4B7128P9Obj4B7128Phm");
void Fn_Init4B7BEC(u64, void*, void*) __asm__("_Z10Init4B7BECP9Obj4B7BECPhS1_");
u64 Fn_SkipLongReadBool761264(void*) __asm__("_Z22SkipLongReadBool761264R12CInputStream");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj4B22E0 {
    u8 mPad0[0x110];
    u32 mUnk110;  // 0x110
};

void Fn_71004B22E0(Obj4B22E0* self, u8* a1, u8* a2) __asm__("Fn_71004B22E0");

// 0x71004B22E0
void Fn_71004B22E0(Obj4B22E0* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0xA0];
    f32 r0 = Fn_Init4B294C((frame + 0x1C));
    f32 l0 = r0;
    for (;;) {
        u32 v0 = (u32)At<u8>(a2, 0x29);
        At<u32>(frame, 0x0) = 0x0;
        u32 m1;
        if (v0 == 0) {
            Fn_CInputStream_Read(a2, (frame + 0x0), 0x4, 0x0);
            u32 v1 = At<u32>(frame, 0x0);
            m1 = v1;
        } else {
            u64 v2 = At<u64>(a2, 0x20);
            u64 v3 = At<u64>(a2, 0x8);
            u64 t0 = (u64)((u8*)v2) + v3;
            u32 v4 = At<u32>((void*)t0, 0x0);
            At<void*>(a2, 0x8) = (u8*)v3 + 0x4;
            u64 v5 = At<u64>(a2, 0x30);
            At<void*>(a2, 0x30) = (u8*)v5 + 0x4;
            m1 = v4;
        }
        u32 v6 = At<u32>(a2, 0x38);
        u32 m2;
        if (v6 == 0) {
            u32 t1 = (u32)__builtin_bswap32(m1);
            m2 = t1;
        } else {
            m2 = m1;
        }
        u32 v7 = (u32)At<u8>(a2, 0x29);
        At<u8>(frame, 0x0) = 0x0;
        u32 m4;
        if (v7 == 0) {
            Fn_CInputStream_Read(a2, (frame + 0x0), 0x1, 0x0);
            u32 v8 = (u32)At<u8>(frame, 0x0);
            m4 = v8;
        } else {
            u64 v9 = At<u64>(a2, 0x20);
            u64 v10 = At<u64>(a2, 0x8);
            u64 t2 = (u64)((u8*)v9) + v10;
            u32 v11 = (u32)At<u8>((void*)t2, 0x0);
            At<void*>(a2, 0x8) = (u8*)v10 + 0x1;
            u64 v12 = At<u64>(a2, 0x30);
            At<void*>(a2, 0x30) = (u8*)v12 + 0x1;
            m4 = v11;
        }
        void* m5;
        if (m4 > 0x5u) {
            m5 = self;
        } else {
            u64 t3 = (u64)(s8)m4;
            u64 t4 = (u64)(G_71013CECD4) + (t3 << 2);
            u32 v13 = At<u32>((void*)t4, 0x0);
            self->mUnk110 = v13;
            m5 = self;
        }
        At<u8>((void*)m5, 0x60) = 0x0;
        if ((s32)m2 <= (s32)0x4D535451u) {
            if ((s32)m2 <= (s32)0x44554C31u) {
                if ((s32)m2 <= (s32)0x444D4F4Eu) {
                    if ((s32)m2 > (s32)0x444D434Bu) {
                        if (m2 == 0x444D434Cu) {
                            u64 r3 = Fn_71004B4440(m5, a2, 0xFFFFFFFF);
                            At<u64>(a1, 0x70) = r3;
                            continue;
                        } else {
                            if (m2 != 0x444D444Cu) {
                                break;
                            } else {
                                new ((frame + 0x0)) Result(Fn_71005883CC(m5, a2));
                                u32 v14 = (u32)At<u8>(frame, 0x10);
                                if (v14 == 0) {
                                    continue;
                                } else {
                                    Fn_710085C728((u8*)a1 + 0x38, (frame + 0x0));
                                    f32 r6 = Fn_AssetRef_Lock((u8*)a1 + 0x38);
                                    u32 v15 = (u32)At<u8>(frame, 0x10);
                                    if (v15 == 0) {
                                        l0 = r6;
                                        continue;
                                    } else {
                                        f32 r7 = Fn_7100019F00((frame + 0x0));
                                        l0 = r7;
                                        continue;
                                    }
                                }
                            }
                        }
                    } else {
                        if (m2 != 0x444D4142u) {
                            if (m2 != 0x444C4654u) {
                                break;
                            } else {
                                u64 r8 = Fn_710042C1F4(m5, a2);
                                At<u64>(a1, 0x50) = r8;
                                l0 = 0.0f;
                                continue;
                            }
                        } else {
                            u64 r9 = Fn_SkipLongReadBool761264(a2);
                            u32 v16 = (u32)At<u8>(a1, 0x79);
                            u32 t5 = (u32)((v16 & ~(u32)0x1) | (((u32)r9 >> 0) & 0x1));
                            At<u8>(a1, 0x79) = (u8)t5;
                            continue;
                        }
                    }
                } else {
                    if ((s32)m2 > (s32)0x444D5253u) {
                        if (m2 != 0x44554C31u) {
                            if (m2 != 0x444D5343u) {
                                if (m2 != 0x444D5254u) {
                                    break;
                                } else {
                                    u64 r10 = Fn_7100394954(m5, a2);
                                    At<u64>(a1, 0x60) = r10;
                                    continue;
                                }
                            } else {
                                u64 r11 = Fn_7100394954(m5, a2);
                                At<u64>(a1, 0x68) = r11;
                                continue;
                            }
                        } else {
                            u64 r12 = Fn_71003986D8(m5, a2);
                            u64 r13 = Fn_71004B28FC(m5, 0x0, 0x2, 0xF, r12);
                            At<u32>(a1, 0x30) = (u32)r13;
                            l0 = 0.0f;
                            continue;
                        }
                    } else {
                        if (m2 != 0x444D4F4Fu) {
                            if (m2 != 0x444D4F50u) {
                                break;
                            } else {
                                u64 r14 = Fn_7100394954(m5, a2);
                                At<u64>(a1, 0x58) = r14;
                                continue;
                            }
                        } else {
                            u64 r15 = Fn_SkipLongReadBool761264(a2);
                            u32 v17 = (u32)At<u8>(a1, 0x79);
                            u32 t6 = (u32)(((u32)((u32)r15 & 0x1u) != 0) ? 0x2u : 0x0u);
                            u32 t7 = (u32)(v17 & 0xFFFFFFFDu);
                            u32 t8 = (u32)(t7 | t6);
                            At<u8>(a1, 0x79) = (u8)t8;
                            continue;
                        }
                    }
                }
            } else {
                if ((s32)m2 <= (s32)0x4D535447u) {
                    if (m2 != 0x4D535443u) {
                        if (m2 != 0x44554C32u) {
                            if (m2 != 0x4456564Eu) {
                                break;
                            } else {
                                u64 r16 = Fn_CInputStream_ReadByte(a2);
                                At<u8>(a1, 0x78) = (u8)(u32)r16;
                                continue;
                            }
                        } else {
                            u64 r17 = Fn_71003986D8(m5, a2);
                            u64 r18 = Fn_71004B28FC(m5, 0x0, 0x2, 0x10, r17);
                            At<u32>(a1, 0x34) = (u32)r18;
                            l0 = 0.0f;
                            continue;
                        }
                    } else {
                        u64 r19 = Fn_71004B4440(m5, a2, 0xFFFFFFFF);
                        At<u64>(a1, 0x28) = r19;
                        continue;
                    }
                } else {
                    if (m2 == 0x4D535448u) {
                        u64 r20 = Fn_71003986D8(m5, a2);
                        At<u64>(a1, 0x20) = r20;
                        continue;
                    } else {
                        if (m2 != 0x4D53544Cu) {
                            break;
                        } else {
                            u64 r21 = Fn_710042C1F4(m5, a2);
                            At<u64>(a1, 0x0) = r21;
                            l0 = 0.0f;
                            continue;
                        }
                    }
                }
            }
        } else {
            if ((s32)m2 > (s32)0x53594155u) {
                if ((s32)m2 > (s32)0x5F454E43u) {
                    if (m2 != 0x5F454E44u) {
                        break;
                    } else {
                        Fn_71004B32AC(a1, m5, (frame + 0x1C));
                        break;
                    }
                } else {
                    if (m2 != 0x544D5452u) {
                        if (m2 != 0x53594156u) {
                            if (m2 != 0x54494D45u) {
                                break;
                            } else {
                                u64 r23 = Fn_71004B7708(m5, a2);
                                At<u64>(a1, 0x8) = r23;
                                continue;
                            }
                        } else {
                            f32 r24 = Fn_Init4B7128(m5, a2, 0x0);
                            l0 = r24;
                            continue;
                        }
                    } else {
                        u64 r25 = Fn_CInputStream_ReadByte(a2);
                        u64 r26 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
                        f32 r27 = Fn_71004B2968(r26, 0x0, m5, a2);
                        u64 t9 = (u64)(s8)(u32)r25;
                        u64 t10 = (u64)((u64)((u64)a1 + 0x88) + (u64)(s64)(s32)(u32)t9 * (u64)(s64)(s32)0x28u);
                        u64 v18 = At<u64>((void*)t10, 0x8);
                        if (v18 == r26) {
                            l0 = r27;
                            continue;
                        } else {
                            At<u64>((void*)t10, 0x8) = r26;
                            if (v18 == 0) {
                                l0 = r27;
                                continue;
                            } else {
                                u64 v19 = At<u64>((void*)v18, 0x0);
                                u64 v20 = At<u64>((void*)v19, 0x8);
                                f32 r28 = ((f32 (*)(u64))v20)(v18);
                                l0 = r28;
                                continue;
                            }
                        }
                    }
                }
            } else {
                if ((s32)m2 <= (s32)0x4D54494Du) {
                    if (m2 != 0x4D535457u) {
                        if (m2 != 0x4D535452u) {
                            break;
                        } else {
                            u64 r29 = Fn_71003986D8(m5, a2);
                            At<u64>(a1, 0x10) = r29;
                            continue;
                        }
                    } else {
                        u64 r30 = Fn_71003986D8(m5, a2);
                        At<u64>(a1, 0x18) = r30;
                        continue;
                    }
                } else {
                    if (m2 == 0x4D54494Eu) {
                        u64 r31 = Fn_CInputStream_ReadByte(a2);
                        u64 t11 = (u64)((u64)(u64)((frame + 0x1C)) + ((u64)(s8)(u32)r31 << 4));
                        f32 r32 = Fn_710018F598((frame + 0x0), a2);
                        u64 v21 = At<u64>(frame, 0x0);
                        u64 v22 = At<u64>(frame, 0x8);
                        At<u64>((void*)t11, 0x4) = v21;
                        At<u64>((void*)t11, 0xC) = v22;
                        l0 = r32;
                        continue;
                    } else {
                        if (m2 != 0x534D5452u) {
                            if (m2 != 0x50564152u) {
                                break;
                            } else {
                                u64 r33 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
                                Fn_Init4B7BEC(r33, m5, a2);
                                Fn_71004B7684((u8*)a1 + 0xD8, r33);
                                u64 v23 = At<u64>(a1, 0xD8);
                                At<u64>((void*)m5, 0x108) = v23;
                                continue;
                            }
                        } else {
                            u64 r36 = Fn_CInputStream_ReadByte(a2);
                            u64 r37 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                            f32 r38 = Fn_71004B3B14(r37, 0x0, m5, a2);
                            u64 t12 = (u64)(s8)(u32)r36;
                            u64 t13 = (u64)((u64)((u64)a1 + 0x88) + (u64)(s64)(s32)(u32)t12 * (u64)(s64)(s32)0x28u);
                            u64 v24 = At<u64>((void*)t13, 0x0);
                            if (v24 == r37) {
                                l0 = r38;
                                continue;
                            } else {
                                At<u64>((void*)t13, 0x0) = r37;
                                if (v24 == 0) {
                                    l0 = r38;
                                    continue;
                                } else {
                                    u64 v25 = At<u64>((void*)v24, 0x0);
                                    u64 v26 = At<u64>((void*)v25, 0x8);
                                    f32 r39 = ((f32 (*)(u64))v26)(v24);
                                    l0 = r39;
                                    continue;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
