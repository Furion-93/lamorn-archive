// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_710006221C(u64, void*, u64, void*) __asm__("Fn_710006221C");
u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*, void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*, void*) __asm__("Fn_7100507A34");
void Fn_7100714F08(u64, u64) __asm__("Fn_7100714F08");
u64 Fn_7100715488(void*, void*, u64) __asm__("Fn_7100715488");
u64 Fn_71007158A0(void*, void*) __asm__("Fn_71007158A0");
u64 Fn_ActivateObject3C29A0(void*, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");

struct Obj714A08 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
};

void Init714A08(Obj714A08* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100714A08
void Init714A08(Obj714A08* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    alignas(16) u8 loc20[0x80];
    alignas(8) u8 loc8[0x18];
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x49434D4Fu) {
        if ((s32)v0 > (s32)0xE6362A28u) {
            if ((s32)v0 <= (s32)0x1BAABBBBu) {
                if ((s32)v0 > (s32)0x299CFF0u) {
                    if (v0 == 0x299CFF1u) {
                        u32 v1 = (u32)self->mUnk1C;  // warm 10
                        u32 t0 = (u32)(v1 & 0xF8u);  // warm 10
                        if (t0 != 0xD8u) {  // warm 10
                            return;  // warm 10
                        } else {  // warm 10
                            Fn_7100715488(self, a1, 0x6);  // warm 10
                            return;  // warm 10
                        }
                    } else {
                        if (v0 != 0x19182914u) {
                            Fn_710042FD18(self);
                            return;
                        } else {
                            u32 v2 = (u32)self->mUnk1C;
                            u32 t1 = (u32)(v2 & 0xF8u);
                            if (t1 != 0xD8u) {
                                return;
                            } else {
                                Fn_7100715488(self, a1, 0x4);
                                return;
                            }
                        }
                    }
                } else {
                    if (v0 == 0xE6362A29u) {
                        u32 v3 = (u32)self->mUnk1C;
                        u32 t2 = (u32)(v3 & 0xF8u);
                        if (t2 != 0xD8u) {
                            return;
                        } else {
                            Fn_7100715488(self, a1, 0x2);
                            return;
                        }
                    } else {
                        if (v0 != 0xF044C91Cu) {
                            Fn_710042FD18(self);
                            return;
                        } else {
                            u32 v4 = (u32)self->mUnk1C;
                            u32 t3 = (u32)(v4 & 0xF8u);
                            if (t3 != 0xD8u) {
                                return;
                            } else {
                                Fn_7100715488(self, a1, 0x7);
                                return;
                            }
                        }
                    }
                }
            } else {
                if ((s32)v0 > (s32)0x1FDEC1ECu) {
                    if ((s32)v0 > (s32)0x41435455u) {
                        if (v0 == 0x41435456u) {
                            Fn_7100507A34(self, a1);
                            return;
                        } else {
                            if (v0 != 0x4524D787u) {
                                Fn_710042FD18(self);
                                return;
                            } else {
                                u32 v5 = (u32)self->mUnk1C;
                                u32 t4 = (u32)(v5 & 0xF8u);
                                if (t4 != 0xD8u) {
                                    return;
                                } else {
                                    Fn_7100715488(self, a1, 0x3);
                                    return;
                                }
                            }
                        }
                    } else {
                        if (v0 == 0x1FDEC1EDu) {
                            u32 v6 = (u32)self->mUnk1C;
                            u32 t5 = (u32)(v6 & 0xF8u);
                            if (t5 != 0xD8u) {
                                return;
                            } else {
                                Fn_7100715488(self, a1, 0x8);
                                return;
                            }
                        } else {
                            if (v0 != 0x41434D50u) {
                                Fn_710042FD18(self);
                                return;
                            } else {
                                Fn_ActivateObject3C29A0(self, a1);
                                return;
                            }
                        }
                    }
                } else {
                    if (v0 != 0x1BAABBBCu) {
                        Fn_710042FD18(self);
                        return;
                    } else {
                        u32 v7 = (u32)self->mUnk1C;
                        u32 t6 = (u32)(v7 & 0xF8u);
                        if (t6 != 0xD8u) {
                            return;
                        } else {
                            Fn_7100715488(self, a1, 0x1);
                            return;
                        }
                    }
                }
            }
        } else {
            if ((s32)v0 <= (s32)0xC8BCAAF0u) {
                if (v0 != 0xC008BEB1u) {
                    if (v0 == 0x8FE10ECCu) {
                        Fn_71007158A0(self, a1);
                        return;
                    } else {
                        if (v0 != 0x93F2EBBDu) {
                            Fn_710042FD18(self);
                            return;
                        } else {
                            u32 v8 = (u32)self->mUnk1C;
                            u32 t7 = (u32)(v8 & 0xF8u);
                            if (t7 != 0xD8u) {
                                return;
                            } else {
                                Fn_7100715488(self, a1, 0x5);
                                return;
                            }
                        }
                    }
                } else {
                    u32 v9 = (u32)self->mUnk1C;
                    u32 t8 = (u32)(v9 & 0xF8u);
                    if (t8 != 0xD8u) {
                        return;
                    } else {
                        Fn_7100715488(self, a1, 0x0);
                        return;
                    }
                }
            } else {
                if (v0 != 0xC8BCAAF1u) {
                    Fn_710042FD18(self);
                    return;
                } else {
                    u32 v10 = (u32)self->mUnk1C;
                    u32 t9 = (u32)(v10 & 0xF8u);
                    u64 m48;
                    if (t9 == 0xD8u) {
                        u64 v11 = self->mUnk10;
                        At<void*>(loc20, 0x60) = self;
                        At<void*>(loc20, 0x68) = (u8*)a1 + 0x38;
                        At<u32>(loc20, 0x70) = 0x3E9B1A89;
                        u64 v12 = At<u64>(a2, 0x48);
                        At<void*>(loc8, 0x10) = (loc20 + 0x50);
                        u64 v13 = At<u64>((void*)v11, 0x58);
                        u64 v14 = (u64)(s32)At<u32>((void*)v11, 0x50);
                        At<u64>(loc20, 0x78) = 0x0;
                        At<void*>(loc20, 0x50) = a1;
                        At<void*>(loc20, 0x58) = (u8*)v11 + 0x40;
                        u64 t10 = (u64)(v13 + (u64)(s64)(s32)(u32)v14 * (u64)(s64)(s32)0x30u);
                        At<u8>(loc20, 0x18) = 0x0;
                        At<u32>(loc20, 0x20) = 0xFFFFFFFF;
                        At<u32>(loc20, 0x48) = 0xFFFFFFFF;
                        At<u64>(loc20, 0x28) = 0x0;
                        At<u64>(loc20, 0x30) = 0x0;
                        At<u64>(loc20, 0x38) = 0x0;
                        At<u64>(loc20, 0x40) = 0x0;
                        At<u64>(loc8, 0x0) = v13;
                        At<u64>(loc8, 0x8) = t10;
                        u64 m7;
                        u64 m6;
                        u64 m4;
                        u64 m5;
                        if ((u32)v14 == 0) {
                            m7 = v13;
                            m6 = t10;
                            m4 = (u64)(u64)self;
                            m5 = (u64)(u64)a1;
                        } else {
                            Pair2 p19 = Fn_710006221C((u64)(u64)(loc20 + 0x50), (loc8 + 0x0), t10, (loc20 + 0x0));
                            u64 r19 = p19.x;
                            u64 y19 = p19.y;
                            u64 v15 = At<u64>(loc8, 0x0);
                            u64 v16 = At<u64>(loc8, 0x8);
                            m7 = v15;
                            m6 = v16;
                            m4 = r19;
                            m5 = y19;
                        }
                        u64 m40;
                        if (m7 == m6) {
                            m40 = m4;
                        } else {
                            u64 m32;
                            u64 l0 = m4;
                            u64 l1 = m5;
                            u64 l2 = m6;
                            for (;;) {
                                u32 v17 = At<u32>(loc20, 0x48);
                                EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v17);
                                if (ent0) {
                                    u64 v18 = (u64)ent0;
                                    u64 v21 = At<u64>((void*)v18, 0x20);
                                    if (!(v21 == 0)) {
                                        u32 v22 = At<u32>((void*)v21, 0xF8);
                                        if (!(v22 == 0)) {
                                            u64 v23 = At<u64>((void*)v21, 0x120);
                                            u64 v24 = At<u64>((void*)v23, 0x0);
                                            if (!(v24 == 0)) {
                                                u64 v25 = At<u64>((void*)v24, 0x0);
                                                u64 v26 = At<u64>((void*)v25, 0x110);
                                                u64 r20 = ((u64 (*)(u64, u64, u64))v26)(v24, l1, l2);
                                                if (!(r20 == 0)) {
                                                    u32 v27 = At<u32>((void*)v12, 0x8);
                                                    Fn_7100714F08(r20, (u64)v27);
                                                }
                                            }
                                        }
                                    }
                                }
                                u64 v28 = At<u64>(loc8, 0x8);
                                u64 v29 = At<u64>(loc8, 0x10);
                                Pair2 p22 = Fn_710006221C(v29, (loc8 + 0x0), v28, (loc20 + 0x0));
                                u64 r22 = p22.x;
                                u64 y22 = p22.y;
                                u64 v30 = At<u64>(loc8, 0x0);
                                u64 v31 = At<u64>(loc8, 0x8);
                                if (v30 != v31) {
                                    u64 nl0 = r22;
                                    u64 nl1 = y22;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    m32 = r22;
                                    break;
                                }
                            }
                            m40 = m32;
                        }
                        m48 = m40;
                    } else {
                        m48 = (u64)(u64)self;
                    }
                    return;
                }
            }
        }
    } else {
        if ((s32)v0 > (s32)0x5844454Bu) {
            if (v0 == 0x5844454Cu) {
                return;
            } else {
                if (v0 != 0x5FD9F146u) {
                    if (v0 != 0x76E30162u) {
                        Fn_710042FD18(self);
                        return;
                    } else {
                        u32 v32 = (u32)self->mUnk1C;
                        u32 t15 = (u32)(v32 & 0xF8u);
                        if (t15 != 0xD8u) {
                            return;
                        } else {
                            Fn_7100715488(self, a1, 0x9);
                            return;
                        }
                    }
                } else {
                    u32 v33 = (u32)self->mUnk1C;
                    u32 t16 = (u32)(v33 & 0xF8u);
                    if (t16 != 0xD8u) {
                        return;
                    } else {
                        u64 v34 = At<u64>(a2, 0x48);
                        u32 v35 = At<u32>((void*)v34, 0x8);
                        Fn_7100715488(self, a1, (u64)v35);
                        return;
                    }
                }
            }
        } else {
            if (v0 != 0x49434D50u) {
                if (v0 != 0x49435456u) {
                    Fn_710042FD18(self);
                    return;
                } else {
                    Fn_71005072C4(self, a1);
                    return;
                }
            } else {
                u32 v36 = (u32)self->mUnk1C;
                u32 t17 = (u32)(v36 & 0xFFFFFFF7u);
                u32 t18 = (u32)(v36 & 0xF8u);
                self->mUnk1C = (u8)t17;
                u64 v37 = self->mUnk20;
                if (!(v37 != (u64)(u64)self)) {
                    u32 t19 = (u32)(v36 & 0xFFFFFFE7u);
                    self->mUnk1C = (u8)t19;
                }
                if (t18 != 0xD8u) {
                    return;
                } else {
                    u64 v38 = self->mUnk00;
                    u64 v39 = At<u64>((void*)v38, 0x38);
                    ((u64 (*)(void*, void*, void*, u64, u64, u64, u64, u64))v39)(self, a1, a2, v39, a4, a5, a6, a7);
                    return;
                }
            }
        }
    }
}
