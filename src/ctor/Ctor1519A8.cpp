// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1519A8 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x18];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
};

void Init1519A8(Obj1519A8* self, u64 a1, u8* a2, u8* a3);

// 0x71001519A8
void Init1519A8(Obj1519A8* self, u64 a1, u8* a2, u8* a3) {
    u32 v0 = At<u32>(a3, 0x0);
    u32 v1 = At<u32>(a3, 0x4);
    u32 v2 = At<u32>(a3, 0x8);
    u32 t0 = (u32)(v1 + v0 * 0x1000193u);
    u64 v3 = (u64)(s32)self->mUnk38;
    u32 t1 = (u32)(v2 + t0 * 0x1000193u);
    u64 t2 = (u64)((u64)((u64)v3 - 0x1) == 0 ? 0 : (u64)t1 / (u64)((u64)v3 - 0x1));
    u64 t3 = (u64)((u64)t1 - t2 * (u64)((u64)v3 - 0x1));
    u64 v4 = self->mUnk40;
    u64 t4 = (u64)&((u64*)(v4))[t3];
    u64 v5 = At<u64>((void*)t4, 0x0);
    u64 v6 = At<u64>((void*)t4, 0x8);
    if (!(v6 == v5)) {
        u64 l0 = v5;
        for (;;) {
            u32 v7 = At<u32>((void*)l0, 0x10);
            if (v0 != v7) {
                u64 v8 = At<u64>((void*)l0, 0x8);
                if (v8 != v6) {
                    l0 = v8;
                    continue;
                } else {
                    break;
                }
            } else {
                u32 v9 = At<u32>((void*)l0, 0x14);
                if (v1 != v9) {
                    u64 v10 = At<u64>((void*)l0, 0x8);
                    if (v10 != v6) {
                        l0 = v10;
                        continue;
                    } else {
                        break;
                    }
                } else {
                    u32 v11 = At<u32>((void*)l0, 0x18);
                    if (v2 == v11) {
                        u64 v12 = self->mUnk18;
                        if ((u8*)v12 == (u8*)l0) {
                            break;
                        } else {
                            u64 v13 = (u64)(s32)At<u32>((void*)l0, 0x38);
                            if ((u32)v13 == 0) {
                                break;
                            } else {
                                u64 t5 = (u64)((u64)((u64)l0 + 0x3C) + (u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)0xCu);
                                u64 l1 = (u64)((u64)l0 + 0x3C);
                                for (;;) {
                                cont1:;
                                    u32 v14 = At<u32>((void*)l1, 0x0);
                                    u32 v15 = At<u32>((void*)l1, 0x4);
                                    u32 t6 = (u32)(v15 + v14 * 0x1000193u);
                                    u32 v16 = At<u32>((void*)l1, 0x8);
                                    u64 v17 = (u64)(s32)self->mUnk38;
                                    u32 t7 = (u32)(v16 + t6 * 0x1000193u);
                                    u64 t8 = (u64)((u64)((u64)v17 - 0x1) == 0 ? 0 : (u64)t7 / (u64)((u64)v17 - 0x1));
                                    u64 t9 = (u64)((u64)t7 - t8 * (u64)((u64)v17 - 0x1));
                                    u64 v18 = self->mUnk40;
                                    u64 t10 = (u64)&((u64*)(v18))[t9];
                                    u64 v19 = At<u64>((void*)t10, 0x0);
                                    u64 v20 = At<u64>((void*)t10, 0x8);
                                    if ((u8*)v19 == (u8*)v20) {
                                        if ((u64)((u64)l1 + 0xC) != t5) {
                                            l1 = (u64)((u64)l1 + 0xC);
                                            continue;
                                        } else {
                                            break;
                                        }
                                    } else {
                                        u64 l2 = v19;
                                        for (;;) {
                                            u32 v21 = At<u32>((void*)l2, 0x10);
                                            if (v14 != v21) {
                                                u64 v22 = At<u64>((void*)l2, 0x8);
                                                if (v22 != v20) {
                                                    l2 = v22;
                                                    continue;
                                                } else {
                                                    if ((u64)((u64)l1 + 0xC) != t5) {
                                                        l1 = (u64)((u64)l1 + 0xC);
                                                        goto cont1;
                                                    } else {
                                                        goto brk1;
                                                    }
                                                }
                                            } else {
                                                u32 v23 = At<u32>((void*)l2, 0x14);
                                                if (v15 != v23) {
                                                    u64 v24 = At<u64>((void*)l2, 0x8);
                                                    if (v24 != v20) {
                                                        l2 = v24;
                                                        continue;
                                                    } else {
                                                        if ((u64)((u64)l1 + 0xC) != t5) {
                                                            l1 = (u64)((u64)l1 + 0xC);
                                                            goto cont1;
                                                        } else {
                                                            goto brk1;
                                                        }
                                                    }
                                                } else {
                                                    u32 v25 = At<u32>((void*)l2, 0x18);
                                                    if (v16 == v25) {
                                                        u64 v26 = self->mUnk18;
                                                        if (l2 == v26) {
                                                            if ((u64)((u64)l1 + 0xC) != t5) {
                                                                l1 = (u64)((u64)l1 + 0xC);
                                                                goto cont1;
                                                            } else {
                                                                goto brk1;
                                                            }
                                                        } else {
                                                            u32 v27 = (u32)At<u16>((void*)l2, 0x28);
                                                            if (v27 == 0xFFFFu) {
                                                                if ((u64)((u64)l1 + 0xC) != t5) {
                                                                    l1 = (u64)((u64)l1 + 0xC);
                                                                    goto cont1;
                                                                } else {
                                                                    goto brk1;
                                                                }
                                                            } else {
                                                                u32 v28 = At<u32>(a2, 0x0);
                                                                u64 l3 = (u64)v27;
                                                                u64 l4 = (u64)v28;
                                                                for (;;) {
                                                                    if ((s32)(u32)l4 > (s32)0x63u) {
                                                                        goto brk1;
                                                                    } else {
                                                                        u64 t11 = (u64)&((u16*)(a2 + 0x4))[(u64)(s32)(u32)l4];
                                                                        At<u16>((void*)t11, 0x0) = (u16)(u32)l3;
                                                                        u32 v29 = At<u32>(a2, 0x0);
                                                                        u32 t12 = (u32)(v29 + 0x1u);
                                                                        At<u32>(a2, 0x0) = t12;
                                                                        u64 v30 = At<u64>((void*)l2, 0x30);
                                                                        u64 v31 = At<u64>((void*)v30, 0x8);
                                                                        u64 t13 = (u64)&((u16*)(v31))[(u64)(u32)(u32)l3];
                                                                        u32 v32 = (u32)At<u16>((void*)t13, 0x0);
                                                                        if (v32 != 0xFFFFu) {
                                                                            u64 nl3 = (u64)v32;
                                                                            u64 nl4 = (u64)t12;
                                                                            l3 = nl3;
                                                                            l4 = nl4;
                                                                            continue;
                                                                        } else {
                                                                            if ((u64)((u64)l1 + 0xC) != t5) {
                                                                                l1 = (u64)((u64)l1 + 0xC);
                                                                                goto cont1;
                                                                            } else {
                                                                                goto brk1;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    } else {
                                                        u64 v33 = At<u64>((void*)l2, 0x8);
                                                        if (v33 != v20) {
                                                            l2 = v33;
                                                            continue;
                                                        } else {
                                                            if ((u64)((u64)l1 + 0xC) != t5) {
                                                                l1 = (u64)((u64)l1 + 0xC);
                                                                goto cont1;
                                                            } else {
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
                                break;
                            }
                        }
                    } else {
                        u64 v34 = At<u64>((void*)l0, 0x8);
                        if (v34 != v6) {
                            l0 = v34;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
        }
    }
}
