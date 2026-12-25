// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71005E4AFC(void*, u64) __asm__("Fn_71005E4AFC");
u64 Fn_7101125B80(void*, u64) __asm__("Fn_7101125B80");
u64 Fn_7101125C2C(void*) __asm__("Fn_7101125C2C");
u64 Fn_710112840C(void*) __asm__("Fn_710112840C");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");

struct Obj11259A0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

struct Ret11259A0 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x14];
};

Ret11259A0 Fn_71011259A0(Obj11259A0* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_71011259A0");

// 0x71011259A0
Ret11259A0 Fn_71011259A0(Obj11259A0* self, u8* a1, u8* a2, u8* a3) {
    alignas(8) u8 loc8[0x38];
    Ret11259A0 ret;
    u64 r0 = Fn_710112840C(&ret);
    u64 v0 = self->mUnk08;
    u32 v1 = (u32)At<u8>((void*)v0, 0x8);
    void* m17;
    u64 m16;
    if (v1 == 0) {
        m17 = a1;
        m16 = r0;
    } else {
        u64 r1 = Fn_71005E4AFC((u8*)a1 + 0x38, 0x6);
        u64 v2 = (u64)(s32)At<u32>((void*)r1, 0x0);
        u64 m11;
        if ((u32)v2 == 0) {
            m11 = r1;
        } else {
            u64 v3 = At<u64>((void*)r1, 0x8);
            u64 t0 = (u64)&((Stride<16>*)(v3))[v2];
            u64 t1 = (u64)(v2 << 4);
            u64 m5;
            u64 l0 = v3;
            u64 l1 = t1;
            for (;;) {
                u64 v4 = At<u64>((void*)l0, 0x0);
                if (v4 == 0) {
                    u64 t2 = (u64)(l1 - 0x10ull);
                    if (l1 != 0x10ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                        u64 nl1 = t2;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m5 = r1;
                        break;
                    }
                } else {
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    if (v5 != 0) {
                        u64 l2 = v5;
                        u64 l3 = l0;
                        for (;;) {
                        cont1:;
                            u64 v6 = At<u64>((void*)l2, 0x40);
                            if (v6 == 0) {
                                u64 l4 = l3;
                                for (;;) {
                                    if ((u64)(u64)((u8*)l4 + 0x10) == t0) {
                                        goto brk1;
                                    } else {
                                        u64 v7 = At<u64>((void*)l4, 0x10);
                                        if (v7 == 0) {
                                            l4 = (u64)(u64)(u8*)l4 + 0x10;
                                            continue;
                                        } else {
                                            u64 v8 = At<u64>((void*)v7, 0x10);
                                            if (v8 == 0) {
                                                l4 = (u64)(u64)(u8*)l4 + 0x10;
                                                continue;
                                            } else {
                                                Fn_7101125B80(a3, l2);
                                                u64 nl2 = v8;
                                                u64 nl3 = (u64)(u64)(u8*)l4 + 0x10;
                                                l2 = nl2;
                                                l3 = nl3;
                                                goto cont1;
                                            }
                                        }
                                    }
                                }
                            } else {
                                Fn_7101125B80(a3, l2);
                                l2 = v6;
                                continue;
                            }
                        }
                        brk1:;
                        u64 r4 = Fn_7101125B80(a3, l2);
                        m5 = r4;
                        break;
                    } else {
                        u64 t3 = (u64)(l1 - 0x10ull);
                        if (l1 != 0x10ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                            u64 nl1 = t3;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m5 = r1;
                            break;
                        }
                    }
                }
            }
            m11 = m5;
        }
        m17 = a1;
        m16 = m11;
    }
    u64 v9 = self->mUnk08;
    u32 v10 = (u32)At<u8>((void*)v9, 0x9);
    u64 m44;
    u64 m43;
    if (v10 == 0) {
        m44 = v9;
        m43 = m16;
    } else {
        u64 r5 = Fn_71005E4AFC((u8*)m17 + 0x38, 0x5);
        u64 v11 = At<u64>((void*)r5, 0x8);
        At<u64>(loc8, 0x0) = v11;
        u64 v12 = (u64)(s32)At<u32>((void*)r5, 0x0);
        u64 t4 = (u64)&((Stride<16>*)(v11))[v12];
        At<u64>(loc8, 0x8) = t4;
        u64 m36;
        if ((u32)v12 == 0) {
            m36 = r5;
        } else {
            u64 t5 = (u64)(v12 << 4);
            u64 m29;
            u64 l5 = t5;
            u64 l6 = (u64)(u64)(u8*)v11 + 0x10;
            for (;;) {
                u64 v13 = At<u64>((void*)l6, -0x10);
                if (v13 == 0) {
                    At<u64>(loc8, 0x0) = l6;
                    u64 t6 = (u64)(l5 - 0x10ull);
                    if (l5 != 0x10ull) {
                        u64 nl5 = t6;
                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x10;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        m29 = r5;
                        break;
                    }
                } else {
                    u64 v14 = At<u64>((void*)v13, 0x10);
                    if (v14 != 0) {
                        At<u64>(loc8, 0x10) = v14;
                        At<void*>(loc8, 0x18) = (u8*)v13 + 0x10;
                        At<u64>(loc8, 0x20) = 0x0;
                        At<void*>(loc8, 0x28) = (u8*)v13 + 0x10;
                        At<u8>(loc8, 0x30) = 0x1;
                        u64 m22;
                        for (;;) {
                            u64 r6 = Fn_7101125C2C((loc8 + 0x0));
                            u64 r7 = Fn_7101125B80(a3, r6);
                            u32 v15 = (u32)At<u8>(loc8, 0x30);
                            if (v15 != 0) {
                                continue;
                            } else {
                                m22 = r7;
                                break;
                            }
                        }
                        m29 = m22;
                        break;
                    } else {
                        At<u64>(loc8, 0x0) = l6;
                        u64 t7 = (u64)(l5 - 0x10ull);
                        if (l5 != 0x10ull) {
                            u64 nl5 = t7;
                            u64 nl6 = (u64)(u64)(u8*)l6 + 0x10;
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            m29 = r5;
                            break;
                        }
                    }
                }
            }
            m36 = m29;
        }
        u64 v16 = self->mUnk08;
        m44 = v16;
        m43 = m36;
    }
    u32 v17 = (u32)At<u8>((void*)m44, 0xA);
    u64 m70;
    if (v17 == 0) {
        m70 = m43;
    } else {
        u64 v18 = (u64)(s32)At<u32>(a2, 0x50);
        u64 m62;
        if ((u32)v18 == 0) {
            m62 = m43;
        } else {
            u64 v19 = At<u64>(a2, 0x58);
            u64 t8 = (u64)(v18 << 2);
            u64 m55;
            u64 l7 = m43;
            u64 l8 = v19;
            u64 l9 = t8;
            for (;;) {
                u32 v20 = At<u32>((void*)l8, 0x0);
                u64 r8 = Fn_FindAliveEntity31DF70((u8*)m17 + 0x38, (u64)v20);
                u64 m49;
                if (r8 == 0) {
                    m49 = r8;
                } else {
                    u64 r9 = Fn_7101125B80(a3, r8);
                    m49 = r9;
                }
                u64 t9 = (u64)(l9 - 0x4ull);
                if (l9 != 0x4ull) {
                    u64 nl7 = m49;
                    u64 nl8 = (u64)(u64)(u8*)l8 + 0x4;
                    u64 nl9 = t9;
                    l7 = nl7;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    m55 = m49;
                    break;
                }
            }
            m62 = m55;
        }
        m70 = m62;
    }
    u32 v21 = At<u32>(a3, 0x0);
    ret.mUnk00 = v21;
    return ret;
}
