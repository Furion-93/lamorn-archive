// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");

struct Obj5210C0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x528];
    u64 mUnk568;  // 0x568
    u64 mUnk570;  // 0x570
};

struct Ret5210C0 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

Ret5210C0 Fn_71005210C0(Obj5210C0* self, u8* a1) __asm__("Fn_71005210C0");

// 0x71005210C0
Ret5210C0 Fn_71005210C0(Obj5210C0* self, u8* a1) {
    Ret5210C0 ret;
    u64 v0 = self->mUnk30;
    u64 v1 = self->mUnk38;
    void* m10;
    void* m41;
    if (v0 == v1) {
        m10 = a1;
        goto tail0;
    }
    {
        u64 v2 = At<u64>(a1, 0x0);
        u64 l0 = v0;
        for (;;) {
            u64 v3 = At<u64>((void*)l0, 0x10);
            u64 v4 = At<u64>((void*)v3, 0x10);
            if (v4 == v2) {
                u64 v5 = At<u64>((void*)v3, 0x18);  // warm 10
                u64 v6 = At<u64>(a1, 0x8);  // warm 10
                if (v5 != v6) {  // warm 10
                    goto tail1;
                } else {  // warm 10
                    u64 v7 = At<u64>((void*)l0, 0x18);
                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    ret.mUnk00 = v3;
                    At<u64>(&ret, 0x8) = v7;
                    break;
                }
            } else {
                goto tail1;
            }
            tail1:;
            {
                u64 v8 = At<u64>((void*)l0, 0x8);
                if (v8 != v1) {
                    l0 = v8;
                    continue;
                } else {
                    m10 = a1;
                    goto tail0;
                }
            }
        }
        m41 = (G_7101825338 + 0x8);
        goto tail3;
    }
    tail0:;
    {
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v9 = self->mUnk570;
        u64 v10 = self->mUnk568;
        void* m33;
        if (v10 == v9) {
            goto tail4;
        }
        {
            u64 v11 = At<u64>((void*)m10, 0x0);
            void* m23;
            u64 l1 = v10;
            for (;;) {  // warm
                u64 v12 = At<u64>((void*)l1, 0x10);  // cold
                u64 v13 = At<u64>((void*)v12, 0x10);  // cold
                if (v13 == v11) {  // cold
                    u64 v14 = At<u64>((void*)v12, 0x18);  // cold
                    u64 v15 = At<u64>((void*)m10, 0x8);  // cold
                    if (v14 != v15) {  // cold
                        goto tail5;  // cold
                    } else {
                        u64 v16 = At<u64>((void*)l1, 0x18);  // cold
                        ret.mUnk00 = v12;  // cold
                        At<u64>(&ret, 0x8) = v16;  // cold
                        m23 = (u8*)v16 + 0x8;  // cold
                        break;  // cold
                    }
                } else {
                    goto tail5;  // cold
                }
                tail5:;  // cold
                {
                    u64 v17 = At<u64>((void*)l1, 0x8);  // cold
                    if (v17 != v9) {  // cold
                        l1 = v17;  // cold
                        continue;  // cold
                    } else {
                        goto tail4;  // cold
                    }
                }
            }
            m33 = m23;
            goto tail7;
        }
        tail4:;
        {
            ret.mUnk00 = 0x0;
            At<void*>(&ret, 0x8) = G_7101825338;
            m33 = (G_7101825338 + 0x8);
        }
        tail7:;
        m41 = m33;
    }
    tail3:;
    __atomic_add_fetch((u32*)((u8*)m41), 0x1u, __ATOMIC_ACQ_REL);
    ReleaseRef(G_7101825338);
    return ret;
}
