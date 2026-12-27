// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101A473A8[] __asm__("g_7101A473A8");
extern u8 G_7101A473AC[] __asm__("g_7101A473AC");
u64 Fn_710073731C(void*, void*) __asm__("Fn_710073731C");
u64 Fn_7100756900(void*, void*) __asm__("Fn_7100756900");
u64 Fn_710075A330(void*, void*) __asm__("Fn_710075A330");
u64 Fn_7100823E64(void*, void*) __asm__("Fn_7100823E64");
u64 Fn_7100831A20(void*, void*) __asm__("Fn_7100831A20");
u64 Fn_7100840DD8(void*, void*) __asm__("Fn_7100840DD8");
u64 Fn_71008730E0(void*, void*) __asm__("Fn_71008730E0");
u64 Fn_710091BF34(void*, void*, void*) __asm__("Fn_710091BF34");
u64 Fn_710097107C(void*, void*) __asm__("Fn_710097107C");
u64 Fn_710097C0B0(void*, void*, u64) __asm__("Fn_710097C0B0");
u64 Fn_71009950E4(void*, void*, u64) __asm__("Fn_71009950E4");
u64 Fn_71009D376C(void*, void*) __asm__("Fn_71009D376C");
u64 Fn_71009E6E24(void*, void*) __asm__("Fn_71009E6E24");
u64 Fn_7100A0DC14(void*, void*) __asm__("Fn_7100A0DC14");
u64 Fn_7100A14254(void*, void*, u64) __asm__("Fn_7100A14254");
u64 Fn_7100A69D58(void*, void*) __asm__("Fn_7100A69D58");
u64 Fn_7100A72934(void*, void*) __asm__("Fn_7100A72934");
u64 Fn_7100A8DA64(void*, void*) __asm__("Fn_7100A8DA64");
u64 Fn_7100AC5498(void*, void*, void*, u64) __asm__("Fn_7100AC5498");
u64 Fn_7100AE2CAC(void*, void*, u64) __asm__("Fn_7100AE2CAC");
u64 Fn_7100AE2DE8(void*, void*) __asm__("Fn_7100AE2DE8");
u64 Fn_7100AE78CC(void*, void*) __asm__("Fn_7100AE78CC");
u64 Fn_7100AEA168(void*, void*) __asm__("Fn_7100AEA168");
u64 Fn_7100B2004C(void*, void*) __asm__("Fn_7100B2004C");
u64 Fn_7100B31608(void*, void*) __asm__("Fn_7100B31608");
u64 Fn_7100B316F8(void*, void*, u64) __asm__("Fn_7100B316F8");
f32 Fn_7100B340FC(void*, void*, u64) __asm__("Fn_7100B340FC");
u64 Fn_7100CEA428(void*, void*) __asm__("Fn_7100CEA428");
u64 Fn_7100CEA488(void*, void*) __asm__("Fn_7100CEA488");
u64 Fn_7100CEA610(void*, void*) __asm__("Fn_7100CEA610");
u64 Fn_7100CEA650(void*, void*) __asm__("Fn_7100CEA650");
u64 Fn_7100CEA694(void*, void*) __asm__("Fn_7100CEA694");
u64 Fn_7100CEA6D8(void*, void*) __asm__("Fn_7100CEA6D8");
u64 Fn_7100CEA734(void*, void*, void*) __asm__("Fn_7100CEA734");
u64 Fn_7100CEA798(void*, void*) __asm__("Fn_7100CEA798");
f32 Fn_7100CEA7FC(void*, void*, u64) __asm__("Fn_7100CEA7FC");
u64 Fn_7100CEA854(void*, void*) __asm__("Fn_7100CEA854");
u64 Fn_7100CEA894(void*, void*) __asm__("Fn_7100CEA894");
u64 Fn_7100CEA8D4(void*, void*) __asm__("Fn_7100CEA8D4");
u64 Fn_7100CEA918(void*, void*) __asm__("Fn_7100CEA918");
u64 Fn_7100CEA95C(void*, void*) __asm__("Fn_7100CEA95C");
u64 Fn_7100CEA9A0(void*, void*) __asm__("Fn_7100CEA9A0");
u64 Fn_7100CEA9FC(void*, void*, u64) __asm__("Fn_7100CEA9FC");
u64 Fn_7100CEAA54(void*, void*) __asm__("Fn_7100CEAA54");
u64 Fn_7100CEB0EC(void*, void*) __asm__("Fn_7100CEB0EC");
u64 Fn_7100FA2614(u64, void*) __asm__("Fn_7100FA2614");
Result Fn_71011C5E34(void*) __asm__("Fn_71011C5E34");
u64 Fn_710128D434(void*) __asm__("Fn_710128D434");
u64 Fn_710128D47C(void*) __asm__("Fn_710128D47C");
u64 Fn_710128D4CC(void*, void*, u64) __asm__("Fn_710128D4CC");
u64 Fn_710128D524(void*, void*) __asm__("Fn_710128D524");
u64 Fn_710128D564(void*, void*) __asm__("Fn_710128D564");
u64 Fn_710128D5A4(void*, void*) __asm__("Fn_710128D5A4");
u64 Fn_710128D634(void*, void*) __asm__("Fn_710128D634");
u64 Fn_710128D694(void*, void*) __asm__("Fn_710128D694");
u64 Fn_710128D70C(void*, void*) __asm__("Fn_710128D70C");
u64 Fn_710128D77C(void*, void*) __asm__("Fn_710128D77C");
u64 Fn_710128D7D8(void*, void*) __asm__("Fn_710128D7D8");
u64 Fn_710128D834(void*, void*) __asm__("Fn_710128D834");
u64 Fn_710128D878(void*, void*) __asm__("Fn_710128D878");
u64 Fn_710128D8BC(void*, void*) __asm__("Fn_710128D8BC");
u64 Fn_710128D918(void*, void*) __asm__("Fn_710128D918");
u64 Fn_710128D958(void*, void*) __asm__("Fn_710128D958");
u64 Fn_710128D99C(void*, void*) __asm__("Fn_710128D99C");
u64 Fn_710128D9F8(void*, void*) __asm__("Fn_710128D9F8");
u64 Fn_710128DA38(void*, void*) __asm__("Fn_710128DA38");
u64 Fn_710128DA78(void*, void*) __asm__("Fn_710128DA78");
u64 Fn_710128DABC(void*, void*) __asm__("Fn_710128DABC");
u64 Fn_710128DAFC(void*, void*) __asm__("Fn_710128DAFC");
f32 Fn_710128DBBC(void*, void*, u64) __asm__("Fn_710128DBBC");
u64 Fn_710128DC24(void*, void*) __asm__("Fn_710128DC24");
f32 Fn_710128DC64(void*, void*) __asm__("Fn_710128DC64");
f32 Fn_710128DCC0(void*, void*, u64) __asm__("Fn_710128DCC0");
u64 Fn_FindCastEntity65ABB0(u64, void*) __asm__("_Z20FindCastEntity65ABB0RK8ParamSetP11EntityWorld");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_InitCEA4CC(void*, void*, void*) __asm__("_Z10InitCEA4CCP9ObjCEA4CCmPh");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj128B8B0 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u32 mUnk18;  // 0x18
 u8 mUnk1C;  // 0x1C
 u8 mPad1D[0x3];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x10];
 u64 mUnk38;  // 0x38
 u64 mUnk40;  // 0x40
 u8 mPad48[0x8];
 u64 mUnk50;  // 0x50
 u8 mPad58[0x8];
 u64 mUnk60;  // 0x60
 u8 mPad68[0x4];
 u32 mUnk6C;  // 0x6C
 u32 mUnk70;  // 0x70
 u32 mUnk74;  // 0x74
 u32 mUnk78;  // 0x78
 u32 mUnk7C;  // 0x7C
};

void Init128B8B0(Obj128B8B0* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x710128B8B0
void Init128B8B0(Obj128B8B0* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    alignas(8) u8 loc18[0x58];
    alignas(16) u8 loc0[0x18];
    u32 v0 = At<u32>(a2, 0x40);
    u64 m1324;
    u32 m1325;
    u64 m1322;
    if ((s32)v0 <= (s32)0xE965E22u) {
        if ((s32)v0 <= (s32)0xCF25F46Au) {
            switch (v0) {
                case 0x87C4FCCE:
                    return (void)Fn_710097107C(self, a1);
                    return;
                case 0xAA772449:
                    return (void)Fn_7100CEB0EC(self, a1);
                    return;
                case 0x953AE65C:
                    return (void)Fn_71009D376C(self, a1);
                    return;
                case 0xCB61A100:
                    return (void)Fn_7100823E64(self, a1);
                    return;
                case 0x841F39D4:
                    return (void)Fn_7100A0DC14(self, a1);
                    return;
                case 0x9F1C5EC1:
                    return (void)Fn_7100CEA428(self, a1);
                    return;
                case 0x8CBCE202:
                    return (void)Fn_7100CEA918(self, a1);
                    return;
                case 0xB9042B40:
                    return (void)Fn_71009E6E24(self, a1);
                    return;
                case 0x8686CB11:
                    return (void)Fn_7100AE2DE8(self, a1);
                    return;
                case 0xA821D6AC:
                    return (void)Fn_7100CEA894(self, a1);
                    return;
                case 0x9478D661:
                    return (void)Fn_710128D8BC(self, a1);
                    return;
                case 0xC87F51AB:
                    return (void)Fn_710128DC64(self, a1);
                    return;
                case 0x8511E2E2: {
                    u64 v2 = At<u64>(a2, 0x48);
                    return (void)Fn_710128DBBC(self, a1, v2);
                    return;
                }
                case 0xA25C4A83:
                    return (void)Fn_7100A72934(self, a1);
                    return;
                case 0x924CD267:
                    return (void)Fn_710128D634(self, a1);
                    return;
                case 0xC3236E74:
                    return (void)Fn_710128D834(self, a1);
                    return;
                case 0x81E2AC96:
                    return (void)Fn_710128DAFC(self, a1);
                    return;
                case 0x99E92194: {
                    u64 v1 = At<u64>(a2, 0x48);
                    return (void)Fn_71009950E4(self, a1, v1);
                    return;
                }
                case 0x8A597C76:
                    return (void)Fn_710091BF34(self, a1, a2);
                    return;
                case 0xB89FE5FB:
                    return (void)Fn_710128D434(self);
                    return;
                default: {
                    goto tail1;
                }
            }
        } else {
            if ((s32)v0 <= (s32)0xEC6902FCu) {
                if ((s32)v0 > (s32)0xE397F9B7u) {
                    if ((s32)v0 <= (s32)0xE6DC98DEu) {
                        if (v0 == 0xE397F9B8u) {
                            return (void)Fn_710128D70C(self, a1);
                            return;
                        } else {
                            if (v0 != 0xE5156FB1u) {
                                goto tail1;
                            } else {
                                return (void)Fn_710128DA38(self, a1);
                                return;
                            }
                        }
                    } else {
                        if (v0 == 0xE6DC98DFu) {
                            u32 v3 = (u32)self->mUnk1C;
                            u32 t0 = (u32)(v3 & 0xF8u);
                            if (!(t0 != 0xD8u)) {
                                u64 t1 = (u64)(a1) + 0x6F0268ull;
                                u64 v4 = At<u64>((void*)t1, 0x0);
                                u64 v5 = At<u64>((void*)v4, 0x20);
                                if (!(v5 == 0)) {
                                    u64 v6 = At<u64>(a2, 0x48);
                                    u32 v7 = (u32)At<u8>((void*)v6, 0x28);
                                    u32 v8 = (u32)At<u8>((void*)v6, 0x29);
                                    At<u8>(loc0, 0x0) = (u8)v7;
                                    At<u8>(loc0, 0x1) = (u8)v8;
                                    if (v7 != 0) {
                                        new ((loc0 + 0x8)) Result(Fn_71011C5E34((u8*)v6 + 0x8));
                                        u32 v9 = (u32)At<u8>(loc0, 0x1);
                                        if (!(v9 == 0)) {
                                            goto tail13;
                                        }
                                        At<u8>(loc18, 0x0) = 0x0;
                                        At<u64>(loc18, 0x8) = 0x0;
                                    } else {
                                        At<u8>(loc0, 0x8) = 0x0;
                                        At<u64>(loc0, 0x10) = 0x0;
                                        if (v8 != 0) {
                                            goto tail13;
                                        }
                                        At<u8>(loc18, 0x0) = 0x0;
                                        At<u64>(loc18, 0x8) = 0x0;
                                    }
                                    goto tail14;
                                    tail13:;
                                    {
                                     new ((loc18 + 0x0)) Result(Fn_71011C5E34((u8*)v6 + 0x18));
                                    }
                                    tail14:;
                                    u32 v10 = (u32)At<u8>(loc0, 0x0);
                                    void* m117;
                                    if (!(v10 != 0)) {
                                        goto tail15;
                                    }
                                    {
                                     u64 v11 = At<u64>(loc0, 0x10);
                                     if (v11 == 0) {
                                      goto tail15;
                                     }
                                     u64 v12 = At<u64>((void*)v11, 0x0);
                                     u64 v13 = At<u64>((void*)v12, 0x18);
                                     bool r24 = ((bool (*)(u64, void*, u64))v13)(v11, a1, v5);
                                     if (r24) {
                                      goto tail15;
                                     } else {
                                      goto tail17;
                                     }
                                     tail17:;
                                     {
                                     }
                                     m117 = G_7101A473AC;
                                     goto tail19;
                                    }
                                    tail15:;
                                    {
                                     u32 v14 = (u32)At<u8>(loc0, 0x1);
                                     void* m100;
                                     if (!(v14 != 0)) {
                                      goto tail20;
                                     }
                                     {
                                      u64 v15 = At<u64>(loc18, 0x8);
                                      if (v15 == 0) {
                                       goto tail20;
                                      }
                                      u64 v16 = At<u64>((void*)v15, 0x0);
                                      u64 v17 = At<u64>((void*)v16, 0x18);
                                      bool r25 = ((bool (*)(u64, void*, u64))v17)(v15, a1, v5);
                                      if (!r25) {
                                       goto tail20;
                                      }
                                      m100 = G_7101A473AC;
                                      goto tail22;
                                     }
                                     tail20:;
                                     {
                                      m100 = G_7101A473A8;
                                     }
                                     tail22:;
                                     m117 = m100;
                                    }
                                    tail19:;
                                    u64 v18 = self->mUnk20;
                                    u32 v19 = At<u32>((void*)m117, 0x0);
                                    u32 v20 = self->mUnk18;
                                    At<u32>(loc18, 0x10) = v20;
                                    u64 v21 = At<u64>((void*)v18, 0x38);
                                    At<u8>(loc18, 0x44) = 0x1;
                                    Fn_memcpy((loc18 + 0x14), v21, 0x30);
                                    At<u64>(loc18, 0x48) = 0x0;
                                    At<void*>(loc18, 0x50) = G_7101825338;
                                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v22 = self->mUnk10;
                                    u64 v23 = (u64)(s32)At<u32>((void*)v22, 0x30);
                                    if (!((u32)v23 == 0)) {
                                        u64 v24 = At<u64>((void*)v22, 0x38);
                                        u64 t6 = (u64)(v23 << 6);
                                        u64 l0 = v24;
                                        u64 l1 = t6;
                                        for (;;) {
                                         u32 v25 = At<u32>((void*)l0, 0x0);
                                         if (!(v25 != v19)) {
                                          Fn_FireConnection(self, a1, l0, (loc18 + 0x48), (loc18 + 0x10));
                                         }
                                         u64 t7 = (u64)(l1 - 0x40ull);
                                         if (l1 != 0x40ull) {
                                          u64 nl0 = (u64)((u64)l0 + 0x40);
                                          u64 nl1 = t7;
                                          l0 = nl0;
                                          l1 = nl1;
                                          continue;
                                         } else {
                                          break;
                                         }
                                        }
                                    }
                                    u64 v26 = At<u64>(loc18, 0x50);
                                    u32 m146;
                                    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m146 = t9;
                                    if ((s32)m146 <= (s32)0x0u) {
                                        u64 v27 = At<u64>(loc18, 0x50);
                                        u64 v28 = At<u64>((void*)v27, 0x0);
                                        u64 v29 = At<u64>((void*)v28, 0x8);
                                        ((void (*)(u64))v29)(v27);
                                    }
                                    u32 v30 = (u32)At<u8>(loc18, 0x0);
                                    if (v30 != 0) {
                                        u64 v31 = At<u64>(loc18, 0x8);
                                        if (!(v31 == 0)) {
                                            u64 v32 = At<u64>((void*)v31, 0x0);
                                            u64 v33 = At<u64>((void*)v32, 0x8);
                                            ((void (*)(u64))v33)(v31);
                                        }
                                    }
                                    u32 v34 = (u32)At<u8>(loc0, 0x8);
                                    if (!(v34 == 0)) {
                                        u64 v35 = At<u64>(loc0, 0x10);
                                        if (!(v35 == 0)) {
                                            u64 v36 = At<u64>((void*)v35, 0x0);
                                            u64 v37 = At<u64>((void*)v36, 0x8);
                                            ((void (*)(u64))v37)(v35);
                                        }
                                    }
                                }
                            }
                            goto tail1;
                        } else {
                            if (v0 == 0xE77E23B1u) {
                                return (void)Fn_710128DC24(self, a1);
                                return;
                            } else {
                                if (v0 != 0xE8B2E45Fu) {
                                    goto tail1;
                                } else {
                                    return (void)Fn_7100840DD8(self, a1);
                                    return;
                                }
                            }
                        }
                    }
                } else {
                    if ((s32)v0 <= (s32)0xDEFA9370u) {
                        if (v0 == 0xCF25F46Bu) {
                            u64 v38 = At<u64>(a2, 0x48);
                            return (void)Fn_7100B340FC(self, a1, v38);
                            return;
                        } else {
                            if (v0 != 0xDEAFA3BDu) {
                                goto tail1;
                            } else {
                                return (void)Fn_710128D47C(self);
                                return;
                            }
                        }
                    } else {
                        if (v0 == 0xDEFA9371u) {
                            return (void)Fn_7100CEA694(self, a1);
                            return;
                        } else {
                            if (v0 == 0xE051B116u) {
                                return (void)Fn_7100CEA854(self, a1);
                                return;
                            } else {
                                if (v0 != 0xE1389B47u) {
                                    goto tail1;
                                } else {
                                    return (void)Fn_7100CEA95C(self, a1);
                                    return;
                                }
                            }
                        }
                    }
                }
            } else {
                if ((s32)v0 <= (s32)0xF84BB786u) {
                    if ((s32)v0 <= (s32)0xF3C94DA9u) {
                        if (v0 == 0xEC6902FDu) {
                            u64 v39 = At<u64>(a2, 0x48);
                            return (void)Fn_7100AC5498(self, a1, a2, v39);
                            return;
                        } else {
                            if (v0 != 0xF279598Fu) {
                                goto tail1;
                            } else {
                                u64 v40 = At<u64>(a2, 0x48);
                                return (void)Fn_7100CEA9FC(self, a1, v40);
                                return;
                            }
                        }
                    } else {
                        if (v0 == 0xF3C94DAAu) {
                            u64 v41 = At<u64>(a2, 0x48);
                            return (void)Fn_7100A14254(self, a1, v41);
                            return;
                        } else {
                            if (v0 == 0xF570E8C1u) {
                                return (void)Fn_710128D99C(self, a1);
                                return;
                            } else {
                                if (v0 != 0xF66CEA37u) {
                                    goto tail1;
                                } else {
                                    return (void)Fn_7100CEA798(self, a1);
                                    return;
                                }
                            }
                        }
                    }
                } else {
                    if ((s32)v0 > (s32)0x5BF6F30u) {
                        if (v0 == 0x5BF6F31u) {
                            return (void)Fn_710128D958(self, a1);
                            return;
                        } else {
                            if (v0 == 0x7C77045u) {
                                u32 v42 = (u32)self->mUnk1C;
                                u32 t12 = (u32)(v42 & 0xF8u);
                                if (!(t12 != 0xD8u)) {
                                    u64 t13 = (u64)(a1) + 0x6F0268ull;
                                    u64 v43 = At<u64>((void*)t13, 0x0);
                                    u64 v44 = At<u64>((void*)v43, 0x20);
                                    if (!(v44 == 0)) {
                                        u64 v45 = At<u64>((void*)v44, 0xF0);
                                        u64 v46 = (u64)(s32)At<u32>((void*)v44, 0xE8);
                                        u64 m242;
                                        u64 m249;
                                        if ((u32)v46 == 0) {
                                            m242 = v45;
                                            goto tail28;
                                        }
                                        {
                                         u64 t14 = (u64)(v46 << 2);
                                         u64 l2 = v45;
                                         u64 l3 = t14;
                                         for (;;) {
                                          u32 v47 = At<u32>((void*)l2, 0x0);
                                          if (v47 == 0x73356226u) {
                                           m242 = l2;
                                           goto tail28;
                                          } else {
                                           u64 t15 = (u64)(l3 - 0x4ull);
                                           if (l3 != 0x4ull) {
                                            u64 nl2 = (u64)((u64)l2 + 0x4);
                                            u64 nl3 = t15;
                                            l2 = nl2;
                                            l3 = nl3;
                                            continue;
                                           } else {
                                            break;
                                           }
                                          }
                                         }
                                         m249 = (u64)(u64)G_71013CE3C0;
                                         goto tail29;
                                        }
                                        tail28:;
                                        {
                                         u64 t16 = (u64)&((f32*)(v45))[v46];
                                         u64 m245;
                                         if (m242 == t16) {
                                          m245 = (u64)(u64)G_71013CE3C0;
                                         } else {
                                          u64 v48 = At<u64>((void*)v44, 0xB0);
                                          u64 t17 = (u64)(m242 - v45);
                                          u64 t18 = (u64)(v48 + t17);
                                          m245 = t18;
                                         }
                                         m249 = m245;
                                        }
                                        tail29:;
                                        u32 v49 = At<u32>((void*)m249, 0x0);
                                        if (!((u32)(v49 + 0x1u) == 0)) {
                                            u64 t19 = (u32)v49 & 0x1FFFFu;
                                            u64 t20 = (u64)&((u8 (*)[16])((u64)a1))[t19];
                                            u64 t21 = (u64)((u8*)t20) + 0x570160ull;
                                            u64 v50 = At<u64>((void*)t21, 0x0);
                                            if (!(v50 == 0)) {
                                                u32 v51 = At<u32>((void*)v50, 0x18);
                                                if (!(v51 != v49)) {
                                                    u32 v52 = (u32)At<u8>((void*)v50, 0x1C);
                                                    u32 t22 = (u32)(v52 & 0x6u);
                                                    if (!(t22 != 0x2u)) {
                                                        u64 v53 = At<u64>((void*)v50, 0x0);
                                                        u64 v54 = At<u64>((void*)v53, 0x10);
                                                        u64 r44 = ((u64 (*)(u64))v54)(v50);
                                                        if (!((u32)r44 != 0x73356226u)) {
                                                            u32 v55 = At<u32>((void*)v50, 0x90);
                                                            u32 t23 = (u32)(v55 - 0x1u);
                                                            u32 t24 = (u32)(((s32)v55 > (s32)0x0u) ? t23 : 0x0u);
                                                            m1324 = v50;
                                                            m1325 = t24;
                                                            m1322 = r44;
                                                            goto tail0;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                goto tail1;
                            } else {
                                if (v0 != 0x9DD3D32u) {
                                    goto tail1;
                                } else {
                                    u64 v56 = At<u64>(a2, 0x48);
                                    return (void)Fn_710097C0B0(self, a1, v56);
                                    return;
                                }
                            }
                        }
                    } else {
                        if (v0 == 0xF84BB787u) {
                            return (void)Fn_710128D524(self, a1);
                            return;
                        } else {
                            if (v0 == 0xF9FDD371u) {
                                return (void)Fn_710075A330(self, a1);
                                return;
                            } else {
                                if (v0 != 0x49CA0D3u) {
                                    goto tail1;
                                } else {
                                    return (void)Fn_710128D77C(self, a1);
                                    return;
                                }
                            }
                        }
                    }
                }
            }
        }
        tail1:;
        {
         return;
        }
    } else {
        void* m1315;
        if ((s32)v0 > (s32)0x49435455u) {
            u64 m1282;
            if ((s32)v0 <= (s32)0x689171A2u) {
                if ((s32)v0 > (s32)0x5844454Bu) {
                    if ((s32)v0 <= (s32)0x5D9F6FE1u) {
                        if (v0 == 0x5844454Cu) {
                            u64 v57 = self->mUnk38;
                            if (v57 != 0) {
                                self->mUnk38 = 0x0;
                                u64 v58 = At<u64>((void*)v57, 0x0);
                                u64 v59 = At<u64>((void*)v58, 0x8);
                                ((void (*)(u64))v59)(v57);
                            }
                            u64 v60 = self->mUnk40;
                            if (v60 != 0) {
                                self->mUnk40 = 0x0;
                                u64 v61 = At<u64>((void*)v60, 0x0);
                                u64 v62 = At<u64>((void*)v61, 0x8);
                                ((void (*)(u64))v62)(v60);
                            }
                            u64 v63 = self->mUnk50;
                            if (v63 != 0) {
                                self->mUnk50 = 0x0;
                                u64 v64 = At<u64>((void*)v63, 0x0);
                                u64 v65 = At<u64>((void*)v64, 0x8);
                                ((void (*)(u64))v65)(v63);
                            }
                            u64 v66 = self->mUnk60;
                            u64 m487;
                            if (v66 != 0) {
                                self->mUnk60 = 0x0;
                                u64 v67 = At<u64>((void*)v66, 0x0);
                                u64 v68 = At<u64>((void*)v67, 0x8);
                                u64 r52 = ((u64 (*)(u64))v68)(v66);
                                m487 = r52;
                            } else {
                                m487 = v66;
                            }
                            u32 v69 = self->mUnk6C;
                            u64 m531;
                            void* m537;
                            if ((s32)v69 < (s32)0x1u) {
                                m531 = m487;
                                m537 = a1;
                            } else {
                                u64 m514;
                                u64 l4 = m487;
                                bool l5 = 0x0;
                                for (;;) {
                                 u32 v70 = (u32)self->mUnk1C;
                                 u32 t25 = (u32)(v70 & 0xF8u);
                                 if (t25 != 0xD8u) {
                                  m514 = l4;
                                  break;
                                 } else {
                                  u64 v71 = At<u64>(a1, 0x6F0268);
                                  u64 v72 = At<u64>((void*)v71, 0x20);
                                  if (v72 == 0) {
                                   m514 = l4;
                                   break;
                                  } else {
                                   u64 v73 = At<u64>((void*)v72, 0xF0);
                                   u64 v74 = (u64)(s32)At<u32>((void*)v72, 0xE8);
                                   u64 m499;
                                   u64 m508;
                                   if ((u32)v74 == 0) {
                                    m499 = v73;
                                    goto tail36;
                                   }
                                   {
                                    u64 t26 = (u64)(v74 << 2);
                                    u64 l6 = v73;
                                    u64 l7 = t26;
                                    for (;;) {
                                     u32 v75 = At<u32>((void*)l6, 0x0);
                                     if (v75 == 0x11BFAF34u) {
                                      m499 = l6;
                                      goto tail36;
                                     } else {
                                      u64 t27 = (u64)(l7 - 0x4ull);
                                      if (l7 != 0x4ull) {
                                       u64 nl6 = (u64)((u64)l6 + 0x4);
                                       u64 nl7 = t27;
                                       l6 = nl6;
                                       l7 = nl7;
                                       continue;
                                      } else {
                                       break;
                                      }
                                     }
                                    }
                                    m508 = (u64)(u64)G_71013CE3C0;
                                    goto tail37;
                                   }
                                   tail36:;
                                   {
                                    u64 t28 = (u64)&((f32*)(v73))[v74];
                                    u64 m502;
                                    if (m499 == t28) {
                                     m502 = (u64)(u64)G_71013CE3C0;
                                    } else {
                                     u64 v76 = At<u64>((void*)v72, 0xB0);
                                     u64 t29 = (u64)(m499 - v73);
                                     u64 t30 = (u64)(v76 + t29);
                                     m502 = t30;
                                    }
                                    m508 = m502;
                                   }
                                   tail37:;
                                   u32 v77 = At<u32>((void*)m508, 0x0);
                                   if ((u32)(v77 + 0x1u) == 0) {
                                    m514 = l4;
                                    break;
                                   } else {
                                    u64 t31 = (u32)v77 & 0x1FFFFu;
                                    u64 t33 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t31];
                                    u64 v78 = At<u64>((void*)t33, 0x0);
                                    if (v78 == 0) {
                                     m514 = l4;
                                     break;
                                    } else {
                                     u32 v79 = At<u32>((void*)v78, 0x18);
                                     if (v79 != v77) {
                                      m514 = l4;
                                      break;
                                     } else {
                                      u32 v80 = (u32)At<u8>((void*)v78, 0x1C);
                                      u32 t34 = (u32)(v80 & 0x6u);
                                      if (t34 != 0x2u) {
                                       m514 = l4;
                                       break;
                                      } else {
                                       u64 v81 = At<u64>((void*)v78, 0x0);
                                       u64 v82 = At<u64>((void*)v81, 0x10);
                                       u64 r53 = ((u64 (*)(u64))v82)(v78);
                                       if ((u32)r53 != 0x11BFAF34u) {
                                        m514 = r53;
                                        break;
                                       } else {
                                        u32 v83 = At<u32>((void*)v78, 0x1B0);
                                        u32 t35 = (u32)(v83 - 0x1u);
                                        u32 t36 = (u32)(((s32)v83 > (s32)0x0u) ? t35 : 0x0u);
                                        At<u32>((void*)v78, 0x1B0) = t36;
                                        u32 v84 = self->mUnk6C;
                                        u32 t37 = (u32)(v84 - 0x1u);
                                        self->mUnk6C = t37;
                                        if ((s32)v84 > (s32)0x1u) {
                                         l4 = r53;
                                         continue;
                                        } else {
                                         m514 = r53;
                                         break;
                                        }
                                       }
                                      }
                                     }
                                    }
                                   }
                                  }
                                 }
                                }
                                m531 = m514;
                                m537 = a1;
                            }
                            u32 v85 = self->mUnk70;
                            u64 m562;
                            if ((s32)v85 < (s32)0x1u) {
                                m562 = m531;
                            } else {
                                u64 m551;
                                u64 l8 = m531;
                                for (;;) {
                                 u64 r54 = Fn_71009E6E24(self, m537);
                                 if ((((u32)r54 >> 0) & 1) == 0) {
                                  m551 = r54;
                                  break;
                                 } else {
                                  u32 v86 = self->mUnk70;
                                  if ((s32)v86 > (s32)0x0u) {
                                   l8 = r54;
                                   continue;
                                  } else {
                                   m551 = r54;
                                   break;
                                  }
                                 }
                                }
                                m562 = m551;
                            }
                            u32 v87 = self->mUnk74;
                            u64 m587;
                            if ((s32)v87 < (s32)0x1u) {
                                m587 = m562;
                            } else {
                                u64 m576;
                                u64 l9 = m562;
                                for (;;) {
                                 u64 r55 = Fn_710075A330(self, m537);
                                 if ((((u32)r55 >> 0) & 1) == 0) {
                                  m576 = r55;
                                  break;
                                 } else {
                                  u32 v88 = self->mUnk74;
                                  if ((s32)v88 > (s32)0x0u) {
                                   l9 = r55;
                                   continue;
                                  } else {
                                   m576 = r55;
                                   break;
                                  }
                                 }
                                }
                                m587 = m576;
                            }
                            u32 v89 = self->mUnk78;
                            u64 m612;
                            if ((s32)v89 < (s32)0x1u) {
                                m612 = m587;
                            } else {
                                u64 m601;
                                u64 l10 = m587;
                                for (;;) {
                                 u64 r56 = Fn_71008730E0(self, m537);
                                 if ((((u32)r56 >> 0) & 1) == 0) {
                                  m601 = r56;
                                  break;
                                 } else {
                                  u32 v90 = self->mUnk78;
                                  if ((s32)v90 > (s32)0x0u) {
                                   l10 = r56;
                                   continue;
                                  } else {
                                   m601 = r56;
                                   break;
                                  }
                                 }
                                }
                                m612 = m601;
                            }
                            u32 v91 = self->mUnk7C;
                            if (v91 == 0x1344B4AAu) {
                                m1282 = m612;
                                goto tail32;
                            } else {
                                u64 t38 = (u64)((u8*)m537) + 0x6F0268ull;
                                u64 v92 = At<u64>((void*)t38, 0x0);
                                u64 v93 = At<u64>((void*)v92, 0x20);
                                if (v93 == 0) {
                                    m1282 = v93;
                                    goto tail32;
                                } else {
                                    u64 r57 = Fn_FindCastEntity65ABB0(v93, m537);
                                    if (r57 == 0) {
                                        m1282 = r57;
                                        goto tail32;
                                    } else {
                                        return (void)Fn_7100FA2614(r57, (u8*)self + 0x7C);
                                        return;
                                    }
                                }
                            }
                        } else {
                            if (v0 != 0x5C84ED8Du) {
                                m1282 = (u64)(u64)self;
                                goto tail32;
                            } else {
                                return (void)Fn_710128D564(self, a1);
                                return;
                            }
                        }
                    } else {
                        if (v0 == 0x5D9F6FE2u) {
                            return (void)Fn_7100CEA8D4(self, a1);
                            return;
                        } else {
                            if (v0 == 0x65A9EB21u) {
                                return (void)Fn_7100B31608(self, a1);
                                return;
                            } else {
                                if (v0 != 0x66C8BDA5u) {
                                    m1282 = (u64)(u64)self;
                                    goto tail32;
                                } else {
                                    return (void)Fn_7100CEA734(self, a1, a2);
                                    return;
                                }
                            }
                        }
                    }
                } else {
                    if ((s32)v0 <= (s32)0x50C7812Bu) {
                        if (v0 == 0x49435456u) {
                            m1315 = self;
                            goto tail31;
                        } else {
                            if (v0 != 0x4FAA57DAu) {
                                m1282 = (u64)(u64)self;
                                goto tail32;
                            } else {
                                u64 v94 = At<u64>(a2, 0x48);
                                return (void)Fn_710128D4CC(self, a1, v94);
                                return;
                            }
                        }
                    } else {
                        if (v0 == 0x50C7812Cu) {
                            u32 v95 = (u32)self->mUnk1C;
                            u32 t39 = (u32)(v95 & 0xF8u);
                            u64 m768;
                            if (t39 != 0xD8u) {
                                m768 = (u64)(u64)self;
                            } else {
                                u64 t40 = (u64)(a1) + 0x6F0268ull;
                                u64 v96 = At<u64>((void*)t40, 0x0);
                                u64 v97 = At<u64>((void*)v96, 0x20);
                                u64 m743;
                                if (v97 == 0) {
                                    m743 = (u64)(u64)self;
                                } else {
                                    u64 v98 = At<u64>((void*)v97, 0xF0);
                                    u64 v99 = (u64)(s32)At<u32>((void*)v97, 0xE8);
                                    u64 m629;
                                    u64 m636;
                                    if ((u32)v99 == 0) {
                                        m629 = v98;
                                        goto tail42;
                                    }
                                    {
                                     u64 t41 = (u64)(v99 << 2);
                                     u64 l11 = v98;
                                     u64 l12 = t41;
                                     for (;;) {
                                      u32 v100 = At<u32>((void*)l11, 0x0);
                                      if (v100 == 0x73356226u) {
                                       m629 = l11;
                                       goto tail42;
                                      } else {
                                       u64 t42 = (u64)(l12 - 0x4ull);
                                       if (l12 != 0x4ull) {
                                        u64 nl11 = (u64)((u64)l11 + 0x4);
                                        u64 nl12 = t42;
                                        l11 = nl11;
                                        l12 = nl12;
                                        continue;
                                       } else {
                                        break;
                                       }
                                      }
                                     }
                                     m636 = (u64)(u64)G_71013CE3C0;
                                     goto tail43;
                                    }
                                    tail42:;
                                    {
                                     u64 t43 = (u64)&((f32*)(v98))[v99];
                                     u64 m632;
                                     if ((u8*)m629 == (u8*)t43) {
                                      m632 = (u64)(u64)G_71013CE3C0;
                                     } else {
                                      u64 v101 = At<u64>((void*)v97, 0xB0);
                                      u64 t44 = (u64)(m629 - v98);
                                      u64 t45 = (u64)(v101 + t44);
                                      m632 = t45;
                                     }
                                     m636 = m632;
                                    }
                                    tail43:;
                                    u32 v102 = At<u32>((void*)m636, 0x0);
                                    u64 m719;
                                    if ((u32)(v102 + 0x1u) == 0) {
                                        m719 = (u64)(u64)self;
                                    } else {
                                        u64 t46 = (u32)v102 & 0x1FFFFu;
                                        u64 t47 = (u64)&((u8 (*)[16])((u64)a1))[t46];
                                        u64 t48 = (u64)((u8*)t47) + 0x570160ull;
                                        u64 v103 = At<u64>((void*)t48, 0x0);
                                        u64 m696;
                                        if (v103 == 0) {
                                            m696 = (u64)(u64)self;
                                        } else {
                                            u32 v104 = At<u32>((void*)v103, 0x18);
                                            u64 m673;
                                            if (v104 != v102) {
                                                m673 = (u64)(u64)self;
                                            } else {
                                                u32 v105 = (u32)At<u8>((void*)v103, 0x1C);
                                                u32 t49 = (u32)(v105 & 0x6u);
                                                u64 m650;
                                                if (t49 != 0x2u) {
                                                    m650 = (u64)(u64)self;
                                                } else {
                                                    u64 v106 = At<u64>((void*)v103, 0x0);
                                                    u64 v107 = At<u64>((void*)v106, 0x10);
                                                    u64 r64 = ((u64 (*)(u64))v107)(v103);
                                                    if (!((u32)r64 != 0x73356226u)) {
                                                        u32 v108 = At<u32>((void*)v103, 0x90);
                                                        u32 t50 = (u32)(v108 + 0x1u);
                                                        m1324 = v103;
                                                        m1325 = t50;
                                                        m1322 = r64;
                                                        goto tail0;
                                                    }
                                                    m650 = r64;
                                                }
                                                m673 = m650;
                                            }
                                            m696 = m673;
                                        }
                                        m719 = m696;
                                    }
                                    m743 = m719;
                                }
                                m768 = m743;
                            }
                            m1282 = m768;
                            goto tail32;
                        } else {
                            if (v0 == 0x56779957u) {
                                return (void)Fn_710073731C(self, a1);
                                return;
                            } else {
                                if (v0 != 0x575E41CCu) {
                                    m1282 = (u64)(u64)self;
                                    goto tail32;
                                } else {
                                    return (void)Fn_7100B2004C(self, a1);
                                    return;
                                }
                            }
                        }
                    }
                }
            } else {
                if ((s32)v0 <= (s32)0x73993195u) {
                    if ((s32)v0 <= (s32)0x6C2E5CB3u) {
                        if (v0 == 0x689171A3u) {
                            return (void)Fn_710128DA78(self, a1);
                            return;
                        } else {
                            if (v0 != 0x6AF130A5u) {
                                m1282 = (u64)(u64)self;
                                goto tail32;
                            } else {
                                return (void)Fn_710128D878(self, a1);
                                return;
                            }
                        }
                    } else {
                        if (v0 == 0x6C2E5CB4u) {
                            return (void)Fn_7100CEA6D8(self, a1);
                            return;
                        } else {
                            if (v0 == 0x6D7FC24Fu) {
                                return (void)Fn_710128D7D8(self, a1);
                                return;
                            } else {
                                if (v0 != 0x6FDD84DDu) {
                                    m1282 = (u64)(u64)self;
                                    goto tail32;
                                } else {
                                    return (void)Fn_7100CEA610(self, a1);
                                    return;
                                }
                            }
                        }
                    }
                } else {
                    if ((s32)v0 > (s32)0x79FECCE4u) {
                        if (v0 == 0x79FECCE5u) {
                            return (void)Fn_7100CEA9A0(self, a1);
                            return;
                        } else {
                            if (v0 == 0x7A36926Bu) {
                                u32 v109 = (u32)self->mUnk1C;
                                u32 t51 = (u32)(v109 & 0xF8u);
                                u64 m935;
                                if (t51 != 0xD8u) {
                                    m935 = (u64)(u64)self;
                                } else {
                                    u64 t52 = (u64)(a1) + 0x6F0268ull;
                                    u64 v110 = At<u64>((void*)t52, 0x0);
                                    u64 v111 = At<u64>((void*)v110, 0x20);
                                    u64 m909;
                                    if (v111 == 0) {
                                        m909 = (u64)(u64)self;
                                    } else {
                                        u64 v112 = At<u64>((void*)v111, 0xF0);
                                        u64 v113 = (u64)(s32)At<u32>((void*)v111, 0xE8);
                                        u64 m788;
                                        u64 m795;
                                        if ((u32)v113 == 0) {
                                            m788 = v112;
                                            goto tail48;
                                        }
                                        {
                                         u64 t53 = (u64)(v113 << 2);
                                         u64 l13 = v112;
                                         u64 l14 = t53;
                                         for (;;) {
                                          u32 v114 = At<u32>((void*)l13, 0x0);
                                          if (v114 == 0x48DC4314u) {
                                           m788 = l13;
                                           goto tail48;
                                          } else {
                                           u64 t54 = (u64)(l14 - 0x4ull);
                                           if (l14 != 0x4ull) {
                                            u64 nl13 = (u64)((u64)l13 + 0x4);
                                            u64 nl14 = t54;
                                            l13 = nl13;
                                            l14 = nl14;
                                            continue;
                                           } else {
                                            break;
                                           }
                                          }
                                         }
                                         m795 = (u64)(u64)G_71013CE3C0;
                                         goto tail49;
                                        }
                                        tail48:;
                                        {
                                         u64 t55 = (u64)&((f32*)(v112))[v113];
                                         u64 m791;
                                         if (m788 == t55) {
                                          m791 = (u64)(u64)G_71013CE3C0;
                                         } else {
                                          u64 v115 = At<u64>((void*)v111, 0xB0);
                                          u64 t56 = (u64)(m788 - v112);
                                          u64 t57 = (u64)(v115 + t56);
                                          m791 = t57;
                                         }
                                         m795 = m791;
                                        }
                                        tail49:;
                                        u32 v116 = At<u32>((void*)m795, 0x0);
                                        u64 m884;
                                        if ((u32)(v116 + 0x1u) == 0) {
                                            m884 = (u64)(u64)self;
                                        } else {
                                            u64 t58 = (u32)v116 & 0x1FFFFu;
                                            u64 t59 = (u64)&((u8 (*)[16])((u64)a1))[t58];
                                            u64 t60 = (u64)((u8*)t59) + 0x570160ull;
                                            u64 v117 = At<u64>((void*)t60, 0x0);
                                            u64 m860;
                                            if (v117 == 0) {
                                                m860 = (u64)(u64)self;
                                            } else {
                                                u32 v118 = At<u32>((void*)v117, 0x18);
                                                u64 m836;
                                                if (v118 != v116) {
                                                    m836 = (u64)(u64)self;
                                                } else {
                                                    u32 v119 = (u32)At<u8>((void*)v117, 0x1C);
                                                    u32 t61 = (u32)(v119 & 0x6u);
                                                    u64 m812;
                                                    if (t61 != 0x2u) {
                                                        m812 = (u64)(u64)self;
                                                    } else {
                                                        u64 v120 = At<u64>((void*)v117, 0x0);
                                                        u64 v121 = At<u64>(a2, 0x48);
                                                        u64 v122 = At<u64>((void*)v120, 0x10);
                                                        u64 r73 = ((u64 (*)(u64))v122)(v117);
                                                        if (!((u32)r73 != 0x48DC4314u)) {
                                                            f32 v123 = At<f32>((void*)v121, 0x8);
                                                            f32 t62 = 0.0f - v123;
                                                            f32 t63 = (t62 >= 0.0f) ? 0.0f : v123;
                                                            f32 t64 = t63 + -1.0f;
                                                            f32 t65 = (t64 >= 0.0f) ? 1.0f : t63;
                                                            At<f32>((void*)v117, 0x3CC) = t65;
                                                        }
                                                        m812 = r73;
                                                    }
                                                    m836 = m812;
                                                }
                                                m860 = m836;
                                            }
                                            m884 = m860;
                                        }
                                        m909 = m884;
                                    }
                                    m935 = m909;
                                }
                                m1282 = m935;
                                goto tail32;
                            } else {
                                if (v0 != 0x7F2B3C6Fu) {
                                    m1282 = (u64)(u64)self;
                                    goto tail32;
                                } else {
                                    return (void)Fn_7100756900(self, a1);
                                    return;
                                }
                            }
                        }
                    } else {
                        if (v0 == 0x73993196u) {
                            u32 v124 = (u32)self->mUnk1C;
                            u32 t66 = (u32)(v124 & 0xF8u);
                            u64 m1096;
                            if (t66 != 0xD8u) {
                                m1096 = (u64)(u64)self;
                            } else {
                                u64 t67 = (u64)(a1) + 0x6F0268ull;
                                u64 v125 = At<u64>((void*)t67, 0x0);
                                u64 v126 = At<u64>((void*)v125, 0x20);
                                u64 m1071;
                                if (v126 == 0) {
                                    m1071 = (u64)(u64)self;
                                } else {
                                    u64 v127 = At<u64>((void*)v126, 0xF0);
                                    u64 v128 = (u64)(s32)At<u32>((void*)v126, 0xE8);
                                    u64 m956;
                                    u64 m963;
                                    if ((u32)v128 == 0) {
                                        m956 = v127;
                                        goto tail51;
                                    }
                                    {
                                     u64 t68 = (u64)(v128 << 2);
                                     u64 l15 = v127;
                                     u64 l16 = t68;
                                     for (;;) {
                                      u32 v129 = At<u32>((void*)l15, 0x0);
                                      if (v129 == 0x11BFAF34u) {
                                       m956 = l15;
                                       goto tail51;
                                      } else {
                                       u64 t69 = (u64)(l16 - 0x4ull);
                                       if (l16 != 0x4ull) {
                                        u64 nl15 = (u64)((u64)l15 + 0x4);
                                        u64 nl16 = t69;
                                        l15 = nl15;
                                        l16 = nl16;
                                        continue;
                                       } else {
                                        break;
                                       }
                                      }
                                     }
                                     m963 = (u64)(u64)G_71013CE3C0;
                                     goto tail52;
                                    }
                                    tail51:;
                                    {
                                     u64 t70 = (u64)&((f32*)(v127))[v128];
                                     u64 m959;
                                     if (m956 == t70) {
                                      m959 = (u64)(u64)G_71013CE3C0;
                                     } else {
                                      u64 v130 = At<u64>((void*)v126, 0xB0);
                                      u64 t71 = (u64)(m956 - v127);
                                      u64 t72 = (u64)(v130 + t71);
                                      m959 = t72;
                                     }
                                     m963 = m959;
                                    }
                                    tail52:;
                                    u32 v131 = At<u32>((void*)m963, 0x0);
                                    u64 m1047;
                                    if ((u32)(v131 + 0x1u) == 0) {
                                        m1047 = (u64)(u64)self;
                                    } else {
                                        u64 t73 = (u32)v131 & 0x1FFFFu;
                                        u64 t74 = (u64)&((u8 (*)[16])((u64)a1))[t73];
                                        u64 t75 = (u64)((u8*)t74) + 0x570160ull;
                                        u64 v132 = At<u64>((void*)t75, 0x0);
                                        u64 m1024;
                                        if (v132 == 0) {
                                            m1024 = (u64)(u64)self;
                                        } else {
                                            u32 v133 = At<u32>((void*)v132, 0x18);
                                            u64 m1001;
                                            if (v133 != v131) {
                                                m1001 = (u64)(u64)self;
                                            } else {
                                                u32 v134 = (u32)At<u8>((void*)v132, 0x1C);
                                                u32 t76 = (u32)(v134 & 0x6u);
                                                u64 m978;
                                                if (t76 != 0x2u) {
                                                    m978 = (u64)(u64)self;
                                                } else {
                                                    u64 v135 = At<u64>((void*)v132, 0x0);
                                                    u64 v136 = At<u64>((void*)v135, 0x10);
                                                    u64 r75 = ((u64 (*)(u64))v136)(v132);
                                                    if (!((u32)r75 != 0x11BFAF34u)) {
                                                        u32 v137 = self->mUnk6C;
                                                        u32 t77 = (u32)(v137 + 0x1u);
                                                        self->mUnk6C = t77;
                                                        u32 v138 = At<u32>((void*)v132, 0x1B0);
                                                        u32 t78 = (u32)(v138 + 0x1u);
                                                        At<u32>((void*)v132, 0x1B0) = t78;
                                                    }
                                                    m978 = r75;
                                                }
                                                m1001 = m978;
                                            }
                                            m1024 = m1001;
                                        }
                                        m1047 = m1024;
                                    }
                                    m1071 = m1047;
                                }
                                m1096 = m1071;
                            }
                            m1282 = m1096;
                            goto tail32;
                        } else {
                            if (v0 == 0x74A3B67Bu) {
                                u32 v139 = (u32)self->mUnk1C;
                                u32 t79 = (u32)(v139 & 0xF8u);
                                u64 m1257;
                                if (t79 != 0xD8u) {
                                    m1257 = (u64)(u64)self;
                                } else {
                                    u64 t80 = (u64)(a1) + 0x6F0268ull;
                                    u64 v140 = At<u64>((void*)t80, 0x0);
                                    u64 v141 = At<u64>((void*)v140, 0x20);
                                    u64 m1232;
                                    if (v141 == 0) {
                                        m1232 = (u64)(u64)self;
                                    } else {
                                        u64 v142 = At<u64>((void*)v141, 0xF0);
                                        u64 v143 = (u64)(s32)At<u32>((void*)v141, 0xE8);
                                        u64 m1116;
                                        u64 m1123;
                                        if ((u32)v143 == 0) {
                                            m1116 = v142;
                                            goto tail54;
                                        }
                                        {
                                         u64 t81 = (u64)(v143 << 2);
                                         u64 l17 = v142;
                                         u64 l18 = t81;
                                         for (;;) {
                                          u32 v144 = At<u32>((void*)l17, 0x0);
                                          if (v144 == 0x11BFAF34u) {
                                           m1116 = l17;
                                           goto tail54;
                                          } else {
                                           u64 t82 = (u64)(l18 - 0x4ull);
                                           if (l18 != 0x4ull) {
                                            u64 nl17 = (u64)((u64)l17 + 0x4);
                                            u64 nl18 = t82;
                                            l17 = nl17;
                                            l18 = nl18;
                                            continue;
                                           } else {
                                            break;
                                           }
                                          }
                                         }
                                         m1123 = (u64)(u64)G_71013CE3C0;
                                         goto tail55;
                                        }
                                        tail54:;
                                        {
                                         u64 t83 = (u64)&((f32*)(v142))[v143];
                                         u64 m1119;
                                         if (m1116 == t83) {
                                          m1119 = (u64)(u64)G_71013CE3C0;
                                         } else {
                                          u64 v145 = At<u64>((void*)v141, 0xB0);
                                          u64 t84 = (u64)(m1116 - v142);
                                          u64 t85 = (u64)(v145 + t84);
                                          m1119 = t85;
                                         }
                                         m1123 = m1119;
                                        }
                                        tail55:;
                                        u32 v146 = At<u32>((void*)m1123, 0x0);
                                        u64 m1208;
                                        if ((u32)(v146 + 0x1u) == 0) {
                                            m1208 = (u64)(u64)self;
                                        } else {
                                            u64 t86 = (u32)v146 & 0x1FFFFu;
                                            u64 t87 = (u64)&((u8 (*)[16])((u64)a1))[t86];
                                            u64 t88 = (u64)((u8*)t87) + 0x570160ull;
                                            u64 v147 = At<u64>((void*)t88, 0x0);
                                            u64 m1185;
                                            if (v147 == 0) {
                                                m1185 = (u64)(u64)self;
                                            } else {
                                                u32 v148 = At<u32>((void*)v147, 0x18);
                                                u64 m1162;
                                                if (v148 != v146) {
                                                    m1162 = (u64)(u64)self;
                                                } else {
                                                    u32 v149 = (u32)At<u8>((void*)v147, 0x1C);
                                                    u32 t89 = (u32)(v149 & 0x6u);
                                                    u64 m1139;
                                                    if (t89 != 0x2u) {
                                                        m1139 = (u64)(u64)self;
                                                    } else {
                                                        u64 v150 = At<u64>((void*)v147, 0x0);
                                                        u64 v151 = At<u64>((void*)v150, 0x10);
                                                        u64 r76 = ((u64 (*)(u64))v151)(v147);
                                                        if (!((u32)r76 != 0x11BFAF34u)) {
                                                            u32 v152 = At<u32>((void*)v147, 0x1B0);
                                                            u32 t90 = (u32)(v152 - 0x1u);
                                                            u32 t91 = (u32)(((s32)v152 > (s32)0x0u) ? t90 : 0x0u);
                                                            At<u32>((void*)v147, 0x1B0) = t91;
                                                            u32 v153 = self->mUnk6C;
                                                            u32 t92 = (u32)(v153 - 0x1u);
                                                            self->mUnk6C = t92;
                                                        }
                                                        m1139 = r76;
                                                    }
                                                    m1162 = m1139;
                                                }
                                                m1185 = m1162;
                                            }
                                            m1208 = m1185;
                                        }
                                        m1232 = m1208;
                                    }
                                    m1257 = m1232;
                                }
                                m1282 = m1257;
                                goto tail32;
                            } else {
                                if (v0 != 0x76E02164u) {
                                    m1282 = (u64)(u64)self;
                                    goto tail32;
                                } else {
                                    return (void)Fn_7100A69D58(self, a1);
                                    return;
                                }
                            }
                        }
                    }
                }
            }
            tail32:;
            {
             return;
            }
        } else {
            void* m1306;
            if ((s32)v0 <= (s32)0x2737458Du) {
                if ((s32)v0 > (s32)0x19B196DBu) {
                    if ((s32)v0 <= (s32)0x1E93AB06u) {
                        if (v0 == 0x19B196DCu) {
                            u64 v154 = At<u64>(a2, 0x48);
                            return (void)Fn_7100AE2CAC(self, a1, v154);
                            return;
                        } else {
                            if (v0 != 0x1E7220ABu) {
                                m1306 = self;
                                goto tail57;
                            } else {
                                return (void)Fn_710128D5A4(self, a1);
                                return;
                            }
                        }
                    } else {
                        if (v0 == 0x1E93AB07u) {
                            return (void)Fn_7100AE78CC(self, a1);
                            return;
                        } else {
                            if (v0 == 0x213544B7u) {
                                return (void)Fn_710128D9F8(self, a1);
                                return;
                            } else {
                                if (v0 != 0x223C3CCEu) {
                                    m1306 = self;
                                    goto tail57;
                                } else {
                                    return (void)Fn_7100A8DA64(self, a1);
                                    return;
                                }
                            }
                        }
                    }
                } else {
                    if ((s32)v0 <= (s32)0x14BA4EB7u) {
                        if (v0 == 0xE965E23u) {
                            return (void)Fn_7100CEA650(self, a1);
                            return;
                        } else {
                            if (v0 != 0x120126C6u) {
                                m1306 = self;
                                goto tail57;
                            } else {
                                return (void)Fn_710128DABC(self, a1);
                                return;
                            }
                        }
                    } else {
                        if (v0 == 0x14BA4EB8u) {
                            return (void)Fn_7100CEAA54(self, a1);
                            return;
                        } else {
                            if (v0 == 0x1599F992u) {
                                u64 v155 = At<u64>(a2, 0x48);
                                return (void)Fn_7100CEA7FC(self, a1, v155);
                                return;
                            } else {
                                if (v0 != 0x184D7F90u) {
                                    m1306 = self;
                                    goto tail57;
                                } else {
                                    return (void)Fn_710128D694(self, a1);
                                    return;
                                }
                            }
                        }
                    }
                }
            } else {
                if ((s32)v0 <= (s32)0x36F710D7u) {
                    if ((s32)v0 <= (s32)0x2F25EDA8u) {
                        if (v0 == 0x2737458Eu) {
                            u64 v156 = At<u64>(a2, 0x48);
                            return (void)Fn_7100B316F8(self, a1, v156);
                            return;
                        } else {
                            if (v0 != 0x2B8C9584u) {
                                m1306 = self;
                                goto tail57;
                            } else {
                                return (void)Fn_7100AEA168(self, a1);
                                return;
                            }
                        }
                    } else {
                        if (v0 == 0x2F25EDA9u) {
                            u64 v157 = At<u64>(a2, 0x48);
                            return (void)Fn_710128DCC0(self, a1, v157);
                            return;
                        } else {
                            if (v0 == 0x33E46553u) {
                                return (void)Fn_710128D918(self, a1);
                                return;
                            } else {
                                if (v0 != 0x355A3BA7u) {
                                    m1306 = self;
                                    goto tail57;
                                } else {
                                    return (void)Fn_InitCEA4CC(self, a1, a2);
                                    return;
                                }
                            }
                        }
                    }
                } else {
                    if ((s32)v0 > (s32)0x41435455u) {
                        if (v0 == 0x41435456u) {
                            m1315 = self;
                            goto tail31;
                        } else {
                            if (v0 == 0x4728FC06u) {
                                return (void)Fn_71008730E0(self, a1);
                                return;
                            } else {
                                if (v0 != 0x49434D50u) {
                                    m1306 = self;
                                    goto tail57;
                                } else {
                                    u32 v158 = (u32)self->mUnk1C;
                                    u32 t93 = (u32)(v158 & 0xFFFFFFF7u);
                                    u32 t94 = (u32)(v158 & 0xF8u);
                                    self->mUnk1C = (u8)t93;
                                    u64 v159 = self->mUnk20;
                                    if (!(v159 != (u64)(u64)self)) {
                                        u32 t95 = (u32)(v158 & 0xFFFFFFE7u);
                                        self->mUnk1C = (u8)t95;
                                    }
                                    if (t94 != 0xD8u) {
                                        m1306 = self;
                                        goto tail57;
                                    } else {
                                        m1315 = self;
                                        goto tail31;
                                    }
                                }
                            }
                        }
                    } else {
                        if (v0 == 0x36F710D8u) {
                            return (void)Fn_7100CEA488(self, a1);
                            return;
                        } else {
                            if (v0 == 0x3AE39FF1u) {
                                return (void)Fn_7100831A20(self, a1);
                                return;
                            } else {
                                if (v0 != 0x41434D50u) {
                                    m1306 = self;
                                    goto tail57;
                                } else {
                                    u32 v160 = (u32)self->mUnk1C;
                                    u32 t96 = (u32)(v160 & 0xF8u);
                                    u64 v161 = self->mUnk20;
                                    u32 t97 = (u32)(v160 | 0x8u);
                                    self->mUnk1C = (u8)t97;
                                    u32 m1305;
                                    if (v161 != (u64)(u64)self) {
                                        m1305 = t97;
                                    } else {
                                        u32 t98 = (u32)(v160 | 0x18u);
                                        self->mUnk1C = (u8)t98;
                                        m1305 = t98;
                                    }
                                    u32 t99 = (u32)(m1305 & 0xF8u);
                                    u32 t100 = (u32)((t96 == 0xD8u) ? 1 : 0);
                                    u32 t101 = (u32)((t99 == 0xD8u) ? 1 : 0);
                                    if (t100 != t101) {
                                        m1315 = self;
                                        goto tail31;
                                    } else {
                                        m1306 = self;
                                        goto tail57;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            tail57:;
            {
             return;
            }
        }
        tail31:;
        {
         u64 v162 = At<u64>((void*)m1315, 0x0);
         u64 v163 = At<u64>((void*)v162, 0x38);
         return (void)((u64 (*)(void*, void*, void*, u64, u64, u64, u64, u64))v163)(m1315, a1, a2, v163, a4, a5, a6, a7);
         return;
        }
    }
    tail0:;
    {
     At<u32>((void*)m1324, 0x90) = m1325;
     return;
    }
}
