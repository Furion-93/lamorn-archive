// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182B458[] __asm__("g_710182B458") __attribute__((aligned(8)));
extern u8 G_710182B460[] __asm__("g_710182B460") __attribute__((aligned(8)));
extern u8 G_710182B468[] __asm__("g_710182B468") __attribute__((aligned(8)));
u64 Fn_7100B79BC8(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100B79BC8");
u64 Fn_HeapImpl_Free(u64, void*) __asm__("_ZN8HeapImpl4FreeEPv");

struct Obj4AD50 {
    u8 mData[1];
};

u64 Get4AD50(Obj4AD50* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("_Z6FsFreePvm");

// 0x710004AD50
u64 Get4AD50(Obj4AD50* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = At<u64>(G_710182B458, 0);
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x10);
    if (v2 == 0) {
        goto tail0;
    } else {
        u64 l0 = v2;
        for (;;) {
            u64 v3 = At<u64>((void*)l0, 0x0);
            if (v3 > (u64)(u64)self) {
                goto tail1;
            } else {
                u64 v4 = At<u64>((void*)l0, 0x8);
                if (v4 <= (u64)(u64)self) {
                    goto tail1;
                } else {
                    return Fn_HeapImpl_Free(v1, self);
                }
            }
            tail1:;
            {
                u64 v5 = At<u64>((void*)l0, 0x10);
                if (v5 != 0) {
                    l0 = v5;
                    continue;
                } else {
                    goto tail0;
                }
            }
        }
    }
    tail0:;
    {
        u64 v6 = At<u64>(G_710182B460, 0);  // cold
        u64 v7 = At<u64>((void*)v6, 0x0);  // cold
        u64 v8 = At<u64>((void*)v7, 0x10);  // cold
        if (v8 == 0) {  // cold
            goto tail4;
        } else {  // cold
            u64 l1 = v8;
            for (;;) {
                u64 v9 = At<u64>((void*)l1, 0x0);
                if (v9 > (u64)(u64)self) {
                    goto tail5;
                } else {
                    u64 v10 = At<u64>((void*)l1, 0x8);
                    if (v10 > (u64)(u64)self) {
                        return Fn_HeapImpl_Free(v7, self);
                    } else {
                        goto tail5;
                    }
                }
                tail5:;
                {
                    u64 v11 = At<u64>((void*)l1, 0x10);
                    if (v11 != 0) {
                        l1 = v11;
                        continue;
                    } else {
                        goto tail4;
                    }
                }
            }
        }
        tail4:;  // cold
        {
            u64 v12 = At<u64>(G_710182B468, 0);
            u64 v13 = At<u64>((void*)v12, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x10);
            if (v14 == 0) {
                goto tail8;
            } else {
                u64 l2 = v14;
                for (;;) {
                    u64 v15 = At<u64>((void*)l2, 0x0);
                    if (v15 > (u64)(u64)self) {
                        goto tail9;
                    } else {
                        u64 v16 = At<u64>((void*)l2, 0x8);
                        if (v16 > (u64)(u64)self) {
                            return Fn_HeapImpl_Free(v13, self);
                        } else {
                            goto tail9;
                        }
                    }
                    tail9:;
                    {
                        u64 v17 = At<u64>((void*)l2, 0x10);
                        if (v17 != 0) {
                            l2 = v17;
                            continue;
                        } else {
                            goto tail8;
                        }
                    }
                }
            }
            tail8:;
            {
                u64 v18 = At<u64>(G_710182B468, 0x8);
                return Fn_7100B79BC8(v18, self, f0, f1, f2, f3, f4, f5, f6, f7);
            }
        }
    }
}
