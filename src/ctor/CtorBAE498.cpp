// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100284920(void*, void*) __asm__("Fn_7100284920");
u64 Fn_7100E84484(u64) __asm__("Fn_7100E84484");
Result Fn_ResourceRegistry_FindB(void*, void*) __asm__("_ZN16ResourceRegistry5FindBERK10ResourceId");

struct ObjBAE498 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x528];
    u64 mUnk568;  // 0x568
    u64 mUnk570;  // 0x570
    u8 mPad578[0x528];
    u64 mUnkAA0;  // 0xAA0
    u64 mUnkAA8;  // 0xAA8
};

u32 Fn_7100BAE498(ObjBAE498* self, u8* a1) __asm__("Fn_7100BAE498");

// 0x7100BAE498
u32 Fn_7100BAE498(ObjBAE498* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    new ((frame + 0x0)) Result(Fn_ResourceRegistry_FindB(self, (u8*)a1 + 0x8));
    u64 v0 = At<u64>(frame, 0x0);
    u32 m0;
    if (v0 == 0) {
        m0 = 0x0;  // cold
    } else {
        u64 t0 = (u64)((u8*)v0) + 0x3EC9ull;
        u32 v1 = (u32)At<u8>((void*)t0, 0x0);
        u32 t1 = (u32)((v1 != 0x0u) ? 1 : 0);
        m0 = t1;
    }
    u64 v2 = self->mUnk30;
    u64 v3 = self->mUnk38;
    u32 m142;
    if (v2 == v3) {
        goto tail0;
    }
    {
        u64 v4 = At<u64>(a1, 0x8);
        u64 l0 = v2;
        for (;;) {
            u64 v5 = At<u64>((void*)l0, 0x10);
            u64 v6 = At<u64>((void*)v5, 0x78);
            u64 t3 = (u64)((u64)((u64)v6 + 0xC8));
            if (!((v6 != 0x0ull)))  // cold
                t3 = (u64)((u64)((u64)(v5 + 0x3CD0ull)));  // cold
            u64 v7 = At<u64>((void*)t3, 0x0);
            if (v7 == v4) {
                u64 v8 = At<u64>(a1, 0x10);
                u64 v9 = At<u64>((void*)t3, 0x8);
                if (v9 != v8) {
                    goto tail1;
                } else {
                    break;
                }
            } else {
                goto tail1;
            }
            tail1:;
            {
                u64 v10 = At<u64>((void*)l0, 0x8);
                if (v10 != v3) {
                    l0 = v10;
                    continue;
                } else {
                    goto tail0;
                }
            }
        }
        m142 = 0x1;
        goto tail3;
    }
    tail0:;
    {
        u64 v11 = self->mUnk570;
        u64 v12 = self->mUnk568;
        u64 m41;
        u32 m122;
        if (v12 == v11) {
            m41 = 0x0;
            goto tail4;
        }
        {
            if (m0 == 0) {
                u64 v13 = At<u64>(a1, 0x8);
                u64 l1 = v12;
                for (;;) {
                    u64 v14 = At<u64>((void*)l1, 0x10);
                    u64 v15 = At<u64>((void*)v14, 0x78);
                    u64 t5 = (u64)((u64)((u64)v15 + 0xC8));
                    if (!((v15 != 0x0ull)))  // cold
                        t5 = (u64)((u64)((u64)(v14 + 0x3CD0ull)));  // cold
                    u64 v16 = At<u64>((void*)t5, 0x0);
                    if (v16 == v13) {
                        u64 v17 = At<u64>(a1, 0x10);
                        u64 v18 = At<u64>((void*)t5, 0x8);
                        if (v18 != v17) {
                            goto tail6;
                        } else {
                            break;
                        }
                    } else {
                        goto tail6;
                    }
                    tail6:;
                    {
                        u64 v19 = At<u64>((void*)l1, 0x8);
                        if (v19 != v11) {
                            l1 = v19;
                            continue;
                        } else {
                            m41 = 0x0;
                            goto tail4;
                        }
                    }
                }
            } else {
                u64 l2 = v11;
                u64 l3 = v12;
                for (;;) {
                    u64 v20 = At<u64>((void*)l3, 0x10);
                    u64 t6 = (u64)(v20 + 0x3CD0ull);
                    u64 v21 = At<u64>((void*)v20, 0x78);
                    u64 t7 = (u64)((v21 != 0x0ull) ? (u64)((u64)v21 + 0xC8) : t6);
                    u64 v22 = At<u64>(a1, 0x8);
                    u64 v23 = At<u64>((void*)t7, 0x0);
                    u64 m19;
                    if (v23 == v22) {
                        u64 v24 = At<u64>((void*)t7, 0x8);
                        u64 v25 = At<u64>(a1, 0x10);
                        if (v24 != v25) {
                            m19 = v20;
                            goto tail8;
                        } else {
                            u64 r1 = Fn_7100E84484(v20);
                            if ((((u32)r1 >> 0) & 1) == 0) {
                                m19 = r1;
                                goto tail8;
                            } else {
                                break;
                            }
                        }
                    } else {
                        m19 = v20;
                        goto tail8;
                    }
                    tail8:;
                    {
                        u64 v26 = At<u64>((void*)l3, 0x8);
                        if (v26 != l2) {
                            l3 = v26;
                            continue;
                        } else {
                            m41 = m19;
                            goto tail4;
                        }
                    }
                }
            }
            m122 = 0x1;
            goto tail11;
        }
        tail4:;
        {
            u64 v27 = self->mUnkAA8;
            u64 v28 = self->mUnkAA0;
            u32 m103;
            if (v28 == v27) {
                goto tail12;
            }
            {
                u64 l4 = m41;
                u64 l5 = v28;
                for (;;) {
                    u64 v29 = At<u64>((void*)l5, 0x10);
                    u64 t8 = (u64)(v29 + 0x3CD0ull);
                    u64 v30 = At<u64>((void*)v29, 0x78);
                    u64 t9 = (u64)((v30 != 0x0ull) ? (u64)((u64)v30 + 0xC8) : t8);
                    u64 v31 = At<u64>(a1, 0x8);
                    u64 v32 = At<u64>((void*)t9, 0x0);
                    u64 m58;
                    if (v32 == v31) {
                        u64 v33 = At<u64>((void*)t9, 0x8);
                        u64 v34 = At<u64>(a1, 0x10);
                        if (v33 != v34) {
                            m58 = l4;
                            goto tail13;
                        } else {
                            u64 v35 = At<u64>((void*)v29, 0x88);
                            u64 v36 = At<u64>((void*)v35, 0x38);
                            u64 v37 = At<u64>((void*)v36, 0x0);
                            u64 v38 = At<u64>((void*)v37, 0x0);
                            u64 v39 = At<u64>((void*)v38, 0x18);
                            u64 r2 = ((u64 (*)(u64))v39)(v37);
                            u32 t10 = (u32)(s16)(u32)r2;
                            if ((s32)t10 <= (s32)0x0u) {
                                u64 v40 = At<u64>((void*)l5, 0x10);  // cold
                                u64 r3 = Fn_7100284920(self, (u8*)v40 + 0x10);  // cold
                                if ((((u32)r3 >> 0) & 1) != 0) {  // cold
                                    break;
                                } else {
                                    u64 t11 = (u64)((u8*)v40) + 0x3EC9ull;  // cold
                                    u32 v41 = (u32)At<u8>((void*)t11, 0x0);  // cold
                                    if (v41 == 0) {  // cold
                                        m58 = r3;  // cold
                                        goto tail13;  // cold
                                    } else {
                                        break;
                                    }
                                }
                            } else {
                                break;
                            }
                        }
                    } else {
                        m58 = l4;
                        goto tail13;
                    }
                    tail13:;
                    {
                        u64 v42 = At<u64>((void*)l5, 0x8);
                        if (v42 != v27) {
                            u64 nl4 = m58;
                            u64 nl5 = v42;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            goto tail12;
                        }
                    }
                }
                m103 = 0x1;
                goto tail16;
            }
            tail12:;
            {
                m103 = 0x0;
            }
            tail16:;
            m122 = m103;
        }
        tail11:;
        m142 = m122;
    }
    tail3:;
    u64 v43 = At<u64>(frame, 0x8);
    u32 m151;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)v43 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m151 = t13;
    if ((s32)m151 <= (s32)0x0u) {
        u64 v44 = At<u64>(frame, 0x8);  // cold
        u64 v45 = At<u64>((void*)v44, 0x0);  // cold
        u64 v46 = At<u64>((void*)v45, 0x8);  // cold
        ((void (*)(u64))v46)(v44);  // cold
    }
    return m142;
}
