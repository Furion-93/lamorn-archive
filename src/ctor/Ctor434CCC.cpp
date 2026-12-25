// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*, void*, void*) __asm__("Fn_710042FD18");
u64 Fn_71004354F0(void*, void*, void*) __asm__("Fn_71004354F0") NOCAPTURE;
u64 Fn_7100435828(void*, void*, u64) __asm__("Fn_7100435828");
u64 Fn_7100435904(u64, u64) __asm__("Fn_7100435904");
u64 Fn_7100435918(void*) __asm__("Fn_7100435918");
u64 Fn_7100435958(void*, void*) __asm__("Fn_7100435958");
u64 Fn_71004359BC(void*, void*, u64) __asm__("Fn_71004359BC");
u64 Fn_7100435A40(void*, void*, void*) __asm__("Fn_7100435A40");
u64 Fn_71005072C4(void*, void*, void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*, void*, void*) __asm__("Fn_7100507A34");
void Fn_7100D379CC(u64) __asm__("Fn_7100D379CC");
u64 Fn_ActivateObject3C29A0(void*, void*, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*, void*, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");
void Fn_RemoveKey1E0C64(u64, void*) __asm__("_Z15RemoveKey1E0C64P14KeyTable1E0C64PK13KeyPair1E0C64") NOCAPTURE;

struct Obj434CCC {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x44];
    u32 mUnkD4;  // 0xD4
    u8 mUnkD8;  // 0xD8
    u8 mPadD9[0xF];
    f32 mUnkE8;  // 0xE8
    f32 mUnkEC;  // 0xEC
    f32 mUnkF0;  // 0xF0
    u8 mUnkF4;  // 0xF4
    u8 mPadF5[0x3];
    u64 mUnkF8;  // 0xF8
    f32 mUnk100;  // 0x100
    f32 mUnk104;  // 0x104
    f32 mUnk108;  // 0x108
    f32 mUnk10C;  // 0x10C
    f32 mUnk110;  // 0x110
    f32 mUnk114;  // 0x114
    f32 mUnk118;  // 0x118
    f32 mUnk11C;  // 0x11C
};

void Init434CCC(Obj434CCC* self, u8* a1, u8* a2);

// 0x7100434CCC
void Init434CCC(Obj434CCC* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x18];
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x5844454Bu) {
        if ((s32)v0 > (s32)0xE20E559Cu) {
            u64 m111;
            if ((s32)v0 <= (s32)0xC95B016u) {
                if ((s32)v0 <= (s32)0xFC331261u) {
                    if (v0 != 0xE5AFE5D9u) {
                        if (v0 != 0xE20E559Du) {  // warm 300
                            if (v0 != 0xF02B9C78u) {
                                Fn_710042FD18(self, a1, a2);
                                return;
                            } else {
                                Fn_7100435958(self, a1);
                                return;
                            }
                        } else {  // warm 300
                            u32 v1 = (u32)self->mUnk1C;
                            u32 t0 = (u32)(v1 & 0xF8u);
                            if (!(t0 != 0xD8u)) {
                                u64 v2 = At<u64>(a2, 0x48);
                                f32 v3 = At<f32>((void*)v2, 0x8);
                                self->mUnk100 = v3;
                            }
                            goto tail0;
                        }
                    } else {
                        u64 v4 = At<u64>(a2, 0x48);
                        Fn_7100435828(self, a1, v4);
                        return;
                    }
                } else {
                    if (v0 != 0x9939530u) {
                        if (v0 != 0xFC331262u) {
                            Fn_710042FD18(self, a1, a2);
                            return;
                        } else {
                            Fn_7100435918(self);
                            return;
                        }
                    } else {
                        u32 v5 = (u32)self->mUnk1C;
                        u32 t1 = (u32)(v5 & 0xF8u);
                        if (!(t1 != 0xD8u)) {
                            u64 v6 = At<u64>(a2, 0x48);
                            self->mUnkD4 = 0x0;
                            u64 v7 = self->mUnk48;
                            self->mUnkD8 = 0x1;
                            if (!(v7 == 0)) {
                                u64 v8 = At<u64>((void*)v7, 0x0);
                                u64 v9 = At<u64>((void*)v8, 0x10);
                                ((void (*)(u64, void*, u64))v9)(v7, (u8*)self + 0x40, 0x1);
                            }
                            self->mUnkF4 = 0x0;
                            At<u8>(loc8, 0x14) = 0x1;
                            At<u16>(self, 0xD9) = 0x100;
                            At<u32>(self, 0xE0) = 0x3F800000;
                            m111 = v6;
                            goto tail2;
                        }
                        goto tail0;
                    }
                }
            } else {
                u32 m98;
                if ((s32)v0 > (s32)0x25053597u) {
                    if ((s32)v0 > (s32)0x41434D4Fu) {
                        if ((s32)v0 > (s32)0x47D01245u) {
                            if (v0 != 0x49435456u) {
                                if (v0 == 0x47D01246u) {
                                    u32 v10 = (u32)self->mUnk1C;
                                    u32 t2 = (u32)(v10 & 0xF8u);
                                    if (!(t2 != 0xD8u)) {
                                        u64 v11 = At<u64>(a2, 0x48);
                                        f32 v12 = At<f32>((void*)v11, 0x8);
                                        self->mUnk10C = v12;
                                    }
                                    goto tail0;
                                } else {
                                    if (v0 != 0x49434D50u) {
                                        goto tail6;
                                    } else {
                                        Fn_Node55868C_ClearPending(self, a1, a2);
                                        return;
                                    }
                                }
                            } else {
                                Fn_71005072C4(self, a1, a2);
                                return;
                            }
                        } else {
                            if (v0 != 0x41434D50u) {
                                if (v0 != 0x41435456u) {
                                    goto tail6;
                                } else {
                                    Fn_7100507A34(self, a1, a2);
                                    return;
                                }
                            } else {
                                Fn_ActivateObject3C29A0(self, a1, a2);
                                return;
                            }
                        }
                        tail6:;
                        {
                            Fn_710042FD18(self, a1, a2);
                            return;
                        }
                    } else {
                        if (v0 != 0x25053598u) {
                            if (v0 != 0x309E3113u) {
                                if (v0 != 0x2EFB1DD2u) {
                                    Fn_710042FD18(self, a1, a2);
                                    return;
                                } else {
                                    u32 v13 = (u32)self->mUnk1C;
                                    u32 t3 = (u32)(v13 & 0xF8u);
                                    if (!(t3 != 0xD8u)) {
                                        u32 v14 = (u32)At<u8>(self, 0xD9);
                                        if (!(v14 == 0)) {
                                            At<u16>(self, 0xD9) = 0x100;
                                        }
                                    }
                                    goto tail0;
                                }
                            } else {
                                u32 v15 = (u32)self->mUnk1C;
                                u32 t4 = (u32)(v15 & 0xF8u);
                                if (!(t4 != 0xD8u)) {
                                    u64 v16 = At<u64>(a2, 0x48);
                                    f32 v17 = At<f32>((void*)v16, 0x8);
                                    self->mUnk118 = v17;
                                }
                                goto tail0;
                            }
                        } else {
                            u32 v18 = (u32)self->mUnk1C;
                            u32 t5 = (u32)(v18 & 0xF8u);
                            if (!(t5 != 0xD8u)) {
                                u64 v19 = At<u64>(a2, 0x48);
                                self->mUnkD4 = 0x0;
                                u64 v20 = self->mUnk48;
                                self->mUnkD8 = 0x1;
                                if (!(v20 == 0)) {
                                    u64 v21 = At<u64>((void*)v20, 0x0);
                                    u64 v22 = At<u64>((void*)v21, 0x10);
                                    ((void (*)(u64, void*, u64))v22)(v20, (u8*)self + 0x40, 0x1);
                                }
                                At<u8>(loc8, 0x14) = 0x1;
                                At<u16>(self, 0xD9) = 0x100;
                                f32 v23 = At<f32>((void*)v19, 0x1C);
                                self->mUnkF4 = 0x0;
                                At<f32>(self, 0xE0) = v23;
                                m111 = v19;
                                goto tail2;
                            }
                            goto tail0;
                        }
                    }
                } else {
                    if (v0 != 0xC95B017u) {
                        if (v0 != 0x2156F57Bu) {
                            if (v0 != 0x1E03F710u) {
                                Fn_710042FD18(self, a1, a2);
                                return;
                            } else {
                                u32 v24 = (u32)self->mUnk1C;
                                u32 t6 = (u32)(v24 & 0xF8u);
                                if (!(t6 != 0xD8u)) {
                                    u64 v25 = At<u64>(a2, 0x48);
                                    f32 v26 = At<f32>((void*)v25, 0x8);
                                    self->mUnk11C = v26;
                                }
                                goto tail0;
                            }
                        } else {
                            u32 v27 = (u32)self->mUnk1C;
                            u32 t7 = (u32)(v27 & 0xF8u);
                            if (!(t7 != 0xD8u)) {
                                u64 v28 = At<u64>(a2, 0x48);
                                f32 v29 = At<f32>((void*)v28, 0x8);
                                self->mUnk110 = v29;
                            }
                            goto tail0;
                        }
                    } else {
                        u32 v30 = (u32)self->mUnk1C;
                        u32 t8 = (u32)(v30 & 0xF8u);
                        if (!(t8 != 0xD8u)) {
                            u64 v31 = At<u64>(a2, 0x48);
                            self->mUnkD4 = 0x0;
                            u64 v32 = self->mUnk48;
                            self->mUnkD8 = 0x1;
                            if (!(v32 == 0)) {
                                u64 v33 = At<u64>((void*)v32, 0x0);
                                u64 v34 = At<u64>((void*)v33, 0x10);
                                ((void (*)(u64, void*, u64))v34)(v32, (u8*)self + 0x40, 0x1);
                            }
                            At<u16>(self, 0xD9) = 0x100;
                            At<u32>(self, 0xE0) = 0x3F800000;
                            u32 v35 = (u32)At<u8>(a2, 0x3C);
                            void* m72;
                            void* m73;
                            void* m71;
                            if (!(v35 == 0)) {
                                m72 = (u8*)a2 + 0x18;
                                m73 = (u8*)a2 + 0x28;
                                m71 = (u8*)a2 + 0x38;
                                goto tail12;
                            }
                            {
                                u32 v36 = At<u32>(a2, 0x8);
                                EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v36);
                                if (!ent0) {
                                    goto tail13;
                                } else {
                                    u64 v37 = (u64)ent0;
                                    u64 v40 = At<u64>((void*)v37, 0x20);
                                    if (v40 != 0) {
                                        u64 v41 = At<u64>((void*)v40, 0x38);
                                        m72 = (u8*)v41 + 0x3C;
                                        m73 = (u8*)v41 + 0x40;
                                        m71 = (u8*)v41 + 0x44;
                                        goto tail12;
                                    } else {
                                        goto tail13;
                                    }
                                }
                                tail13:;
                                {
                                    self->mUnkF4 = 0x0;
                                }
                                goto tail18;
                            }
                            tail12:;
                            {
                                f32 v42 = At<f32>((void*)m72, 0x0);
                                f32 v43 = At<f32>((void*)m73, 0x0);
                                f32 v44 = At<f32>((void*)m71, 0x0);
                                u32 v45 = (u32)self->mUnkF4;
                                self->mUnkE8 = v42;
                                self->mUnkEC = v43;
                                self->mUnkF0 = v44;
                                if (!(v45 != 0)) {
                                    self->mUnkF4 = 0x1;
                                }
                            }
                            tail18:;
                            At<u8>(loc8, 0x14) = 0x1;
                            u64 v46 = At<u64>((void*)v31, 0x8);
                            u64 v47 = At<u64>((void*)v31, 0x10);
                            At<u64>(loc8, 0x0) = v46;
                            At<u64>(loc8, 0x8) = v47;
                            u32 v48 = At<u32>((void*)v31, 0x18);
                            m98 = v48;
                            goto tail4;
                        }
                        goto tail0;
                    }
                }
                tail4:;
                {
                    At<u32>(loc8, 0x10) = m98;
                    goto tail1;
                }
            }
            tail2:;
            {
                u64 v49 = At<u64>((void*)m111, 0x8);
                u64 v50 = At<u64>((void*)m111, 0x10);
                At<u64>(loc8, 0x0) = v49;
                At<u64>(loc8, 0x8) = v50;
                u32 v51 = At<u32>((void*)m111, 0x18);
                At<u32>(loc8, 0x10) = v51;
                goto tail1;
            }
        } else {
            if ((s32)v0 <= (s32)0xA30FC0B1u) {
                if (v0 != 0x9E054AF8u) {
                    if (v0 == 0x8428199Cu) {
                        u64 v52 = At<u64>(a2, 0x48);
                        Fn_71004359BC(self, a1, v52);
                        return;
                    } else {
                        if (v0 != 0x9301C39Au) {
                            Fn_710042FD18(self, a1, a2);
                            return;
                        } else {
                            u32 v53 = (u32)self->mUnk1C;
                            u32 t13 = (u32)(v53 & 0xF8u);
                            if (!(t13 != 0xD8u)) {
                                u64 v54 = At<u64>(a2, 0x48);
                                f32 v55 = At<f32>((void*)v54, 0x8);
                                self->mUnk114 = v55;
                            }
                            goto tail0;
                        }
                    }
                } else {
                    u32 v56 = (u32)self->mUnk1C;
                    u32 t14 = (u32)(v56 & 0xF8u);
                    if (!(t14 != 0xD8u)) {
                        u64 v57 = self->mUnk48;
                        self->mUnkD4 = 0x0;
                        self->mUnkD8 = 0x1;
                        if (!(v57 == 0)) {
                            u64 v58 = At<u64>((void*)v57, 0x0);
                            u64 v59 = At<u64>((void*)v58, 0x10);
                            ((void (*)(u64, void*, u64))v59)(v57, (u8*)self + 0x40, 0x1);
                        }
                        At<u16>(self, 0xD9) = 0x1;
                        goto tail21;
                    }
                    goto tail0;
                }
            } else {
                if (v0 != 0xB8665FFFu) {
                    if (v0 != 0xA30FC0B2u) {
                        Fn_710042FD18(self, a1, a2);
                        return;
                    } else {
                        u32 v60 = (u32)self->mUnk1C;
                        u32 t15 = (u32)(v60 & 0xF8u);
                        if (!(t15 != 0xD8u)) {
                            u64 v61 = At<u64>(a2, 0x48);
                            f32 v62 = At<f32>((void*)v61, 0x8);
                            self->mUnk108 = v62;
                        }
                        goto tail0;
                    }
                } else {
                    u32 v63 = (u32)self->mUnk1C;
                    u32 t16 = (u32)(v63 & 0xF8u);
                    if (!(t16 != 0xD8u)) {
                        u64 v64 = self->mUnk48;
                        self->mUnkD4 = 0x0;
                        self->mUnkD8 = 0x1;
                        if (!(v64 == 0)) {
                            u64 v65 = At<u64>((void*)v64, 0x0);
                            u64 v66 = At<u64>((void*)v65, 0x10);
                            ((void (*)(u64, void*, u64))v66)(v64, (u8*)self + 0x40, 0x1);
                        }
                        At<u16>(self, 0xD9) = 0x100;
                        goto tail21;
                    }
                    goto tail0;
                }
            }
            tail21:;
            {
                self->mUnkF4 = 0x0;
                At<u8>(loc8, 0x14) = 0x0;
                At<u32>(self, 0xE0) = 0x3F800000;
                goto tail1;
            }
        }
        tail1:;
        {
            Fn_71004354F0(self, a1, (loc8 + 0x0));
            goto tail0;
        }
    } else {
        if ((s32)v0 > (s32)0x75EC7C2Cu) {
            if (v0 != 0x75EC7C2Du) {
                if (v0 == 0x76B800F7u) {
                    Fn_7100435A40(self, a1, a2);
                    return;
                } else {
                    if (v0 != 0x7D395673u) {
                        Fn_710042FD18(self, a1, a2);
                        return;
                    } else {
                        u32 v67 = (u32)self->mUnk1C;
                        u32 t17 = (u32)(v67 & 0xF8u);
                        if (!(t17 != 0xD8u)) {
                            u64 v68 = At<u64>(a2, 0x48);
                            f32 v69 = At<f32>((void*)v68, 0x8);
                            self->mUnk104 = v69;
                        }
                        goto tail0;
                    }
                }
            } else {
                u32 v70 = (u32)self->mUnk1C;
                u32 t18 = (u32)(v70 & 0xF8u);
                if (t18 != 0xD8u) {
                    goto tail0;
                } else {
                    u64 v71 = self->mUnk88;
                    self->mUnkD8 = 0x0;
                    if (!(v71 == 0)) {
                        u64 v72 = At<u64>((void*)v71, 0x0);
                        u64 v73 = At<u64>((void*)v72, 0x10);
                        ((void (*)(u64, void*, u64))v73)(v71, (u8*)self + 0x80, 0x0);
                    }
                    u64 v74 = self->mUnkF8;
                    if (v74 == 0) {
                        goto tail0;
                    } else {
                        Fn_7100435904(v74, 0x1);
                        return;
                    }
                }
            }
        } else {
            if (v0 != 0x5844454Cu) {
                Fn_710042FD18(self, a1, a2);
                return;
            } else {
                u64 v75 = self->mUnk20;
                u64 t19 = (u64)(a1) + 0x6F02D8ull;
                u64 v76 = At<u64>((void*)t19, 0x0);
                u32 v77 = At<u32>((void*)v75, 0x18);
                u64 v78 = At<u64>((void*)v76, 0x8);
                At<u32>(loc8, 0x0) = v77;
                At<u32>(loc8, 0x4) = 0x0;
                Fn_RemoveKey1E0C64(v78, (loc8 + 0x0));
                u64 v79 = self->mUnk48;
                if (!(v79 == 0)) {
                    u64 v80 = At<u64>((void*)v79, 0x0);
                    u64 v81 = At<u64>((void*)v80, 0x8);
                    ((void (*)(u64, void*))v81)(v79, (u8*)self + 0x40);
                }
                u64 v82 = self->mUnk88;
                self->mUnk48 = 0x0;
                if (!(v82 == 0)) {
                    u64 v83 = At<u64>((void*)v82, 0x0);
                    u64 v84 = At<u64>((void*)v83, 0x8);
                    ((u64 (*)(u64, void*))v84)(v82, (u8*)self + 0x80);
                }
                u64 v85 = self->mUnkF8;
                self->mUnk88 = 0x0;
                if (!(v85 == 0)) {
                    self->mUnkF8 = 0x0;
                    Fn_7100D379CC(v85);
                    HeapFreeSel((void*)v85);  // inline HeapFreeSel
                }
                goto tail0;
            }
        }
    }
    tail0:;
    {
        return;
    }
}
