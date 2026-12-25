// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100A6F6A8(void*, void*) __asm__("Fn_7100A6F6A8");
void Fn_7100F1CFE0(u64, u64, void*, u64, u64) __asm__("Fn_7100F1CFE0");

struct Obj2725F0 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

u32 Init2725F0(Obj2725F0* self, u64 a1, u8* a2, u64 a3, u64 a4, u8* a5);

// 0x71002725F0
u32 Init2725F0(Obj2725F0* self, u64 a1, u8* a2, u64 a3, u64 a4, u8* a5) {
    alignas(8) u8 loc18[0x28];
    u64 v0 = (u64)(s32)self->mUnk10;
    if ((u32)v0 == 0) {
        return 0x0;
    } else {
        u64 v1 = self->mUnk18;
        u64 t0 = (u64)(v0 << 3);
        u32 v2 = At<u32>(a2, 0x4);
        u32 m12;
        u64 l0 = t0;
        u64 l1 = v1;
        for (;;) {
            u64 v3 = At<u64>((void*)l1, 0x0);
            u64 t1 = (u64)(v3 + 0x1598ull);
            u32 v4 = (u32)At<u8>((void*)t1, 0x24);
            if ((v4 != 0x0u) ? (u32)(v2 + 0x1u) != 0 : 0) {
                u32 v5 = At<u32>((void*)v3, 0x1590);
                if (v5 == v2) {
                    u32 v6 = (u32)At<u8>((void*)t1, 0x0);
                    At<u32>(loc18, 0x0) = v2;
                    At<u8>(loc18, 0x4) = (u8)v6;
                    u64 v7 = At<u64>(a5, 0x120);
                    u64 v8 = (u64)(s32)At<u32>(a5, 0x0);
                    if ((u32)v8 != 0) {
                        u64 t2 = (u64)(v8 << 3);
                        u64 l2 = v7;
                        u64 l3 = t2;
                        for (;;) {
                            u32 v9 = At<u32>((void*)l2, 0x0);
                            u32 v10 = (u32)At<u8>((void*)l2, 0x4);
                            if ((v9 == v2) ? v10 == v6 : 0) {
                                u64 t3 = (u64)(v7 + (v8 << 3));
                                if (t3 != l2) {
                                    break;
                                } else {
                                    Fn_7100A6F6A8(a5, (loc18 + 0x0));
                                    Fn_7100F1CFE0(v3, a1, a2, a3, a4);
                                    break;
                                }
                            } else {
                                u64 t4 = (u64)(l3 - 0x8ull);
                                if (l3 == 0x8ull) {
                                    Fn_7100A6F6A8(a5, (loc18 + 0x0));
                                    Fn_7100F1CFE0(v3, a1, a2, a3, a4);
                                    break;
                                } else {
                                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                                    u64 nl3 = t4;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                }
                            }
                        }
                    } else {
                        u64 t5 = (u64)(v7 + (v8 << 3));
                        if (!(t5 != v7)) {
                            Fn_7100A6F6A8(a5, (loc18 + 0x0));
                            Fn_7100F1CFE0(v3, a1, a2, a3, a4);
                        }
                    }
                    m12 = 0x1;
                    break;
                } else {
                    u32 v11 = At<u32>((void*)v3, 0x1594);
                    if (v11 != v2) {
                        u64 t6 = (u64)(l0 - 0x8ull);
                        if (l0 != 0x8ull) {
                            u64 nl0 = t6;
                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m12 = 0x0;
                            break;
                        }
                    } else {
                        u32 v12 = (u32)At<u8>((void*)t1, 0x0);
                        At<u32>(loc18, 0x0) = v2;
                        At<u8>(loc18, 0x4) = (u8)v12;
                        u64 v13 = At<u64>(a5, 0x120);
                        u64 v14 = (u64)(s32)At<u32>(a5, 0x0);
                        if ((u32)v14 != 0) {
                            u64 t7 = (u64)(v14 << 3);
                            u64 l4 = v13;
                            u64 l5 = t7;
                            for (;;) {
                                u32 v15 = At<u32>((void*)l4, 0x0);
                                u32 v16 = (u32)At<u8>((void*)l4, 0x4);
                                if ((v15 == v2) ? v16 == v12 : 0) {
                                    u64 t8 = (u64)(v13 + (v14 << 3));
                                    if (t8 != l4) {
                                        break;
                                    } else {
                                        Fn_7100A6F6A8(a5, (loc18 + 0x0));
                                        Fn_7100F1CFE0(v3, a1, a2, a3, a4);
                                        break;
                                    }
                                } else {
                                    u64 t9 = (u64)(l5 - 0x8ull);
                                    if (l5 == 0x8ull) {
                                        Fn_7100A6F6A8(a5, (loc18 + 0x0));
                                        Fn_7100F1CFE0(v3, a1, a2, a3, a4);
                                        break;
                                    } else {
                                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x8;
                                        u64 nl5 = t9;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    }
                                }
                            }
                        } else {
                            u64 t10 = (u64)(v13 + (v14 << 3));
                            if (!(t10 != v13)) {
                                Fn_7100A6F6A8(a5, (loc18 + 0x0));
                                Fn_7100F1CFE0(v3, a1, a2, a3, a4);
                            }
                        }
                        m12 = 0x1;
                        break;
                    }
                }
            } else {
                u64 t11 = (u64)(l0 - 0x8ull);
                if (l0 != 0x8ull) {
                    u64 nl0 = t11;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m12 = 0x0;
                    break;
                }
            }
        }
        return m12;
    }
}
