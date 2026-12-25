// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 Fn_71000D9088(void*, u64) __asm__("Fn_71000D9088");
void Fn_RBTreeInsertFixup(u64, u64) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");
void Fn_nn_os(void*) __asm__("_ZN2nn2os16AcquireWriteLockEPNS0_20ReaderWriterLockTypeE");
void Fn_nn_os_6(void*) __asm__("_ZN2nn2os16ReleaseWriteLockEPNS0_20ReaderWriterLockTypeE");

struct ObjD8DC0 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x14];
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

struct RetD8DC0 {
    u64 mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0xF];
};

RetD8DC0 Fn_71000D8DC0(ObjD8DC0* self, u64 a1) __asm__("Fn_71000D8DC0");

// 0x71000D8DC0
RetD8DC0 Fn_71000D8DC0(ObjD8DC0* self, u64 a1) {
    RetD8DC0 ret;
    Fn_nn_os((u8*)self + 0x58);
    Pair2 p1 = Fn_71000D9088(self, a1);
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    u64 m21;
    if (r1 != 0) {
        goto tail0;
    }
    {
        if (!((u8*)y1 == (u8*)((u64)self + 0x20))) {
            goto tail0;
        }
        u64 r2 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
        At<u64>((void*)r2, 0x0) = 0x0;
        Fn_memcpy((u8*)r2 + 0x8, a1, 0x30);
        At<u64>((void*)r2, 0x38) = 0x0;
        u64 v0 = self->mUnk00;
        u64 v1 = At<u64>((void*)v0, 0x80);
        u64 r4 = ((u64 (*)(void*))v1)(self);
        At<u32>((void*)r2, 0x40) = (u32)r4;
        u64 v2 = self->mUnk30;
        if (v2 == 0) {
            u64 r5 = Fn__ZnamPKcPv(0x28, G_71013B3A56, 0x0);
            At<u64>((void*)r5, 0x0) = 0x0;
            At<u64>((void*)r5, 0x8) = 0x0;
            At<u64>((void*)r5, 0x10) = 0x0;
            At<u32>((void*)r5, 0x18) = 0x0;
            At<u64>((void*)r5, 0x1C) = r2;
            u32 v3 = self->mUnk1C;
            u32 t0 = (u32)(v3 + 0x1u);
            self->mUnk30 = r5;
            self->mUnk1C = t0;
            At<u64>((void*)y1, 0x0) = r5;
            self->mUnk28 = r5;
        } else {
            u32 v4 = At<u32>((void*)r2, 0x8);
            u64 m14;
            u64 l0 = v2;
            for (;;) {
                u64 v5 = At<u64>((void*)l0, 0x1C);
                u32 v6 = At<u32>((void*)v5, 0x8);
                u32 m12;
                if (v4 != v6) {
                    m12 = (u32)(v4 < v6);
                    goto tail1;
                } else {
                    u32 v7 = At<u32>((void*)r2, 0xC);
                    u32 v8 = At<u32>((void*)v5, 0xC);
                    if (v7 != v8) {
                        m12 = (u32)(v7 < v8);
                        goto tail1;
                    } else {
                        u32 v9 = (u32)At<u16>((void*)r2, 0x10);
                        u32 v10 = (u32)At<u16>((void*)v5, 0x10);
                        if (v9 != v10) {
                            m12 = (u32)(v9 < v10);
                            goto tail1;
                        } else {
                            u32 v11 = (u32)At<u16>((void*)r2, 0x12);
                            u32 v12 = (u32)At<u16>((void*)v5, 0x12);
                            if (v11 == v12) {
                                u32 v13 = (u32)At<u8>((void*)r2, 0x14);
                                u32 v14 = (u32)At<u8>((void*)v5, 0x14);
                                if (v13 < v14) {
                                    goto tail5;
                                } else {
                                    if (v13 > v14) {
                                        goto tail2;
                                    } else {
                                        u32 v15 = (u32)At<u8>((void*)r2, 0x15);
                                        u32 v16 = (u32)At<u8>((void*)v5, 0x15);
                                        if (v15 < v16) {
                                            goto tail5;
                                        } else {
                                            if (v15 > v16) {
                                                goto tail2;
                                            } else {
                                                u32 v17 = (u32)At<u8>((void*)r2, 0x16);
                                                u32 v18 = (u32)At<u8>((void*)v5, 0x16);
                                                if (v17 < v18) {
                                                    goto tail5;
                                                } else {
                                                    if (v17 > v18) {
                                                        goto tail2;
                                                    } else {
                                                        u32 v19 = (u32)At<u8>((void*)r2, 0x17);
                                                        u32 v20 = (u32)At<u8>((void*)v5, 0x17);
                                                        u32 m2;
                                                        u32 m0;
                                                        if (v19 < v20) {
                                                            goto tail5;
                                                        } else {
                                                            if (v19 > v20) {
                                                                goto tail2;
                                                            } else {
                                                                u32 v21 = (u32)At<u8>((void*)r2, 0x18);
                                                                u32 v22 = (u32)At<u8>((void*)v5, 0x18);
                                                                if (v21 < v22) {
                                                                    goto tail5;
                                                                } else {
                                                                    if (v21 > v22) {
                                                                        goto tail2;
                                                                    } else {
                                                                        u32 v23 = (u32)At<u8>((void*)r2, 0x19);
                                                                        u32 v24 = (u32)At<u8>((void*)v5, 0x19);
                                                                        if (v23 < v24) {
                                                                            goto tail5;
                                                                        } else {
                                                                            if (v23 > v24) {
                                                                                goto tail2;
                                                                            } else {
                                                                                u32 v25 = (u32)At<u8>((void*)r2, 0x1A);
                                                                                u32 v26 = (u32)At<u8>((void*)v5, 0x1A);
                                                                                if (v25 < v26) {
                                                                                    goto tail5;
                                                                                } else {
                                                                                    if (v25 > v26) {
                                                                                        goto tail2;
                                                                                    } else {
                                                                                        u32 v27 = (u32)At<u8>((void*)r2, 0x1B);
                                                                                        u32 v28 = (u32)At<u8>((void*)v5, 0x1B);
                                                                                        u32 t1 = (u32)((v27 < v28) ? 1 : 0);
                                                                                        u32 t2 = (u32)((v27 != v28) ? 1 : 0);
                                                                                        m2 = t2;
                                                                                        m0 = t1;
                                                                                        goto tail8;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        tail8:;
                                                        {
                                                            if (m2 == 0) {
                                                                goto tail2;
                                                            } else {
                                                                if (m0 == 0) {
                                                                    goto tail2;
                                                                } else {
                                                                    goto tail4;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                tail5:;
                                {
                                    if (0x1u == 0) {
                                        goto tail2;
                                    } else {
                                        if (0x1u == 0) {
                                            goto tail2;
                                        } else {
                                            goto tail4;
                                        }
                                    }
                                }
                            } else {
                                m12 = (u32)(v11 < v12);
                                goto tail1;
                            }
                            tail4:;
                            {
                                u64 v29 = At<u64>((void*)l0, 0x0);
                                if (v29 != 0) {
                                    l0 = v29;
                                    continue;
                                } else {
                                    u64 r6 = Fn__ZnamPKcPv(0x28, G_71013B3A56, 0x0);
                                    At<u64>((void*)r6, 0x0) = 0x0;
                                    At<u64>((void*)r6, 0x8) = 0x0;
                                    At<u64>((void*)r6, 0x10) = l0;
                                    At<u32>((void*)r6, 0x18) = 0x1;
                                    At<u64>((void*)r6, 0x1C) = r2;
                                    At<u64>((void*)l0, 0x0) = r6;
                                    u64 v30 = At<u64>((void*)y1, 0x0);
                                    if (l0 != v30) {
                                        m14 = r6;
                                        break;
                                    } else {
                                        At<u64>((void*)y1, 0x0) = r6;
                                        m14 = r6;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    tail2:;
                    {
                        u64 v31 = At<u64>((void*)l0, 0x8);
                        if (v31 != 0) {
                            l0 = v31;
                            continue;
                        } else {
                            u64 r7 = Fn__ZnamPKcPv(0x28, G_71013B3A56, 0x0);
                            At<u64>((void*)r7, 0x0) = 0x0;
                            At<u64>((void*)r7, 0x8) = 0x0;
                            At<u64>((void*)r7, 0x10) = l0;
                            At<u32>((void*)r7, 0x18) = 0x1;
                            At<u64>((void*)r7, 0x1C) = r2;
                            At<u64>((void*)l0, 0x8) = r7;
                            u64 v32 = self->mUnk28;
                            if ((u8*)v32 == (u8*)l0) {
                                self->mUnk28 = r7;
                                m14 = r7;
                                break;
                            } else {
                                m14 = r7;
                                break;
                            }
                        }
                    }
                }
                tail1:;
                {
                    if (m12 != 0) {
                        u64 v33 = At<u64>((void*)l0, 0x0);
                        if (v33 != 0) {
                            l0 = v33;
                            continue;
                        } else {
                            u64 r8 = Fn__ZnamPKcPv(0x28, G_71013B3A56, 0x0);
                            At<u64>((void*)r8, 0x0) = 0x0;
                            At<u64>((void*)r8, 0x8) = 0x0;
                            At<u64>((void*)r8, 0x10) = l0;
                            At<u32>((void*)r8, 0x18) = 0x1;
                            At<u64>((void*)r8, 0x1C) = r2;
                            At<u64>((void*)l0, 0x0) = r8;
                            u64 v34 = At<u64>((void*)y1, 0x0);
                            if (l0 != v34) {
                                m14 = r8;
                                break;
                            } else {
                                At<u64>((void*)y1, 0x0) = r8;
                                m14 = r8;
                                break;
                            }
                        }
                    } else {
                        u64 v35 = At<u64>((void*)l0, 0x8);
                        if (v35 != 0) {
                            l0 = v35;
                            continue;
                        } else {
                            u64 r9 = Fn__ZnamPKcPv(0x28, G_71013B3A56, 0x0);
                            At<u64>((void*)r9, 0x0) = 0x0;
                            At<u64>((void*)r9, 0x8) = 0x0;
                            At<u64>((void*)r9, 0x10) = l0;
                            At<u32>((void*)r9, 0x18) = 0x1;
                            At<u64>((void*)r9, 0x1C) = r2;
                            At<u64>((void*)l0, 0x8) = r9;
                            u64 v36 = self->mUnk28;
                            if (l0 == v36) {
                                self->mUnk28 = r9;
                                m14 = r9;
                                break;
                            } else {
                                m14 = r9;
                                break;
                            }
                        }
                    }
                }
            }
            u32 v37 = self->mUnk1C;
            u32 t3 = (u32)(v37 + 0x1u);
            self->mUnk1C = t3;
            Fn_RBTreeInsertFixup(y1, m14);
        }
        m21 = r2;
        goto tail16;
    }
    tail0:;
    {
        u64 v38 = At<u64>((void*)r1, 0x1C);
        m21 = v38;
    }
    tail16:;
    ret.mUnk00 = m21;
    ret.mUnk08 = 0x0;
    __atomic_add_fetch((u32*)((u8*)m21), 0x1u, __ATOMIC_ACQ_REL);
    Fn_nn_os_6((u8*)self + 0x58);
    return ret;
}
