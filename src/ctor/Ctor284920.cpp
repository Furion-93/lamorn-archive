// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj284920 {
    u8 mPad00[0x30];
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
    u8* v1 = (u8*)self->mUnk38;
    void* m2;
    if ((u8*)v0 == v1) {
        m2 = a1;
        goto tail0;
    } else {
        u8* v2 = At<u8*>(a1, 0);
        u64 l0 = v0;
        for (;;) {
            u64 v3 = At<u64>(l0, 0x10);
            u64 v4 = At<u64>(v3, 0x78);
            u64 t1 = (u64)((u64)((u64)v4 + 0xC8));
            if (!((v4 != 0)))  // cold
                t1 = (u64)((u64)((u64)(v3 + 0x3CD0ull)));  // cold
            if (At<u8*>(t1, 0) == v2) {
                if (At<u8*>(t1, 0x8) != At<u8*>(a1, 0x8)) {
                    goto tail1;
                } else {
                    return 1;
                }
            } else {
                goto tail1;
            }
            tail1:;
            {
                u64 v8 = At<u64>(l0, 0x8);
                if ((u8*)v8 != v1) {
                    l0 = v8;
                    continue;
                }
                m2 = a1;
                goto tail0;
            }
        }
    }
    tail0:;
    {
        u8* v9 = (u8*)self->mUnk570;
        u64 v10 = self->mUnk568;
        if ((u8*)v10 == v9) {
            goto tail4;
        } else {
            u8* v11 = At<u8*>(m2, 0);
            u64 l1 = v10;
            for (;;) {
                u64 v12 = At<u64>(l1, 0x10);
                u64 v13 = At<u64>(v12, 0x78);
                u64 t3 = (u64)((u64)((u64)v13 + 0xC8));
                if (!((v13 != 0)))  // cold
                    t3 = (u64)((u64)((u64)(v12 + 0x3CD0ull)));  // cold
                if (At<u8*>(t3, 0) == v11) {
                    if (At<u8*>(t3, 0x8) != At<u8*>(m2, 0x8)) {
                        goto tail5;
                    } else {
                        return 1;
                    }
                } else {
                    goto tail5;
                }
                tail5:;
                {
                    u64 v17 = At<u64>(l1, 0x8);
                    if ((u8*)v17 != v9) {
                        l1 = v17;
                        continue;
                    }
                    goto tail4;
                }
            }
        }
        tail4:;
        {
            u8* v18 = (u8*)self->mUnkAA8;
            u64 v19 = self->mUnkAA0;
            if ((u8*)v19 == v18) {
                goto tail8;
            } else {
                u8* v20 = At<u8*>(m2, 0);
                u64 l2 = v19;
                for (;;) {
                    u64 v21 = At<u64>(l2, 0x10);
                    u64 v22 = At<u64>(v21, 0x78);
                    u64 t5 = (u64)((u64)((u64)v22 + 0xC8));
                    if (!((v22 != 0)))  // cold
                        t5 = (u64)((u64)((u64)(v21 + 0x3CD0ull)));  // cold
                    if (At<u8*>(t5, 0) == v20) {
                        if (At<u8*>(t5, 0x8) != At<u8*>(m2, 0x8)) {
                            goto tail9;
                        } else {
                            return 1;
                        }
                    } else {
                        goto tail9;
                    }
                    tail9:;
                    {
                        u64 v26 = At<u64>(l2, 0x8);
                        if ((u8*)v26 != v18) {
                            l2 = v26;
                            continue;
                        }
                        goto tail8;
                    }
                }
            }
            tail8:;
            {
                return 0;
            }
        }
    }
}
