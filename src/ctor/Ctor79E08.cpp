// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3B0[] __asm__("g_71013CE3B0");

struct Obj79E08 {
    u8 mPad0[0x90010];
    u64 mUnk90010;  // 0x90010
    u8 mPad90018[0x8];
    u64 mUnk90020;  // 0x90020
    u64 mUnk90028;  // 0x90028
    u8 mPad90030[0x10];
    u32 mUnk90040;  // 0x90040
    u8 mPad90044[0x420004];
    u32 mUnk4B0048;  // 0x4B0048
};

void* Init79E08(Obj79E08* self, u8* a1);

// 0x7100079E08
void* Init79E08(Obj79E08* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x10);
    u64 v1 = At<u64>(G_71013CE3B0, 0);
    u64 v2 = At<u64>((void*)v0, 0x10);
    void* m49;
    if (v2 == v1) {
        u64 v3 = At<u64>((void*)v0, 0x18);  // cold
        u64 v4 = At<u64>(G_71013CE3B0, 0x8);  // cold
        void* m22;  // cold
        if (v3 != v4) {  // cold
            u64 t0 = (u64)(s32)(u32)v2;  // cold
            u64 v5 = (u64)(s32)self->mUnk4B0048;  // cold
            u64 t1 = (u64)((u64)((u64)v5 - 0x1) == 0 ? 0 : t0 / (u64)((u64)v5 - 0x1));  // cold
            u64 t2 = (u64)(t0 - t1 * (u64)((u64)v5 - 0x1));  // cold
            u64 t3 = (u64)((u64)((u64)self + 0x4B0050) + (t2 << 3));  // cold
            u64 v6 = At<u64>((void*)t3, 0x0);  // cold
            u64 v7 = At<u64>((void*)t3, 0x8);  // cold
            if (!(v7 == v6)) {  // cold
                u32 v8 = At<u32>(a1, 0x18);  // cold
                u64 l0 = v6;  // cold
                for (;;) {  // cold
                    u64 v9 = At<u64>((void*)l0, 0x10);  // cold
                    if (v2 == v9) {  // cold
                        u64 v10 = At<u64>((void*)v0, 0x18);  // cold
                        u64 v11 = At<u64>((void*)l0, 0x18);  // cold
                        if (v10 != v11) {  // cold
                            u64 v12 = At<u64>((void*)l0, 0x8);  // cold
                            if (v12 != v7) {  // cold
                                l0 = v12;  // cold
                                continue;
                            } else {
                                break;
                            }
                        } else {
                            u64 v13 = self->mUnk90028;  // warm 1
                            u64 l1 = l0;  // warm 1
                            for (;;) {  // warm 1
                                if (l1 == v13) {  // warm 1
                                    break;
                                } else {
                                    u64 v14 = At<u64>((void*)l1, 0x10);  // warm 2
                                    if (v14 == v2) {  // warm 2
                                        u64 v15 = At<u64>((void*)l1, 0x18);  // warm 2
                                        if (v15 != v10) {  // warm 2
                                            break;
                                        } else {
                                            u32 v16 = At<u32>((void*)l1, 0x20);  // warm 3
                                            if (v16 != v8) {  // warm 3
                                                u64 v17 = At<u64>((void*)l1, 0x8);  // warm 3
                                                l1 = v17;  // warm 3
                                                continue;
                                            } else {
                                                if (!(l1 != v6)) {  // warm 4
                                                    u64 l2 = t2;  // warm 4
                                                    for (;;) {  // warm 4
                                                        u64 v18 = At<u64>((void*)v6, 0x8);  // warm 4
                                                        u64 t4 = (u64)&((u64*)((u8*)self + 0x4B0050))[l2];  // warm 4
                                                        At<u64>((void*)t4, 0x0) = v18;  // warm 4
                                                        if (l2 == 0) {  // warm 4
                                                            break;
                                                        } else {
                                                            u64 t5 = (u64)&((u64*)((u8*)self + 0x4B0050))[(u64)((u64)l2 - 0x1)];  // warm 5
                                                            u64 v19 = At<u64>((void*)t5, 0x0);  // warm 5
                                                            if (v19 == v6) {  // warm 5
                                                                l2 = (u64)((u64)l2 - 0x1);  // warm 5
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                    }
                                                }
                                                u64 v20 = self->mUnk90020;  // warm 6
                                                u64 v21 = At<u64>((void*)l1, 0x8);  // warm 6
                                                u64 m4;  // warm 6
                                                if (v20 == l1) {  // warm 6
                                                    self->mUnk90020 = v21;  // warm 6
                                                    u64 v22 = At<u64>((void*)l1, 0x8);  // warm 6
                                                    m4 = v22;  // warm 6
                                                } else {
                                                    m4 = v21;  // warm 7
                                                }
                                                u64 v23 = At<u64>((void*)l1, 0x0);  // warm 8
                                                At<u64>((void*)v23, 0x8) = m4;  // warm 8
                                                u64 v24 = At<u64>((void*)l1, 0x0);  // warm 8
                                                u64 v25 = At<u64>((void*)l1, 0x8);  // warm 8
                                                At<u64>((void*)v25, 0x0) = v24;  // warm 8
                                                u64 v26 = self->mUnk90010;  // warm 8
                                                if (!(v26 > l1)) {  // warm 8
                                                    if (!((u64)((u64)v26 + 0x420000) <= l1)) {  // warm 8
                                                        u64 v27 = At<u64>(self, 0x90018);  // warm 8
                                                        At<u64>((void*)l1, -0x8) = v27;  // warm 8
                                                        At<void*>(self, 0x90018) = (u8*)l1 - 0x8;  // warm 8
                                                    }
                                                }
                                                u32 v28 = self->mUnk90040;  // warm 9
                                                u32 t6 = (u32)(v28 - 0x1u);  // warm 9
                                                self->mUnk90040 = t6;  // warm 9
                                                break;
                                            }
                                        }
                                    } else {
                                        break;
                                    }
                                }
                            }
                            break;
                        }
                    } else {
                        u64 v29 = At<u64>((void*)l0, 0x8);  // warm 10
                        if (v29 != v7) {  // warm 10
                            l0 = v29;  // warm 10
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            m22 = self;  // warm 11
        } else {
            m22 = self;  // warm 12
        }
        m49 = m22;  // warm 13
    } else {
        u64 t7 = (u64)(s32)(u32)v2;
        u64 v30 = (u64)(s32)self->mUnk4B0048;
        u64 t8 = (u64)((u64)((u64)v30 - 0x1) == 0 ? 0 : t7 / (u64)((u64)v30 - 0x1));
        u64 t9 = (u64)(t7 - t8 * (u64)((u64)v30 - 0x1));
        u64 t10 = (u64)((u64)((u64)self + 0x4B0050) + (t9 << 3));
        u64 v31 = At<u64>((void*)t10, 0x0);
        u64 v32 = At<u64>((void*)t10, 0x8);
        if (!(v32 == v31)) {
            u32 v33 = At<u32>(a1, 0x18);
            u64 l3 = v31;
            for (;;) {
                u64 v34 = At<u64>((void*)l3, 0x10);
                if (v2 == v34) {
                    u64 v35 = At<u64>((void*)v0, 0x18);
                    u64 v36 = At<u64>((void*)l3, 0x18);
                    if (v35 != v36) {
                        u64 v37 = At<u64>((void*)l3, 0x8);
                        if (v37 != v32) {
                            l3 = v37;
                            continue;
                        } else {
                            break;
                        }
                    } else {
                        u64 v38 = self->mUnk90028;
                        u64 l4 = l3;
                        for (;;) {
                            if (l4 == v38) {
                                break;
                            } else {
                                u64 v39 = At<u64>((void*)l4, 0x10);
                                if (v39 == v2) {
                                    u64 v40 = At<u64>((void*)l4, 0x18);  // warm 14
                                    if (v40 != v35) {  // warm 14
                                        break;
                                    } else {
                                        u32 v41 = At<u32>((void*)l4, 0x20);  // warm 15
                                        if (v41 != v33) {  // warm 15
                                            u64 v42 = At<u64>((void*)l4, 0x8);  // warm 15
                                            l4 = v42;  // warm 15
                                            continue;
                                        } else {
                                            if (!(l4 != v31)) {  // warm 16
                                                u64 l5 = t9;  // warm 16
                                                for (;;) {  // warm 16
                                                    u64 v43 = At<u64>((void*)v31, 0x8);  // warm 16
                                                    u64 t11 = (u64)&((u64*)((u8*)self + 0x4B0050))[l5];  // warm 16
                                                    At<u64>((void*)t11, 0x0) = v43;  // warm 16
                                                    if (l5 == 0) {  // warm 16
                                                        break;
                                                    } else {
                                                        u64 t12 = (u64)&((u64*)((u8*)self + 0x4B0050))[(u64)((u64)l5 - 0x1)];  // warm 17
                                                        u64 v44 = At<u64>((void*)t12, 0x0);  // warm 17
                                                        if (v44 == v31) {  // warm 17
                                                            l5 = (u64)((u64)l5 - 0x1);  // warm 17
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                            u64 v45 = self->mUnk90020;  // warm 18
                                            u64 v46 = At<u64>((void*)l4, 0x8);  // warm 18
                                            u64 m31;  // warm 18
                                            if (v45 == l4) {  // warm 18
                                                self->mUnk90020 = v46;  // warm 18
                                                u64 v47 = At<u64>((void*)l4, 0x8);  // warm 18
                                                m31 = v47;  // warm 18
                                            } else {
                                                m31 = v46;  // warm 19
                                            }
                                            u64 v48 = At<u64>((void*)l4, 0x0);  // warm 20
                                            At<u64>((void*)v48, 0x8) = m31;  // warm 20
                                            u64 v49 = At<u64>((void*)l4, 0x0);  // warm 20
                                            u64 v50 = At<u64>((void*)l4, 0x8);  // warm 20
                                            At<u64>((void*)v50, 0x0) = v49;  // warm 20
                                            u64 v51 = self->mUnk90010;  // warm 20
                                            if (!(v51 > l4)) {  // warm 20
                                                if (!((u64)((u64)v51 + 0x420000) <= l4)) {  // warm 20
                                                    u64 v52 = At<u64>(self, 0x90018);  // warm 20
                                                    At<u64>((void*)l4, -0x8) = v52;  // warm 20
                                                    At<void*>(self, 0x90018) = (u8*)l4 - 0x8;  // warm 20
                                                }
                                            }
                                            u32 v53 = self->mUnk90040;  // warm 21
                                            u32 t13 = (u32)(v53 - 0x1u);  // warm 21
                                            self->mUnk90040 = t13;  // warm 21
                                            break;
                                        }
                                    }
                                } else {
                                    break;
                                }
                            }
                        }
                        break;
                    }
                } else {
                    u64 v54 = At<u64>((void*)l3, 0x8);
                    if (v54 != v32) {
                        l3 = v54;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
        m49 = self;
    }
    u32 v55 = At<u32>(a1, 0x18);
    u64 t14 = (u64)((u64)v55 & 0x1FFFFull);
    u64 t15 = (u64)((u64)((u64)m49 + 0x570128) + (t14 << 4));
    u64 v56 = At<u64>((void*)t15, 0x0);
    if (!(v56 == 0)) {
        u32 v57 = At<u32>((void*)v56, 0x18);
        if (!(v57 != v55)) {
            u32 v58 = At<u32>((void*)t15, 0x8);
            u32 v59 = At<u32>((void*)m49, 0x6F0128);
            if (v59 == (u32)t14) {
                At<u32>((void*)m49, 0x6F0128) = v58;  // warm 22
                if (v58 != 0x1FFFFu) {  // warm 22
                    u64 t16 = (u64)((u64)((u64)m49 + 0x570128) + ((u64)(u32)v58 << 4));  // warm 22
                    At<u32>((void*)t16, 0xC) = 0x1FFFF;  // warm 22
                }
            } else {
                u32 v60 = At<u32>((void*)t15, 0xC);
                u64 t17 = (u64)((u64)((u64)m49 + 0x570128) + ((u64)v60 << 4));
                At<u32>((void*)t17, 0x8) = v58;
                u32 v61 = At<u32>((void*)t15, 0x8);
                if (!(v61 == 0x1FFFFu)) {
                    u64 t18 = (u64)((u64)((u64)m49 + 0x570128) + ((u64)(u32)v61 << 4));
                    At<u32>((void*)t18, 0xC) = v60;
                }
            }
            u32 v62 = At<u32>((void*)m49, 0x6F012C);
            u32 t19 = (u32)(v62 - 0x1u);
            At<u32>((void*)m49, 0x6F012C) = t19;
            At<u64>((void*)t15, 0x0) = 0x0;
            At<u64>((void*)t15, 0x8) = 0x1FFFF0001FFFF;
        }
    }
    return m49;
}
