// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE584 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

u32 GetE584(ObjE584* self, u64 a1, u8* a2, u64 a3);

// 0x710000E584
u32 GetE584(ObjE584* self, u64 a1, u8* a2, u64 a3) {
    u32 v0 = self->mUnk10;
    if (v0 == 0) {
        return 0xFFFFFFFF;
    } else {
        u64 v1 = self->mUnk18;
        if ((u32)a3 == 0) {
            u64 l0 = 0x0;
            u64 l1 = v1;
            for (;;) {
                u32 v2 = At<u32>((void*)l1, 0x0);
                if (v2 == (u32)a1) {
                    return (u32)l0;
                } else {
                    if ((u64)v0 != (u64)(u64)((u8*)l0 + 0x1)) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x1;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x18;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        return 0xFFFFFFFF;
                    }
                }
            }
        } else {
            u64 l2 = 0x0;
            for (;;) {
                u64 t0 = (u64)(l2 * 0x18ull);
                u64 t1 = (u64)((u8*)v1) + t0;
                u32 v3 = At<u32>((void*)t1, 0x0);
                if (v3 == (u32)a1) {
                    u64 t2 = (u64)(v1 + l2 * 0x18ull);
                    u64 v4 = At<u64>((void*)t2, 0x8);
                    u32 v5 = (u32)At<u8>(a2, 0x4);
                    u32 v6 = (u32)At<u8>((void*)v4, 0x4);
                    if (v5 != v6) {
                        if ((u64)(u64)((u8*)l2 + 0x1) != (u64)v0) {
                            l2 = (u64)(u64)(u8*)l2 + 0x1;
                            continue;
                        } else {
                            return 0xFFFFFFFF;
                        }
                    } else {
                        u32 v7 = At<u32>(a2, 0x8);
                        u32 v8 = At<u32>((void*)v4, 0x8);
                        if (v7 != v8) {
                            if ((u64)(u64)((u8*)l2 + 0x1) != (u64)v0) {
                                l2 = (u64)(u64)(u8*)l2 + 0x1;
                                continue;
                            } else {
                                return 0xFFFFFFFF;
                            }
                        } else {
                            u32 v9 = At<u32>(a2, 0xC);
                            u32 v10 = At<u32>((void*)v4, 0xC);
                            if (v9 != v10) {
                                if ((u64)(u64)((u8*)l2 + 0x1) != (u64)v0) {
                                    l2 = (u64)(u64)(u8*)l2 + 0x1;
                                    continue;
                                } else {
                                    return 0xFFFFFFFF;
                                }
                            } else {
                                u64 m0;
                                u64 l3 = 0x0;
                                u64 l4 = (u64)(u64)(u8*)v4 + 0x28;
                                u64 l5 = 0x1;
                                u64 l6 = (u64)(u64)(u8*)a2 + 0x28;
                                for (;;) {
                                    u32 v11 = At<u32>((void*)l6, -0x18);
                                    u32 v12 = At<u32>((void*)l4, -0x18);
                                    if (v11 != v12) {
                                        m0 = l3;
                                        break;
                                    } else {
                                        u32 v13 = At<u32>((void*)l6, -0x14);
                                        u32 v14 = At<u32>((void*)l4, -0x14);
                                        if (v13 != v14) {
                                            m0 = l3;
                                            break;
                                        } else {
                                            u32 v15 = At<u32>((void*)l6, -0x10);
                                            u32 v16 = At<u32>((void*)l4, -0x10);
                                            if (v15 == v16) {
                                                u32 t3 = (u32)((l5 >= (u64)(u32)a3) ? 1 : 0);
                                                if ((u64)(u32)a3 == l5) {
                                                    m0 = (u64)t3;
                                                    break;
                                                } else {
                                                    u32 v17 = (u32)At<u8>((void*)l6, -0x8);
                                                    u32 v18 = (u32)At<u8>((void*)l4, -0x8);
                                                    if (v17 != v18) {
                                                        m0 = (u64)t3;
                                                        break;
                                                    } else {
                                                        u32 v19 = At<u32>((void*)l6, -0x4);
                                                        u32 v20 = At<u32>((void*)l4, -0x4);
                                                        if (v19 != v20) {
                                                            m0 = (u64)t3;
                                                            break;
                                                        } else {
                                                            u32 v21 = At<u32>((void*)l6, 0x0);
                                                            u32 v22 = At<u32>((void*)l4, 0x0);
                                                            if (v21 == v22) {
                                                                u64 nl3 = (u64)t3;
                                                                u64 nl4 = (u64)(u64)(u8*)l4 + 0x1C;
                                                                u64 nl5 = (u64)(u64)(u8*)l5 + 0x1;
                                                                u64 nl6 = (u64)(u64)(u8*)l6 + 0x1C;
                                                                l3 = nl3;
                                                                l4 = nl4;
                                                                l5 = nl5;
                                                                l6 = nl6;
                                                                continue;
                                                            } else {
                                                                m0 = (u64)t3;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                }
                                            } else {
                                                m0 = l3;
                                                break;
                                            }
                                        }
                                    }
                                }
                                if ((((u32)m0 >> 0) & 1) == 0) {
                                    if ((u64)(u64)((u8*)l2 + 0x1) != (u64)v0) {
                                        l2 = (u64)(u64)(u8*)l2 + 0x1;
                                        continue;
                                    } else {
                                        return 0xFFFFFFFF;
                                    }
                                } else {
                                    return (u32)l2;
                                }
                            }
                        }
                    }
                } else {
                    if ((u64)(u64)((u8*)l2 + 0x1) != (u64)v0) {
                        l2 = (u64)(u64)(u8*)l2 + 0x1;
                        continue;
                    } else {
                        return 0xFFFFFFFF;
                    }
                }
            }
        }
    }
}
