// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100461B40(void*, void*, void*) __asm__("Fn_7100461B40");
u64 Fn_RecordByteArrays4619F8_Reserve(void*, u64) __asm__("_ZN22RecordByteArrays4619F87ReserveEm");

struct Obj4618A0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
};

u64 Init4618A0(Obj4618A0* self, u8* a1, u64 a2);

// 0x71004618A0
u64 Init4618A0(Obj4618A0* self, u8* a1, u64 a2) {
    alignas(4) u8 locC[0x4];
    u32 v0 = (u32)self->mUnk1C;
    At<u8>(locC, 0x0) = (u8)(u32)a2;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m43;
    if (t0 != 0xD8u) {
        m43 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk10;
        u64 v2 = (u64)(s32)At<u32>((void*)v1, 0x30);
        u64 m3;
        if ((u32)v2 == 0) {
            m3 = 0x0;
        } else {
            u64 v3 = At<u64>((void*)v1, 0x38);
            u64 t1 = (u64)(v2 << 6);
            u64 m0;
            u64 l0 = 0x0;
            u64 l1 = v3;
            u64 l2 = t1;
            for (;;) {
                u32 v4 = At<u32>((void*)l1, 0x0);
                u64 t2 = (u64)((v4 == 0xD344495Au) ? l0 + 1 : l0);
                u64 t3 = (u64)(l2 - 0x40ull);
                if (l2 != 0x40ull) {
                    u64 nl0 = t2;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x40;
                    u64 nl2 = t3;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m0 = t2;
                    break;
                }
            }
            m3 = m0;
        }
        u64 r0 = Fn_RecordByteArrays4619F8_Reserve((u8*)self + 0xD0, m3);
        u64 v5 = self->mUnk10;
        u64 v6 = At<u64>((void*)v5, 0x38);
        u64 v7 = (u64)(s32)At<u32>((void*)v5, 0x30);
        u64 m36;
        if ((u32)v7 == 0) {
            u64 t4 = (u64)(v6 + (v7 << 6));
            u64 m16;
            if (v6 != t4) {
                u32 v8 = At<u32>(a1, 0x0);
                u64 m10;
                u64 l3 = v6;
                for (;;) {
                cont1:;
                    u64 v9 = At<u64>((void*)l3, 0x20);
                    u32 v10 = At<u32>((void*)v9, 0x8);
                    if (v8 == v10) {
                        Fn_7100461B40((u8*)self + 0xD0, a1, (locC + 0x0));
                        u64 v11 = self->mUnk48;
                        if (v11 == 0) {
                            m10 = v11;
                            break;
                        } else {
                            u64 v12 = At<u64>((void*)v11, 0x0);
                            u64 v13 = At<u64>((void*)v12, 0x10);
                            u64 r2 = ((u64 (*)(u64, void*, u64))v13)(v11, (u8*)self + 0x40, 0x1);
                            m10 = r2;
                            break;
                        }
                    } else {
                        if (v10 != 0x1344B4AAu) {
                            u64 l4 = l3;
                            for (;;) {
                                if ((u64)(u64)((u8*)l4 + 0x40) == t4) {
                                    m10 = r0;
                                    goto brk1;
                                } else {
                                    u32 v14 = At<u32>((void*)l4, 0x40);
                                    if (v14 != 0xD344495Au) {
                                        l4 = (u64)(u64)(u8*)l4 + 0x40;
                                        continue;
                                    } else {
                                        if ((u64)(u64)((u8*)l4 + 0x40) != t4) {
                                            l3 = (u64)(u64)(u8*)l4 + 0x40;
                                            goto cont1;
                                        } else {
                                            m10 = r0;
                                            goto brk1;
                                        }
                                    }
                                }
                            }
                        } else {
                            u64 v15 = self->mUnk30;
                            u32 v16 = At<u32>((void*)v15, 0x8);
                            if (v8 == v16) {
                                Fn_7100461B40((u8*)self + 0xD0, a1, (locC + 0x0));
                                u64 v17 = self->mUnk48;
                                if (v17 == 0) {
                                    m10 = v17;
                                    break;
                                } else {
                                    u64 v18 = At<u64>((void*)v17, 0x0);
                                    u64 v19 = At<u64>((void*)v18, 0x10);
                                    u64 r4 = ((u64 (*)(u64, void*, u64))v19)(v17, (u8*)self + 0x40, 0x1);
                                    m10 = r4;
                                    break;
                                }
                            } else {
                                u64 l5 = l3;
                                for (;;) {
                                    if ((u64)(u64)((u8*)l5 + 0x40) == t4) {
                                        m10 = r0;
                                        goto brk1;
                                    } else {
                                        u32 v20 = At<u32>((void*)l5, 0x40);
                                        if (v20 != 0xD344495Au) {
                                            l5 = (u64)(u64)(u8*)l5 + 0x40;
                                            continue;
                                        } else {
                                            if ((u64)(u64)((u8*)l5 + 0x40) != t4) {
                                                l3 = (u64)(u64)(u8*)l5 + 0x40;
                                                goto cont1;
                                            } else {
                                                m10 = r0;
                                                goto brk1;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                brk1:;
                m16 = m10;
            } else {
                m16 = r0;
            }
            m36 = m16;
        } else {
            u64 t5 = (u64)(v7 << 6);
            u64 m29;
            u64 l6 = t5;
            u64 l7 = v6;
            for (;;) {
                u32 v21 = At<u32>((void*)l7, 0x0);
                if (v21 == 0xD344495Au) {
                    u64 t6 = (u64)(v6 + (v7 << 6));
                    if (l7 != t6) {
                        u32 v22 = At<u32>(a1, 0x0);
                        u64 m23;
                        u64 l8 = l7;
                        for (;;) {
                        cont5:;
                            u64 v23 = At<u64>((void*)l8, 0x20);
                            u32 v24 = At<u32>((void*)v23, 0x8);
                            if (v22 == v24) {
                                Fn_7100461B40((u8*)self + 0xD0, a1, (locC + 0x0));
                                u64 v25 = self->mUnk48;
                                if (v25 == 0) {
                                    m23 = v25;
                                    break;
                                } else {
                                    u64 v26 = At<u64>((void*)v25, 0x0);
                                    u64 v27 = At<u64>((void*)v26, 0x10);
                                    u64 r6 = ((u64 (*)(u64, void*, u64))v27)(v25, (u8*)self + 0x40, 0x1);
                                    m23 = r6;
                                    break;
                                }
                            } else {
                                if (v24 != 0x1344B4AAu) {
                                    u64 l9 = l8;
                                    for (;;) {
                                        if ((u64)(u64)((u8*)l9 + 0x40) == t6) {
                                            m23 = r0;
                                            goto brk5;
                                        } else {
                                            u32 v28 = At<u32>((void*)l9, 0x40);
                                            if (v28 != 0xD344495Au) {
                                                l9 = (u64)(u64)(u8*)l9 + 0x40;
                                                continue;
                                            } else {
                                                if ((u64)(u64)((u8*)l9 + 0x40) != t6) {
                                                    l8 = (u64)(u64)(u8*)l9 + 0x40;
                                                    goto cont5;
                                                } else {
                                                    m23 = r0;
                                                    goto brk5;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u64 v29 = self->mUnk30;
                                    u32 v30 = At<u32>((void*)v29, 0x8);
                                    if (v22 == v30) {
                                        Fn_7100461B40((u8*)self + 0xD0, a1, (locC + 0x0));
                                        u64 v31 = self->mUnk48;
                                        if (v31 == 0) {
                                            m23 = v31;
                                            break;
                                        } else {
                                            u64 v32 = At<u64>((void*)v31, 0x0);
                                            u64 v33 = At<u64>((void*)v32, 0x10);
                                            u64 r8 = ((u64 (*)(u64, void*, u64))v33)(v31, (u8*)self + 0x40, 0x1);
                                            m23 = r8;
                                            break;
                                        }
                                    } else {
                                        u64 l10 = l8;
                                        for (;;) {
                                            if ((u64)(u64)((u8*)l10 + 0x40) == t6) {
                                                m23 = r0;
                                                goto brk5;
                                            } else {
                                                u32 v34 = At<u32>((void*)l10, 0x40);
                                                if (v34 != 0xD344495Au) {
                                                    l10 = (u64)(u64)(u8*)l10 + 0x40;
                                                    continue;
                                                } else {
                                                    if ((u64)(u64)((u8*)l10 + 0x40) != t6) {
                                                        l8 = (u64)(u64)(u8*)l10 + 0x40;
                                                        goto cont5;
                                                    } else {
                                                        m23 = r0;
                                                        goto brk5;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        brk5:;
                        m29 = m23;
                        break;
                    } else {
                        m29 = r0;
                        break;
                    }
                } else {
                    u64 t7 = (u64)(l6 - 0x40ull);
                    if (l6 != 0x40ull) {
                        u64 nl6 = t7;
                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x40;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        m29 = r0;
                        break;
                    }
                }
            }
            m36 = m29;
        }
        m43 = m36;
    }
    return m43;
}
