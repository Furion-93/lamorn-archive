// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710182B458[] __asm__("g_710182B458") __attribute__((aligned(8)));
extern u8 G_710182B460[] __asm__("g_710182B460") __attribute__((aligned(8)));
extern u8 G_710182B468[] __asm__("g_710182B468") __attribute__((aligned(8)));
u64 Fn_7100B79BC8(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100B79BC8");
u64 HeapImpl_Free(u64, void*) __asm__("_ZN8HeapImpl4FreeEPv");

struct Obj4AD50;

u64 Get4AD50(Obj4AD50* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("_Z6FsFreePvm");

// 0x710004AD50
u64 Get4AD50(Obj4AD50* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v1 = (u64)VtableEntry(G_710182B458, 0);
    u64 v2 = At<u64>(v1, 0x10);
    if (v2 == 0) {
        goto tail0;
    } else {
        u64 l0 = v2;
        for (;;) {
            if (At<u64>(l0, 0) > (u64)self) {
                goto tail1;
            } else {
                if (At<u64>(l0, 0x8) <= (u64)self) {
                    goto tail1;
                } else {
                    return HeapImpl_Free(v1, self);
                }
            }
            tail1:;
            {
                u64 v5 = At<u64>(l0, 0x10);
                if (v5 != 0) {
                    l0 = v5;
                    continue;
                }
                goto tail0;
            }
        }
    }
    tail0:;
    {
        u64 v7 = (u64)VtableEntry(G_710182B460, 0);  // cold
        u64 v8 = At<u64>(v7, 0x10);  // cold
        if (v8 == 0) {  // cold
            goto tail4;
        } else {  // cold
            u64 l1 = v8;
            for (;;) {
                if (At<u64>(l1, 0) > (u64)self) {
                    goto tail5;
                } else {
                    if (At<u64>(l1, 0x8) > (u64)self) {
                        return HeapImpl_Free(v7, self);
                    }
                    goto tail5;
                }
                tail5:;
                {
                    u64 v11 = At<u64>(l1, 0x10);
                    if (v11 != 0) {
                        l1 = v11;
                        continue;
                    }
                    goto tail4;
                }
            }
        }
        tail4:;  // cold
        {
            u64 v13 = (u64)VtableEntry(G_710182B468, 0);
            u64 v14 = At<u64>(v13, 0x10);
            if (v14 == 0) {
                goto tail8;
            } else {
                u64 l2 = v14;
                for (;;) {
                    if (At<u64>(l2, 0) > (u64)self) {
                        goto tail9;
                    } else {
                        if (At<u64>(l2, 0x8) > (u64)self) {
                            return HeapImpl_Free(v13, self);
                        }
                        goto tail9;
                    }
                    tail9:;
                    {
                        u64 v17 = At<u64>(l2, 0x10);
                        if (v17 != 0) {
                            l2 = v17;
                            continue;
                        }
                        goto tail8;
                    }
                }
            }
            tail8:;
            {
                return Fn_7100B79BC8(At<u64>(G_710182B468, 0x8), self, f0, f1, f2, f3, f4, f5, f6, f7);
            }
        }
    }
}
