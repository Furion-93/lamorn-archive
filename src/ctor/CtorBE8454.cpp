// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
void Fn_RemoveSlotEntry(u64, u32, u32) __asm__("_Z15RemoveSlotEntryP9EntrySlotim");

struct ObjBE8454 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x14];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u8 mUnk80;  // 0x80
    u8 mPad81[0x7];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x10];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u32 mUnkB4;  // 0xB4
    u8 mUnkB8;  // 0xB8
    u8 mPadB9[0x6B];
    u32 mUnk124;  // 0x124
    f32 mUnk128;  // 0x128
    u8 mUnk12C;  // 0x12C
    u8 mPad12D[0x3];
    f32 mUnk130;  // 0x130
    u8 mUnk134;  // 0x134
    u8 mPad135[0x48];
    u8 mUnk17D;  // 0x17D
    u8 mPad17E[0x2];
    u32 mUnk180;  // 0x180
    u8 mPad184[0x29C];
    u64 mUnk420;  // 0x420
    u8 mUnk428;  // 0x428
};

u64 Fn_7100BE8454(ObjBE8454* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) __asm__("Fn_7100BE8454");

// 0x7100BE8454
u64 Fn_7100BE8454(ObjBE8454* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 v0 = At<u32>(a2, 0x40);
    u64 m231;
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 <= (s32)0x20C53523u) {
            if (v0 != 0x9B320BB0u) {
                if (v0 != 0xA0F366A1u) {
                    if (v0 != 0xD0A8C6EAu) {
                        return Fn_710042FD18(self);
                    } else {
                        u32 v1 = (u32)self->mUnk1C;
                        u32 t0 = (u32)(v1 & 0xF8u);
                        if (!(t0 != 0xD8u)) {
                            self->mUnk12C = 0x0;
                        }
                        m231 = (u64)(u64)self;
                        goto tail0;
                    }
                } else {
                    u32 v2 = (u32)self->mUnk1C;
                    u32 t1 = (u32)(v2 & 0xF8u);
                    if (!(t1 != 0xD8u)) {
                        u64 v3 = At<u64>(a2, 0x48);
                        f32 v4 = At<f32>((void*)v3, 0x8);
                        self->mUnk134 = 0x1;
                        self->mUnk130 = v4;
                    }
                    m231 = (u64)(u64)self;
                    goto tail0;
                }
            } else {
                u32 v5 = (u32)self->mUnk1C;
                u32 t2 = (u32)(v5 & 0xF8u);
                u64 m34;
                if (t2 != 0xD8u) {
                    m34 = (u64)(u64)self;
                } else {
                    u32 v6 = (u32)self->mUnk428;
                    u64 m22;
                    if (v6 == 0) {
                        m22 = (u64)(u64)self;
                    } else {
                        u64 v7 = self->mUnk420;
                        u64 v8 = (u64)(s32)self->mUnk180;
                        u64 t3 = (u64)(v7 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x14u);
                        u64 v9 = At<u64>(a2, 0x48);
                        u64 m9;
                        u64 m8;
                        if ((s32)(u32)v8 < (s32)0x1u) {
                            m9 = v7;
                            m8 = (u64)(u64)self;
                        } else {
                            u64 t4 = (u64)(v8 + (v8 << 2));
                            u32 v10 = At<u32>((void*)v9, 0x8);
                            u64 t5 = (u64)(t4 << 2);
                            u64 t6 = (u64)(((unsigned __int128)(u64)t5 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                            u64 t7 = (u64)(t6 >> 4);
                            u64 m3;
                            u64 m2;
                            u64 l0 = (u64)(u64)self;
                            u64 l1 = v7;
                            u64 l2 = t7;
                            for (;;) {
                                u64 t8 = (u64)(l2 >> 1);
                                u64 t9 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                                u64 t10 = (u64)(l2 + t9);
                                u64 t11 = (u64)(l1 + t8 * 0x14ull);
                                u32 v11 = At<u32>((void*)t11, 0x0);
                                u64 t12 = (u64)((v11 < v10) ? t10 : t8);
                                u64 t13 = (u64)((v11 < v10) ? (u64)(u64)((u8*)t11 + 0x14) : l1);
                                if ((s64)t12 > (s64)0x0ull) {
                                    u64 nl0 = t9;
                                    u64 nl1 = t13;
                                    u64 nl2 = t12;
                                    l0 = nl0;
                                    l1 = nl1;
                                    l2 = nl2;
                                    continue;
                                } else {
                                    m3 = t13;
                                    m2 = t9;
                                    break;
                                }
                            }
                            m9 = m3;
                            m8 = m2;
                        }
                        if (!(t3 == m9)) {
                            u32 v12 = At<u32>((void*)v9, 0x8);
                            u32 v13 = At<u32>((void*)m9, 0x0);
                            if (!(v12 < v13)) {
                                u64 t14 = (u64)(m9 - v7);
                                u64 t15 = (u64)(t14 >> 2);
                                u32 t16 = (u32)((u32)t15 * 0xCCCCCCCDu);
                                u32 t17 = (u32)(0x1u << (t16 & 31));
                                self->mUnk124 = t17;
                            }
                        }
                        m22 = m8;
                    }
                    m34 = m22;
                }
                m231 = m34;
                goto tail0;
            }
        } else {
            if ((s32)v0 > (s32)0x41434D4Fu) {
                if ((s32)v0 > (s32)0x49435455u) {
                    if (v0 == 0x66045904u) {
                        goto tail4;
                    } else {
                        if (v0 != 0x49435456u) {
                            return Fn_710042FD18(self);
                        } else {
                            return Fn_71005072C4(self);
                        }
                    }
                } else {
                    if (v0 != 0x49434D50u) {
                        if (v0 == 0x41434D50u) {
                            goto tail3;
                        } else {
                            if (v0 != 0x41435456u) {
                                return Fn_710042FD18(self);
                            } else {
                                return Fn_7100507A34(self);
                            }
                        }
                    } else {
                        goto tail4;
                    }
                }
                tail4:;
                {
                    u32 v14 = (u32)self->mUnk1C;
                    u32 t18 = (u32)(v14 & 0xFFFFFFF7u);
                    u32 t19 = (u32)(v14 & 0xF8u);
                    self->mUnk1C = (u8)t18;
                    u64 v15 = self->mUnk20;
                    if (!(v15 != (u64)(u64)self)) {
                        u32 t20 = (u32)(v14 & 0xFFFFFFE7u);
                        self->mUnk1C = (u8)t20;
                    }
                    if (t19 != 0xD8u) {
                        m231 = (u64)(u64)self;
                        goto tail0;
                    } else {
                        u64 v16 = self->mUnk00;
                        u64 v17 = At<u64>((void*)v16, 0x38);
                        return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v17)(self, a1, a2, v17, a4, a5, a6, a7);
                    }
                }
            } else {
                if (v0 != 0x20C53524u) {
                    if (v0 != 0x2543AC53u) {
                        if (v0 != 0x31191E7Eu) {
                            return Fn_710042FD18(self);
                        } else {
                            u32 v18 = (u32)self->mUnk1C;
                            u32 t21 = (u32)(v18 & 0xF8u);
                            if (!(t21 != 0xD8u)) {
                                self->mUnk134 = 0x0;
                            }
                            m231 = (u64)(u64)self;
                            goto tail0;
                        }
                    } else {
                        goto tail3;
                    }
                } else {
                    u32 v19 = (u32)self->mUnk1C;
                    u32 t22 = (u32)(v19 & 0xF8u);
                    if (!(t22 != 0xD8u)) {
                        u64 v20 = At<u64>(a2, 0x48);
                        f32 v21 = At<f32>((void*)v20, 0x8);
                        self->mUnk12C = 0x1;
                        self->mUnk128 = v21;
                    }
                    m231 = (u64)(u64)self;
                    goto tail0;
                }
            }
            tail3:;
            {
                u32 v22 = (u32)self->mUnk1C;
                u32 t23 = (u32)(v22 & 0xF8u);
                u64 v23 = self->mUnk20;
                u32 t24 = (u32)(v22 | 0x8u);
                self->mUnk1C = (u8)t24;
                u32 m51;
                if ((u8*)v23 != (u8*)self) {
                    m51 = t24;
                } else {
                    u32 t25 = (u32)(v22 | 0x18u);
                    self->mUnk1C = (u8)t25;
                    m51 = t25;
                }
                u32 t26 = (u32)(m51 & 0xF8u);
                u32 t27 = (u32)((t23 == 0xD8u) ? 1 : 0);
                u32 t28 = (u32)((t26 == 0xD8u) ? 1 : 0);
                if (t27 == t28) {
                    m231 = (u64)(u64)self;
                    goto tail0;
                } else {
                    u64 v24 = self->mUnk00;
                    u64 v25 = At<u64>((void*)v24, 0x38);
                    return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v25)(self, a1, a2, v25, a4, a5, a6, a7);
                }
            }
        }
    } else {
        u64 v26 = self->mUnk48;
        u64 m60;
        if (v26 == 0) {
            m60 = v26;
        } else {
            u64 v27 = At<u64>((void*)v26, 0x0);
            u64 v28 = At<u64>((void*)v27, 0x8);
            u64 r8 = ((u64 (*)(u64, void*))v28)(v26, (u8*)self + 0x40);
            m60 = r8;
        }
        u32 v29 = (u32)self->mUnk1C;
        self->mUnk48 = 0x0;
        u32 t29 = (u32)(v29 & 0xF8u);
        u64 m212;
        if (t29 != 0xD8u) {
            m212 = m60;
        } else {
            u32 v30 = (u32)self->mUnkB8;
            u64 m174;
            if (v30 != 0) {
                u64 v31 = self->mUnkA0;
                if (!(v31 == 0)) {
                    u32 v32 = self->mUnkB0;
                    u32 v33 = self->mUnkB4;
                    Fn_RemoveSlotEntry(v31, (u64)v32, (u64)v33);
                }
                u64 v34 = self->mUnkA8;
                u32 m89;
                for (;;) {
                    u32 t30 = __atomic_load_n((u32*)((u8*)v34 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t31 = (u32)(t30 - 0x1u);
                    u32 t32 = t30;
                    u32 t33 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v34 + 0x8), &t32, t31, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t33 != 0) {
                        continue;
                    } else {
                        m89 = t31;
                        break;
                    }
                }
                if ((s32)m89 <= (s32)0x0u) {
                    u64 v35 = self->mUnkA8;
                    u64 v36 = At<u64>((void*)v35, 0x0);
                    u64 v37 = At<u64>((void*)v36, 0x8);
                    ((void (*)(u64))v37)(v35);
                }
                u32 v38 = (u32)self->mUnk80;
                self->mUnkB8 = 0x0;
                if (v38 == 0x2u) {
                    u64 v39 = self->mUnk88;
                    if (!(v39 == 0)) {
                        self->mUnk88 = 0x0;
                        u64 v40 = At<u64>((void*)v39, 0x0);
                        u64 v41 = At<u64>((void*)v40, 0x8);
                        ((void (*)(u64))v41)(v39);
                    }
                }
                u64 v42 = self->mUnk48;
                u64 m155;
                if (v42 == 0) {
                    m155 = v42;
                } else {
                    u64 v43 = At<u64>((void*)v42, 0x0);
                    u64 v44 = At<u64>((void*)v43, 0x10);
                    u64 r12 = ((u64 (*)(u64, void*, u32))v44)(v42, (u8*)self + 0x40, 0x0);
                    m155 = r12;
                }
                self->mUnk80 = 0x0;
                m174 = m155;
            } else {
                m174 = m60;
            }
            u64 v45 = self->mUnk30;
            u32 v46 = (u32)At<u8>((void*)v45, 0x83);
            u64 m193;
            if (v46 != 0) {
                u64 v47 = self->mUnk20;
                u64 v48 = At<u64>((void*)v47, 0x90);
                u64 v49 = At<u64>((void*)v48, 0x88);
                u64 v50 = At<u64>((void*)v49, 0x38);
                u64 v51 = At<u64>((void*)v50, 0x280);
                u64 v52 = At<u64>((void*)v51, 0x0);
                u64 v53 = At<u64>((void*)v52, 0x38);
                u64 r13 = ((u64 (*)(u64, void*))v53)(v51, self);
                self->mUnk17D = 0x0;
                m193 = r13;
            } else {
                m193 = m174;
            }
            m212 = m193;
        }
        m231 = m212;
        goto tail0;
    }
    tail0:;
    {
        return m231;
    }
}
