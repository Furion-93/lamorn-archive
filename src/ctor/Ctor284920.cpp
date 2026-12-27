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
[[gnu::cold]] u32 Fn_7100284920(Obj284920* self, u8* a1) {  // hot
    u8* v1 = (u8*)self->mUnk38;
    void* m2;
    if ((u8*)(u64)(self->mUnk30) == v1) {
        m2 = a1;
        goto tail0;
    } else {
        u64 l0 = (u64)(self->mUnk30);
        for (;;) {
            u64 v3 = At<u64>(l0, 0x10);  // count 100000
            u64 t1 = (u64)((u64)((u64)At<u64>(v3, 0x78) + 0xC8));  // count 100000
            if (!((At<u64>(v3, 0x78) != 0)))  // count 100000
                t1 = (u64)((u64)((u64)(0x3CD0ull + v3)));  // cold
            if (At<u8*>(t1, 0) == At<u8*>(a1, 0)) {  // cold
                if (At<u8*>(t1, 0x8) != At<u8*>(a1, 0x8)) {
                    goto tail1;  // count 100000
                } else {
                    return 1;  // count 100000
                }
            } else {
                goto tail1;  // count 100000
            }
            tail1:;
            {
                u64 v8 = At<u64>(l0, 0x8);  // count 100000
                if ((u8*)v8 != v1) {  // count 100000
                    l0 = v8;  // count 100000
                    continue;  // count 100000
                }
                m2 = a1;  // count 100000
                goto tail0;  // count 100000
            }
        }
    }
    tail0:;
    {
        u8* v9 = (u8*)self->mUnk570;  // count 100
        if ((u8*)(u64)(self->mUnk568) == v9) {  // count 100
            goto tail4;  // count 100
        } else {
            u8* v11 = At<u8*>(m2, 0);  // count 100
            u64 l1 = (u64)(self->mUnk568);  // count 100
            for (;;) {  // count 100
                u64 v13 = At<u64>(At<u64>(l1, 0x10), 0x78);  // count 100
                u64 t3 = (u64)((u64)((u64)v13 + 0xC8));  // count 100
                if (!((v13 != 0)))  // count 100
                    t3 = (u64)((u64)((u64)(At<u64>(l1, 0x10) + 0x3CD0ull)));  // count 100
                if (At<u8*>(t3, 0) == v11) {  // count 100
                    if (At<u8*>(t3, 0x8) != At<u8*>(m2, 0x8)) {  // count 3000
                        goto tail5;  // count 100
                    } else {
                        return 1;  // count 100
                    }
                } else {
                    goto tail5;  // count 100
                }
                tail5:;
                {
                    u64 v17 = At<u64>(l1, 0x8);  // count 100000
                    if ((u8*)v17 != v9) {  // count 100000
                        l1 = v17;  // count 100
                        continue;  // count 100
                    }
                    goto tail4;  // count 100
                }
            }
        }
        tail4:;
        {
            u8* v18 = (u8*)self->mUnkAA8;  // count 100
            u64 v19 = self->mUnkAA0;  // count 100
            if ((u8*)v19 == v18) {  // count 100
                goto tail8;  // count 100
            } else {
                for (;;) {  // count 100
                    u64 v21 = At<u64>(v19, 0x10);  // count 100
                    u64 t5 = (u64)((u64)((u64)At<u64>(v21, 0x78) + 0xC8));  // count 100
                    if (!((At<u64>(v21, 0x78) != 0)))  // count 100
                        t5 = (u64)((u64)((s64)(v21 + 0x3CD0ull)));  // count 1
                    if (At<u8*>(t5, 0) == At<u8*>(m2, 0)) {  // count 1
                        if (At<u8*>(t5, 0x8) != At<u8*>(m2, 0x8)) {  // count 100
                            goto tail9;  // count 100
                        } else {
                            return 1;  // count 100
                        }
                    } else {
                        goto tail9;  // count 100
                    }
                    tail9:;
                    {
                        u64 v26 = At<u64>(v19, 0x8);  // count 3000
                        auto lhs = (u8*)v26;  // count 3000
                        auto rhs = v18;  // count 3000
                        if (lhs != rhs) {  // count 3000
                            v19 = v26;  // count 100
                            continue;  // count 100
                        }
                        goto tail8;  // count 100
                    }
                }
            }
            tail8:;
            {
                return 0;  // count 100
            }
        }
    }
}
