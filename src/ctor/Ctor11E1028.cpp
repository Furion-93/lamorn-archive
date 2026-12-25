// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj11E1028 {
    u8 mPad0[0x90028];
    u64 mUnk90028;  // 0x90028
    u8 mPad90030[0x420018];
    u32 mUnk4B0048;  // 0x4B0048
};

Pair2 Fn_71011E1028(Obj11E1028* self, u8* a1) __asm__("Fn_71011E1028");

// 0x71011E1028
Pair2 Fn_71011E1028(Obj11E1028* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x0);
    if (v0 == 0) {
        u64 v1 = At<u64>(a1, 0x8);
        if (v1 != 0) {
            u64 t0 = (u64)(s32)(u32)v0;
            u64 v2 = (u64)(s32)self->mUnk4B0048;
            u64 t1 = (u64)((u64)((u64)v2 - 0x1) == 0 ? 0 : t0 / (u64)((u64)v2 - 0x1));
            u64 t2 = (u64)(t0 - t1 * (u64)((u64)v2 - 0x1));
            u64 t3 = (u64)((u64)(u64)self + (t2 << 3));
            u64 t4 = (u64)(t3 + (0x4B0ull << 12));
            u64 t5 = (u64)(t4 + 0x50ull);
            u64 v3 = At<u64>((void*)t5, 0x0);
            u64 v4 = At<u64>((void*)t5, 0x8);
            if ((u8*)v3 == (u8*)v4) {
                u64 v5 = self->mUnk90028;
                return Pair2{v5, v5};
            } else {
                u64 l0 = v3;
                for (;;) {
                    u64 v6 = At<u64>((void*)l0, 0x10);
                    if (v0 == v6) {
                        u64 v7 = At<u64>(a1, 0x8);
                        u64 v8 = At<u64>((void*)l0, 0x18);
                        if (v7 != v8) {
                            u64 v9 = At<u64>((void*)l0, 0x8);
                            if (v9 != v4) {
                                l0 = v9;
                                continue;
                            } else {
                                u64 v10 = self->mUnk90028;
                                return Pair2{v10, v10};
                            }
                        } else {
                            u64 v11 = self->mUnk90028;
                            if (l0 == v11) {
                                return Pair2{l0, l0};
                            } else {
                                u64 m0;
                                u64 l1 = l0;
                                for (;;) {
                                    u64 v12 = At<u64>((void*)l1, 0x10);
                                    if (v12 == v0) {
                                        u64 v13 = At<u64>((void*)l1, 0x18);  // cold
                                        if (v13 != v7) {  // cold
                                            m0 = l1;  // cold
                                            break;
                                        } else {
                                            u64 v14 = At<u64>((void*)l1, 0x8);  // cold
                                            if (v14 != v11) {  // cold
                                                l1 = v14;  // cold
                                                continue;
                                            } else {
                                                m0 = v11;  // cold
                                                break;
                                            }
                                        }
                                    } else {
                                        m0 = l1;
                                        break;
                                    }
                                }
                                return Pair2{l0, m0};
                            }
                        }
                    } else {
                        u64 v15 = At<u64>((void*)l0, 0x8);
                        if (v15 != v4) {
                            l0 = v15;
                            continue;
                        } else {
                            u64 v16 = self->mUnk90028;
                            return Pair2{v16, v16};
                        }
                    }
                }
            }
        } else {
            u64 v17 = self->mUnk90028;
            return Pair2{v17, v17};
        }
    } else {
        u64 t6 = (u64)(s32)(u32)v0;
        u64 v18 = (u64)(s32)self->mUnk4B0048;
        u64 t7 = (u64)((u64)((u64)v18 - 0x1) == 0 ? 0 : t6 / (u64)((u64)v18 - 0x1));
        u64 t8 = (u64)(t6 - t7 * (u64)((u64)v18 - 0x1));
        u64 t9 = (u64)((u64)(u64)self + (t8 << 3));
        u64 t10 = (u64)(t9 + (0x4B0ull << 12));
        u64 t11 = (u64)(t10 + 0x50ull);
        u64 v19 = At<u64>((void*)t11, 0x0);
        u64 v20 = At<u64>((void*)t11, 0x8);
        if (v20 == v19) {
            u64 v21 = self->mUnk90028;
            return Pair2{v21, v21};
        } else {
            u64 l2 = v19;
            for (;;) {
                u64 v22 = At<u64>((void*)l2, 0x10);
                if (v0 == v22) {
                    u64 v23 = At<u64>(a1, 0x8);
                    u64 v24 = At<u64>((void*)l2, 0x18);
                    if (v23 != v24) {
                        u64 v25 = At<u64>((void*)l2, 0x8);
                        if (v25 != v20) {
                            l2 = v25;
                            continue;
                        } else {
                            u64 v26 = self->mUnk90028;
                            return Pair2{v26, v26};
                        }
                    } else {
                        u64 v27 = self->mUnk90028;
                        if (l2 == v27) {
                            return Pair2{l2, l2};
                        } else {
                            u64 m2;
                            u64 l3 = l2;
                            for (;;) {
                                u64 v28 = At<u64>((void*)l3, 0x10);
                                if (v28 == v0) {
                                    u64 v29 = At<u64>((void*)l3, 0x18);  // cold
                                    if (v29 != v23) {  // cold
                                        m2 = l3;  // cold
                                        break;
                                    } else {
                                        u64 v30 = At<u64>((void*)l3, 0x8);  // cold
                                        if (v30 != v27) {  // cold
                                            l3 = v30;  // cold
                                            continue;
                                        } else {
                                            m2 = v27;  // cold
                                            break;
                                        }
                                    }
                                } else {
                                    m2 = l3;
                                    break;
                                }
                            }
                            return Pair2{l2, m2};
                        }
                    }
                } else {
                    u64 v31 = At<u64>((void*)l2, 0x8);
                    if (v31 != v20) {
                        l2 = v31;
                        continue;
                    } else {
                        u64 v32 = self->mUnk90028;
                        return Pair2{v32, v32};
                    }
                }
            }
        }
    }
}
