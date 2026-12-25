// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj284920 {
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

u32 Fn_7100284920(Obj284920* self, u8* a1) __asm__("Fn_7100284920");

// 0x7100284920
u32 Fn_7100284920(Obj284920* self, u8* a1) {
    u64 v0 = self->mUnk30;
    u64 v1 = self->mUnk38;
    void* m2;
    if ((u8*)v0 == (u8*)v1) {
        m2 = a1;
        goto tail0;
    } else {
        u64 v2 = At<u64>(a1, 0x0);
        u64 l0 = v0;
        for (;;) {
            u64 v3 = At<u64>((void*)l0, 0x10);
            u64 v4 = At<u64>((void*)v3, 0x78);
            u64 t1 = (u64)((u64)((u64)v4 + 0xC8));
            if (!((v4 != 0x0ull)))  // cold
                t1 = (u64)((u64)((u64)(v3 + 0x3CD0ull)));  // cold
            u64 v5 = At<u64>((void*)t1, 0x0);
            if ((u8*)v5 == (u8*)v2) {
                u64 v6 = At<u64>((void*)t1, 0x8);
                u64 v7 = At<u64>(a1, 0x8);
                if ((u8*)v6 != (u8*)v7) {
                    goto tail1;
                } else {
                    return 0x1;
                }
            } else {
                goto tail1;
            }
            tail1:;
            {
                u64 v8 = At<u64>((void*)l0, 0x8);
                if ((u8*)v8 != (u8*)v1) {
                    l0 = v8;
                    continue;
                } else {
                    m2 = a1;
                    goto tail0;
                }
            }
        }
    }
    tail0:;
    {
        u64 v9 = self->mUnk570;
        u64 v10 = self->mUnk568;
        if ((u8*)v10 == (u8*)v9) {
            goto tail4;
        } else {
            u64 v11 = At<u64>((void*)m2, 0x0);
            u64 l1 = v10;
            for (;;) {
                u64 v12 = At<u64>((void*)l1, 0x10);
                u64 v13 = At<u64>((void*)v12, 0x78);
                u64 t3 = (u64)((u64)((u64)v13 + 0xC8));
                if (!((v13 != 0x0ull)))  // cold
                    t3 = (u64)((u64)((u64)(v12 + 0x3CD0ull)));  // cold
                u64 v14 = At<u64>((void*)t3, 0x0);
                if ((u8*)v14 == (u8*)v11) {
                    u64 v15 = At<u64>((void*)t3, 0x8);
                    u64 v16 = At<u64>((void*)m2, 0x8);
                    if ((u8*)v15 != (u8*)v16) {
                        goto tail5;
                    } else {
                        return 0x1;
                    }
                } else {
                    goto tail5;
                }
                tail5:;
                {
                    u64 v17 = At<u64>((void*)l1, 0x8);
                    if ((u8*)v17 != (u8*)v9) {
                        l1 = v17;
                        continue;
                    } else {
                        goto tail4;
                    }
                }
            }
        }
        tail4:;
        {
            u64 v18 = self->mUnkAA8;
            u64 v19 = self->mUnkAA0;
            if ((u8*)v19 == (u8*)v18) {
                goto tail8;
            } else {
                u64 v20 = At<u64>((void*)m2, 0x0);
                u64 l2 = v19;
                for (;;) {
                    u64 v21 = At<u64>((void*)l2, 0x10);
                    u64 v22 = At<u64>((void*)v21, 0x78);
                    u64 t5 = (u64)((u64)((u64)v22 + 0xC8));
                    if (!((v22 != 0x0ull)))  // cold
                        t5 = (u64)((u64)((u64)(v21 + 0x3CD0ull)));  // cold
                    u64 v23 = At<u64>((void*)t5, 0x0);
                    if ((u8*)v23 == (u8*)v20) {
                        u64 v24 = At<u64>((void*)t5, 0x8);
                        u64 v25 = At<u64>((void*)m2, 0x8);
                        if ((u8*)v24 != (u8*)v25) {
                            goto tail9;
                        } else {
                            return 0x1;
                        }
                    } else {
                        goto tail9;
                    }
                    tail9:;
                    {
                        u64 v26 = At<u64>((void*)l2, 0x8);
                        if ((u8*)v26 != (u8*)v18) {
                            l2 = v26;
                            continue;
                        } else {
                            goto tail8;
                        }
                    }
                }
            }
            tail8:;
            {
                return 0x0;
            }
        }
    }
}
