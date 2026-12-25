// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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
extern u8 G_7101788160[] __asm__("g_7101788160");
extern u8 G_71017AE740[] __asm__("g_71017AE740");
extern u8 G_71017AED78[] __asm__("g_71017AED78");
extern u32 G_710185207C __asm__("g_710185207C");
extern u32 G_710185208C __asm__("g_710185208C");
extern u8 G_71018520C0[] __asm__("g_71018520C0") __attribute__((aligned(8)));
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
u64 Fn_710042C1F4(void*, void*) __asm__("Fn_710042C1F4");
u64 Fn_710042C27C(void*, void*, void*) __asm__("Fn_710042C27C");
u64 Fn_7100587C9C(void*, void*) __asm__("Fn_7100587C9C");
f32 Fn_7100588240(u64, void*, u64) __asm__("Fn_7100588240");
Result Fn_71005883CC(void*, void*) __asm__("Fn_71005883CC");
void Fn_710058849C(u64, void*, void*) __asm__("Fn_710058849C");
u64 Fn_710058858C(void*) __asm__("Fn_710058858C");
void Fn_7100588600(void*, u64) __asm__("Fn_7100588600");
void Fn_710083BCDC(void*, void*) __asm__("Fn_710083BCDC");
void Fn_7100E251F0(u64, void*, void*) __asm__("Fn_7100E251F0");
void Fn_AppResUnk90Array_D1Ev(void*) __asm__("_ZN16AppResUnk90ArrayD1Ev");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
void Fn_AssetRef_Lock(void*) __asm__("_ZN8AssetRef4LockEv");
void Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_ReserveAppResUnk90s83BE68(void*, u64) __asm__("_Z25ReserveAppResUnk90s83BE68P16AppResUnk90Arraym");
u64 Fn__ZnwmPKcPv(u64, void*, u32) __asm__("_ZnwmPKcPv");

struct Obj587C9C {
    u8 mData[1];
};

u64 Init587C9C(Obj587C9C* self, u8* a1);

// 0x7100587C9C
u64 Init587C9C(Obj587C9C* self, u8* a1) {
    alignas(8) u8 loc8[0x98];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(loc8, 0x18) = 0x0;
    u32 m18;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (loc8 + 0x18), 0x4, 0x0);
        u32 v1 = At<u32>(loc8, 0x18);
        m18 = v1;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = At<u32>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
        m18 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m18);
    u32 t2 = (u32)((v6 != 0x0u) ? m18 : t1);
    u64 m327;
    u64 m288;
    if (t2 != 0x434E5354u) {
        u64 m242;
        if ((s32)t2 <= (s32)0x534C4353u) {
            u64 m100;
            if (t2 != 0x4D4D5349u) {
                u64 m62;
                if (t2 == 0x4D534C54u) {
                    u64 r1 = Fn_710042C1F4(self, a1);
                    At<u64>(loc8, 0x48) = r1;
                    u64 r2 = Fn_710058858C(a1);
                    u64 m48;
                    if (r1 == 0) {
                        m48 = 0x0;
                    } else {
                        u64 m40;
                        if ((s32)(u32)r2 < (s32)0x1u) {
                            m40 = 0x0;
                        } else {
                            At<u64>(loc8, 0x0) = 0x0;
                            At<u64>(loc8, 0x8) = 0x0;
                            Fn_ReserveAppResUnk90s83BE68((loc8 + 0x0), (u64)(u32)r2);
                            u64 m32;
                            u64 l0 = (u64)(u32)r2;
                            for (;;) {
                                new ((loc8 + 0x18)) Result(Fn_71005883CC(self, a1));
                                u32 v7 = (u32)At<u8>(loc8, 0x28);
                                if (v7 == 0) {
                                    Fn_AppResUnk90Array_D1Ev((loc8 + 0x0));
                                    goto tail0;
                                } else {
                                    Fn_710083BCDC((loc8 + 0x0), (loc8 + 0x18));
                                    u32 v8 = (u32)At<u8>(loc8, 0x28);
                                    if (!(v8 == 0)) {
                                        Fn_7100019F00((loc8 + 0x18));
                                    }
                                    u32 t3 = (u32)((u32)l0 - 0x1u);
                                    if ((u32)l0 != 0x1u) {
                                        l0 = (u64)t3;
                                        continue;
                                    } else {
                                        u64 r8 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
                                        Fn_7100E251F0(r8, (loc8 + 0x0), (loc8 + 0x48));
                                        Fn_AppResUnk90Array_D1Ev((loc8 + 0x0));
                                        m32 = r8;
                                        break;
                                    }
                                }
                            }
                            m40 = m32;
                        }
                        m48 = m40;
                    }
                    m62 = m48;
                } else {
                    m62 = 0x0;
                }
                m100 = m62;
            } else {
                u64 r11 = Fn_710042C1F4(self, a1);
                At<u64>(loc8, 0x0) = r11;
                new ((loc8 + 0x18)) Result(Fn_71005883CC(self, a1));
                u32 v9 = (u32)At<u8>(loc8, 0x28);
                u32 t4 = (u32)(((r11 != 0x0ull) ? v9 != 0x0u : 0) ? 1 : 0);
                u32 m79;
                u64 m78;
                if ((r11 != 0x0ull) ? v9 == 0x0u : 1) {
                    m79 = v9;
                    m78 = 0x0;
                } else {
                    u64 r13 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
                    Fn_710058849C(r13, (loc8 + 0x18), (loc8 + 0x0));
                    u32 v10 = (u32)At<u8>(loc8, 0x28);
                    m79 = v10;
                    m78 = r13;
                }
                if (!(m79 == 0)) {
                    Fn_7100019F00((loc8 + 0x18));
                }
                if (!(t4 != 0)) {
                    goto tail0;
                }
                m100 = m78;
            }
            m242 = m100;
        } else {
            u64 m218;
            if (t2 != 0x534C4354u) {
                m218 = 0x0;
            } else {
                u32 v11 = (u32)At<u8>(a1, 0x29);
                At<u32>(loc8, 0x18) = 0x0;
                u32 m127;
                u32 m128;
                if (v11 == 0) {
                    Fn_CInputStream_Read(a1, (loc8 + 0x18), 0x4, 0x0);
                    u32 v12 = At<u32>(loc8, 0x18);
                    u32 v13 = At<u32>(a1, 0x38);
                    m127 = v13;
                    m128 = v12;
                } else {
                    u64 v14 = At<u64>(a1, 0x20);
                    u64 v15 = At<u64>(a1, 0x8);
                    u64 t5 = (u64)((u8*)v14) + v15;
                    u32 v16 = At<u32>((void*)t5, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v15 + 0x4;
                    u64 v17 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v17 + 0x4;
                    m127 = v6;
                    m128 = v16;
                }
                u32 m129;
                if (m127 == 0) {
                    u32 t6 = (u32)__builtin_bswap32(m128);
                    m129 = t6;
                } else {
                    m129 = m128;
                }
                At<u32>(loc8, 0x18) = m129;
                u64 r17 = Fn_710042C27C(self, (loc8 + 0x18), a1);
                u32 v18 = (u32)At<u8>(a1, 0x29);
                At<u64>(loc8, 0x18) = r17;
                At<u32>(loc8, 0x0) = 0x0;
                u32 m136;
                u32 m146;
                u32 m145;
                if (!(v18 == 0)) {
                    u64 v23 = At<u64>(a1, 0x8);
                    u64 v24 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x8) = (u8*)v23 + 0x4;
                    At<void*>(a1, 0x30) = (u8*)v24 + 0x4;
                    u32 v25 = At<u32>(a1, 0x38);
                    m136 = v25;
                    goto tail2;
                }
                {
                    Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
                    u32 v19 = (u32)At<u8>(a1, 0x29);
                    At<u32>(loc8, 0x0) = 0x0;
                    u32 v20 = At<u32>(a1, 0x38);
                    if (v19 != 0) {
                        m136 = v20;
                        goto tail2;
                    }
                    Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
                    u32 v21 = At<u32>(loc8, 0x0);
                    u32 v22 = At<u32>(a1, 0x38);
                    m146 = v22;
                    m145 = v21;
                    goto tail3;
                }
                tail2:;
                {
                    u64 v26 = At<u64>(a1, 0x20);
                    u64 v27 = At<u64>(a1, 0x8);
                    u64 t7 = (u64)((u8*)v26) + v27;
                    u32 v28 = At<u32>((void*)t7, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v27 + 0x4;
                    u64 v29 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v29 + 0x4;
                    m146 = m136;
                    m145 = v28;
                }
                tail3:;
                u32 m148;
                if (m146 == 0) {
                    u32 t8 = (u32)__builtin_bswap32(m145);
                    m148 = t8;
                } else {
                    m148 = m145;
                }
                u64 r20 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
                f32 r21 = Fn_7100588240(r20, (loc8 + 0x18), (u64)m148);
                u64 xj21_0 = JUNK_X(0);
                u64 m178;
                if ((s32)m148 < (s32)0x1u) {
                    m178 = xj21_0;
                } else {
                    u64 m169;
                    f32 l1 = r21;
                    u64 l2 = (u64)m148;
                    for (;;) {
                        u64 r22 = Fn_7100587C9C(self, a1);
                        u64 m161;
                        if (r22 == 0) {
                            m161 = r22;
                        } else {
                            u32 v30 = At<u32>((void*)r20, 0x20);
                            u32 v31 = At<u32>((void*)r20, 0x24);
                            u32 m155;
                            u64 m153;
                            if ((s32)v30 >= (s32)v31) {
                                u32 t9 = (u32)(v31 << 1);
                                At<u64>(loc8, 0x70) = r22;
                                u32 t10 = (u32)((v31 == 0x0u) ? 0x4u : t9);
                                u64 t11 = (u64)(s32)t10;
                                Fn_7100588600((u8*)r20 + 0x20, t11);
                                u64 v32 = At<u64>(loc8, 0x70);
                                u32 v33 = At<u32>((void*)r20, 0x20);
                                m155 = v33;
                                m153 = v32;
                            } else {
                                m155 = v30;
                                m153 = r22;
                            }
                            u32 t12 = (u32)(m155 + 0x1u);
                            At<u32>((void*)r20, 0x20) = t12;
                            u64 v34 = At<u64>((void*)r20, 0x28);
                            u64 t13 = (u64)((u8*)v34) + ((u64)(s32)m155 << 3);
                            At<u64>((void*)t13, 0x0) = m153;
                            m161 = m153;
                        }
                        u32 t14 = (u32)((u32)l2 - 0x1u);
                        if ((u32)l2 != 0x1u) {
                            l2 = (u64)t14;
                            continue;
                        } else {
                            m169 = m161;
                            break;
                        }
                    }
                    m178 = m169;
                }
                u64 v35 = (u64)(s32)At<u32>((void*)r20, 0x20);
                At<u16>((void*)r20, 0x30) = 0x0;
                if (!((u32)v35 == 0)) {
                    u64 v36 = At<u64>((void*)r20, 0x28);
                    u64 t15 = (u64)(v35 << 3);
                    u64 l3 = m178;
                    u64 l4 = v36;
                    u64 l5 = t15;
                    for (;;) {
                        u64 v37 = At<u64>((void*)l4, 0x0);
                        u64 v38 = At<u64>((void*)v37, 0x0);
                        u64 v39 = At<u64>((void*)v38, 0xC8);
                        u64 r24 = ((u64 (*)(u64))v39)(v37);
                        u32 v40 = (u32)At<u16>((void*)r20, 0x30);
                        u64 t16 = (u64)(l5 - 0x8ull);
                        u32 t17 = (u32)(v40 + (u32)r24);
                        At<u16>((void*)r20, 0x30) = (u16)t17;
                        if (l5 != 0x8ull) {
                            u64 nl3 = r24;
                            u64 nl4 = (u64)((u64)l4 + 0x8);
                            u64 nl5 = t16;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 r25 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                At<u64>((void*)r25, 0x10) = 0x0;
                At<void*>((void*)r25, 0x0) = G_7101788160;
                At<u32>((void*)r25, 0x8) = 0x1790006;
                u32 v41 = G_710185208C;
                u32 t18 = (u32)(v41 + 0x1u);
                G_710185208C = t18;
                __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                At<u64>((void*)r25, 0x18) = r20;
                At<void*>((void*)r25, 0x0) = G_71017AED78;
                m218 = r25;
            }
            m242 = m218;
        }
        m288 = m242;
    } else {
        Fn_7100144F8C((loc8 + 0x18), a1);
        u64 v42 = At<u64>(loc8, 0x18);
        u64 v43 = At<u64>(loc8, 0x20);
        u64 t23 = (u64)(v42 | v43);
        if (t23 == 0) {
            goto tail0;
        }
        u64 v44 = At<u64>(self, 0x1C);
        At<u32>(loc8, 0x18) = 0x434D444C;
        u64 v45 = At<u64>(self, 0x24);
        At<u64>(loc8, 0x1C) = v42;
        At<u64>(loc8, 0x24) = v43;
        At<u64>(loc8, 0x40) = 0x0;
        At<u64>(loc8, 0x2C) = v44;
        At<u64>(loc8, 0x34) = v45;
        u64 m255;
        u64 m272;
        if (v42 == 0) {
            if (v43 == 0) {
                goto tail0;
            } else {
                u64 l6 = (u64)(u64)self;
                for (;;) {
                    u64 v46 = At<u64>((void*)l6, 0x0);
                    if (v46 == 0) {
                        break;
                    } else {
                        l6 = v46;
                        continue;
                    }
                }
                m255 = l6;
                goto tail5;
            }
        } else {
            u64 l7 = (u64)(u64)self;
            for (;;) {
                u64 v47 = At<u64>((void*)l7, 0x0);
                if (v47 != 0) {
                    l7 = v47;
                    continue;
                } else {
                    break;
                }
            }
            m255 = l7;
            goto tail5;
        }
        tail5:;
        {
            u64 v48 = At<u64>((void*)m255, 0x48);
            u64 v49 = At<u64>((void*)v48, 0x0);
            u64 v50 = At<u64>((void*)v49, 0x20);
            new ((loc8 + 0x48)) Result(((Result (*)(u64, void*))v50)(v48, (loc8 + 0x18)));
            u64 v51 = At<u64>(loc8, 0x48);
            At<u8>(loc8, 0x10) = 0x1;
            u32 v52 = (u32)At<u8>(loc8, 0x50);
            At<u64>(loc8, 0x48) = 0x0;
            At<u8>(loc8, 0x50) = 0x0;
            At<u64>(loc8, 0x0) = v51;
            At<u8>(loc8, 0x8) = (u8)v52;
            Fn_7100019F00((loc8 + 0x48));
            u64 r29 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
            At<u64>((void*)r29, 0x10) = 0x0;
            At<void*>((void*)r29, 0x0) = G_7101788160;
            At<u32>((void*)r29, 0x8) = 0x1770006;
            u32 v53 = G_710185207C;
            u32 t24 = (u32)(v53 + 0x1u);
            G_710185207C = t24;
            __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
            At<void*>((void*)r29, 0x0) = G_71017AE740;
            Fn_AssetRef_C1ERKS_((u8*)r29 + 0x18, (loc8 + 0x0));
            Fn_AssetRef_Lock((u8*)r29 + 0x18);
            u32 v54 = (u32)At<u8>(loc8, 0x10);
            if (!(v54 == 0)) {
                Fn_7100019F00((loc8 + 0x0));
            }
            m272 = r29;
        }
        m288 = m272;
    }
    m327 = m288;
    goto tail7;
    tail0:;
    {
        m327 = 0x0;
    }
    tail7:;
    return m327;
}
