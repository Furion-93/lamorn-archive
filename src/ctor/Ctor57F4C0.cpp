// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B2C6A[] __asm__("g_71013B2C6A");  // "MsgStdBn"
extern u8 G_7101ACE328[] __asm__("g_7101ACE328") __attribute__((aligned(8)));
void Fn_Init138D0F0(u64, void*, u64) __asm__("_Z11Init138D0F0P10Obj138D0F0");

struct Obj57F4C0 {
    u8 mData[1];
};

u64 Init57F4C0(Obj57F4C0* self);

// 0x710057F4C0
u64 Init57F4C0(Obj57F4C0* self) {
    u64 v0 = At<u64>(G_7101ACE328, 0);
    u64 r0 = ((u64 (*)(u64))v0)(0x38);
    At<void*>((void*)r0, 0x0) = self;
    Fn_Init138D0F0(r0, G_71013B2C6A, 0x3);
    u32 v1 = (u32)At<u16>((void*)r0, 0x12);
    u32 m20;
    if ((u64)v1 == 0) {
        At<u64>((void*)r0, 0x20) = 0xFFFFFFFFFFFFFFFF;
        At<u64>((void*)r0, 0x28) = 0xFFFFFFFFFFFFFFFF;
        m20 = 0xFFFFFFFF;
    } else {
        u64 v2 = At<u64>((void*)r0, 0x18);
        u64 m0;
        u64 l0 = 0x0;
        u64 l1 = (u64)((u64)v2 + 0xB);
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l1, -0x3);
            if (v3 != 0x4Cu) {
                if ((u64)v1 == (u64)((u64)l0 + 0x1)) {
                    m0 = 0xFFFFFFFF;
                    break;
                } else {
                    u64 nl0 = (u64)((u64)l0 + 0x1);
                    u64 nl1 = (u64)((u64)l1 + 0x18);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                }
            } else {
                u32 v4 = (u32)At<u8>((void*)l1, -0x2);
                if (v4 != 0x42u) {
                    if ((u64)v1 == (u64)((u64)l0 + 0x1)) {
                        m0 = 0xFFFFFFFF;
                        break;
                    } else {
                        u64 nl0 = (u64)((u64)l0 + 0x1);
                        u64 nl1 = (u64)((u64)l1 + 0x18);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    }
                } else {
                    u32 v5 = (u32)At<u8>((void*)l1, -0x1);
                    if (v5 != 0x4Cu) {
                        if ((u64)v1 == (u64)((u64)l0 + 0x1)) {
                            m0 = 0xFFFFFFFF;
                            break;
                        } else {
                            u64 nl0 = (u64)((u64)l0 + 0x1);
                            u64 nl1 = (u64)((u64)l1 + 0x18);
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        }
                    } else {
                        u32 v6 = (u32)At<u8>((void*)l1, 0x0);
                        if (v6 != 0x31u) {
                            if ((u64)v1 == (u64)((u64)l0 + 0x1)) {
                                m0 = 0xFFFFFFFF;
                                break;
                            } else {
                                u64 nl0 = (u64)((u64)l0 + 0x1);
                                u64 nl1 = (u64)((u64)l1 + 0x18);
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            }
                        } else {
                            m0 = l0;
                            break;
                        }
                    }
                }
            }
        }
        At<u32>((void*)r0, 0x20) = (u32)m0;
        u32 m3;
        u64 l2 = 0x0;
        u64 l3 = (u64)((u64)v2 + 0xB);
        for (;;) {
            u32 v7 = (u32)At<u8>((void*)l3, -0x3);
            if (v7 != 0x54u) {
                if ((u64)v1 == (u64)((u64)l2 + 0x1)) {
                    m3 = 0xFFFFFFFF;
                    break;
                } else {
                    u64 nl2 = (u64)((u64)l2 + 0x1);
                    u64 nl3 = (u64)((u64)l3 + 0x18);
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                }
            } else {
                u32 v8 = (u32)At<u8>((void*)l3, -0x2);
                if (v8 != 0x58u) {
                    if ((u64)v1 == (u64)((u64)l2 + 0x1)) {
                        m3 = 0xFFFFFFFF;
                        break;
                    } else {
                        u64 nl2 = (u64)((u64)l2 + 0x1);
                        u64 nl3 = (u64)((u64)l3 + 0x18);
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    }
                } else {
                    u32 v9 = (u32)At<u8>((void*)l3, -0x1);
                    if (v9 != 0x54u) {
                        if ((u64)v1 == (u64)((u64)l2 + 0x1)) {
                            m3 = 0xFFFFFFFF;
                            break;
                        } else {
                            u64 nl2 = (u64)((u64)l2 + 0x1);
                            u64 nl3 = (u64)((u64)l3 + 0x18);
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        }
                    } else {
                        u32 v10 = (u32)At<u8>((void*)l3, 0x0);
                        if (v10 != 0x32u) {
                            if ((u64)v1 == (u64)((u64)l2 + 0x1)) {
                                m3 = 0xFFFFFFFF;
                                break;
                            } else {
                                u64 nl2 = (u64)((u64)l2 + 0x1);
                                u64 nl3 = (u64)((u64)l3 + 0x18);
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            }
                        } else {
                            u32 t0 = (u32)((u32)l2 & 0xFFFFu);
                            m3 = t0;
                            break;
                        }
                    }
                }
            }
        }
        At<u32>((void*)r0, 0x24) = m3;
        u32 m7;
        u64 l4 = 0x0;
        u64 l5 = (u64)((u64)v2 + 0xB);
        for (;;) {
            u32 v11 = (u32)At<u8>((void*)l5, -0x3);
            if (v11 != 0x41u) {
                if ((u64)v1 == (u64)((u64)l4 + 0x1)) {
                    m7 = 0xFFFFFFFF;
                    break;
                } else {
                    u64 nl4 = (u64)((u64)l4 + 0x1);
                    u64 nl5 = (u64)((u64)l5 + 0x18);
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                }
            } else {
                u32 v12 = (u32)At<u8>((void*)l5, -0x2);
                if (v12 != 0x54u) {
                    if ((u64)v1 == (u64)((u64)l4 + 0x1)) {
                        m7 = 0xFFFFFFFF;
                        break;
                    } else {
                        u64 nl4 = (u64)((u64)l4 + 0x1);
                        u64 nl5 = (u64)((u64)l5 + 0x18);
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    }
                } else {
                    u32 v13 = (u32)At<u8>((void*)l5, -0x1);
                    if (v13 != 0x52u) {
                        if ((u64)v1 == (u64)((u64)l4 + 0x1)) {
                            m7 = 0xFFFFFFFF;
                            break;
                        } else {
                            u64 nl4 = (u64)((u64)l4 + 0x1);
                            u64 nl5 = (u64)((u64)l5 + 0x18);
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        }
                    } else {
                        u32 v14 = (u32)At<u8>((void*)l5, 0x0);
                        if (v14 != 0x31u) {
                            if ((u64)v1 == (u64)((u64)l4 + 0x1)) {
                                m7 = 0xFFFFFFFF;
                                break;
                            } else {
                                u64 nl4 = (u64)((u64)l4 + 0x1);
                                u64 nl5 = (u64)((u64)l5 + 0x18);
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            }
                        } else {
                            u32 t1 = (u32)((u32)l4 & 0xFFFFu);
                            m7 = t1;
                            break;
                        }
                    }
                }
            }
        }
        At<u32>((void*)r0, 0x28) = m7;
        u32 m11;
        u64 l6 = 0x0;
        u64 l7 = (u64)((u64)v2 + 0xB);
        for (;;) {
            u32 v15 = (u32)At<u8>((void*)l7, -0x3);
            if (v15 != 0x41u) {
                if ((u64)v1 == (u64)((u64)l6 + 0x1)) {
                    m11 = 0xFFFFFFFF;
                    break;
                } else {
                    u64 nl6 = (u64)((u64)l6 + 0x1);
                    u64 nl7 = (u64)((u64)l7 + 0x18);
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                }
            } else {
                u32 v16 = (u32)At<u8>((void*)l7, -0x2);
                if (v16 != 0x54u) {
                    if ((u64)v1 == (u64)((u64)l6 + 0x1)) {
                        m11 = 0xFFFFFFFF;
                        break;
                    } else {
                        u64 nl6 = (u64)((u64)l6 + 0x1);
                        u64 nl7 = (u64)((u64)l7 + 0x18);
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    }
                } else {
                    u32 v17 = (u32)At<u8>((void*)l7, -0x1);
                    if (v17 != 0x4Fu) {
                        if ((u64)v1 == (u64)((u64)l6 + 0x1)) {
                            m11 = 0xFFFFFFFF;
                            break;
                        } else {
                            u64 nl6 = (u64)((u64)l6 + 0x1);
                            u64 nl7 = (u64)((u64)l7 + 0x18);
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        }
                    } else {
                        u32 v18 = (u32)At<u8>((void*)l7, 0x0);
                        if (v18 != 0x31u) {
                            if ((u64)v1 == (u64)((u64)l6 + 0x1)) {
                                m11 = 0xFFFFFFFF;
                                break;
                            } else {
                                u64 nl6 = (u64)((u64)l6 + 0x1);
                                u64 nl7 = (u64)((u64)l7 + 0x18);
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            }
                        } else {
                            u32 t2 = (u32)((u32)l6 & 0xFFFFu);
                            m11 = t2;
                            break;
                        }
                    }
                }
            }
        }
        At<u32>((void*)r0, 0x2C) = m11;
        u32 m18;
        u64 l8 = (u64)((u64)v2 + 0xB);
        u64 l9 = 0x0;
        for (;;) {
            u32 v19 = (u32)At<u8>((void*)l8, -0x3);
            if (v19 != 0x54u) {
                if ((u64)v1 == (u64)((u64)l9 + 0x1)) {
                    m18 = 0xFFFFFFFF;
                    break;
                } else {
                    u64 nl8 = (u64)((u64)l8 + 0x18);
                    u64 nl9 = (u64)((u64)l9 + 0x1);
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                }
            } else {
                u32 v20 = (u32)At<u8>((void*)l8, -0x2);
                if (v20 != 0x53u) {
                    if ((u64)v1 == (u64)((u64)l9 + 0x1)) {
                        m18 = 0xFFFFFFFF;
                        break;
                    } else {
                        u64 nl8 = (u64)((u64)l8 + 0x18);
                        u64 nl9 = (u64)((u64)l9 + 0x1);
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    }
                } else {
                    u32 v21 = (u32)At<u8>((void*)l8, -0x1);
                    if (v21 != 0x59u) {
                        if ((u64)v1 == (u64)((u64)l9 + 0x1)) {
                            m18 = 0xFFFFFFFF;
                            break;
                        } else {
                            u64 nl8 = (u64)((u64)l8 + 0x18);
                            u64 nl9 = (u64)((u64)l9 + 0x1);
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        }
                    } else {
                        u32 v22 = (u32)At<u8>((void*)l8, 0x0);
                        if (v22 != 0x31u) {
                            if ((u64)v1 == (u64)((u64)l9 + 0x1)) {
                                m18 = 0xFFFFFFFF;
                                break;
                            } else {
                                u64 nl8 = (u64)((u64)l8 + 0x18);
                                u64 nl9 = (u64)((u64)l9 + 0x1);
                                l8 = nl8;
                                l9 = nl9;
                                continue;
                            }
                        } else {
                            u32 t3 = (u32)((u32)l9 & 0xFFFFu);
                            m18 = t3;
                            break;
                        }
                    }
                }
            }
        }
        m20 = m18;
    }
    At<u32>((void*)r0, 0x30) = m20;
    return r0;
}
