// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101826D48[] __asm__("g_7101826D48");

struct Obj89A3E0 {
    u8 mData[1];
};

u64 Get89A3E0(Obj89A3E0* self, u8* a1);

// 0x710089A3E0
u64 Get89A3E0(Obj89A3E0* self, u8* a1) {
    if ((u64)a1 == 0) {
        u64 l0 = (u64)(u64)G_7101826D48;
        for (;;) {
            u64 v0 = At<u64>((void*)l0, 0x0);
            u32 v1 = (u32)At<u8>((void*)v0, 0x0);
            if (v1 == 0) {
                return l0;
            } else {
                u64 l1 = 0x0;
                for (;;) {
                    u64 t0 = (u64)((u8*)v0 + 0x1) + l1;
                    u32 v2 = (u32)At<u8>((void*)t0, 0x0);
                    if (v2 != 0) {
                        l1 = (u64)((u64)l1 + 0x1);
                        continue;
                    } else {
                        break;
                    }
                }
                if ((u64)((u64)l1 + 0x1) == 0) {
                    return l0;
                } else {
                    u64 v3 = At<u64>((void*)l0, 0x18);
                    if (v3 != 0) {
                        l0 = v3;
                        continue;
                    } else {
                        return 0x0;
                    }
                }
            }
        }
    } else {
        u64 m2;
        u64 l2 = (u64)(u64)G_7101826D48;
        for (;;) {
            cont2:;
            u64 v4 = At<u64>((void*)l2, 0x0);
            u32 v5 = (u32)At<u8>((void*)v4, 0x0);
            if (v5 == 0) {
                u64 v6 = At<u64>((void*)l2, 0x18);
                if (v6 != 0) {
                    l2 = v6;
                    continue;
                } else {
                    m2 = v6;
                    break;
                }
            } else {
                u64 l3 = 0x1;
                u64 l4 = 0x0;
                for (;;) {
                    u64 t1 = (u64)((u8*)v4) + l3;
                    u32 v7 = (u32)At<u8>((void*)t1, 0x0);
                    if (v7 != 0) {
                        u64 nl3 = (u64)((u64)l3 + 0x1);
                        u64 nl4 = (u64)((u64)l4 + 0x1);
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        break;
                    }
                }
                if ((u64)((u64)l3 + 0x1) == 0x1ull) {
                    u64 v8 = At<u64>((void*)l2, 0x18);
                    if (v8 != 0) {
                        l2 = v8;
                        continue;
                    } else {
                        m2 = v8;
                        break;
                    }
                } else {
                    u64 t2 = (u64)((u64)((u64)l3 - 0x1) + v4);
                    u64 t3 = (u64)(((u64)((u64)l3 - 0x1) < (u64)((u64)a1 - 0x1)) ? (u64)((u64)l3 - 0x1) : (u64)((u64)a1 - 0x1));
                    u64 t4 = (u64)((l4 < (u64)((u64)a1 - 0x1)) ? l4 : (u64)((u64)a1 - 0x1));
                    u64 t5 = (u64)(t3 + 0x1ull);
                    u64 t6 = (u64)(v4 + t3);
                    u64 t7 = (u64)(t4 + 0x1ull);
                    u64 l5 = v4;
                    u64 l6 = t7;
                    u64 l7 = (u64)(u64)self;
                    for (;;) {
                        u32 v9 = (u32)At<u8>((void*)l7, 0x0);
                        u32 v10 = (u32)At<u8>((void*)l5, 0x0);
                        if (v9 != v10) {
                            u64 v11 = At<u64>((void*)l2, 0x18);
                            if (v11 != 0) {
                                l2 = v11;
                                goto cont2;
                            } else {
                                m2 = v11;
                                goto brk2;
                            }
                        } else {
                            u64 t8 = (u64)(l6 - 0x1ull);
                            if (l6 != 0x1ull) {
                                u64 nl5 = (u64)((u64)l5 + 0x1);
                                u64 nl6 = t8;
                                u64 nl7 = (u64)((u64)l7 + 0x1);
                                l5 = nl5;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                if ((t5 != (u64)(u64)a1) || (!(t2 == t6))) {
                                    u64 v12 = At<u64>((void*)l2, 0x18);
                                    if (v12 != 0) {
                                        l2 = v12;
                                        goto cont2;
                                    } else {
                                        m2 = v12;
                                        goto brk2;
                                    }
                                } else {
                                    m2 = l2;
                                    goto brk2;
                                }
                            }
                        }
                    }
                }
            }
        }
        brk2:;
        return m2;
    }
}
