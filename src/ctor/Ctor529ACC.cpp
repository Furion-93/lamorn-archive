// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013ABF4A[] __asm__("g_71013ABF4A");  // "NVNmappingRequest"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101823370[];  // GOT entry 0x7101823370
extern ENGINE_API u8 Got_7101823500[];  // GOT entry 0x7101823500
u64 Fn_AllocTagged(u64, u32, u32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");

struct Obj529ACC {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
};

u32 Fn_7100529ACC(Obj529ACC* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_7100529ACC");

// 0x7100529ACC
u32 Fn_7100529ACC(Obj529ACC* self, u8* a1, u64 a2, f32 f0) {
    u32 m143;
    if ((u64)a2 == 0) {
        goto tail0;
    }
    {
        u64 v0 = self->mUnk38;
        if (v0 == 0) {
            goto tail1;
        } else {
            u64 v1 = At<u64>((void*)v0, 0x80);
            if (v1 == 0) {
                goto tail1;
            } else {
                u64 t0 = (u64)((u64)a2 + ((u64)a2 << 2));
                u64 t1 = (u64)(t0 << 3);
                u64 m12;
                u64 m11;
                if ((u64)a2 > 0xFull) {
                    u64 r0 = Fn_AllocTagged(t1, 0x0, 0x1, 0x8, G_71013B3A56, G_71013ABF4A);  // cold
                    m12 = r0;  // cold
                    m11 = r0;  // cold
                } else {
                    u64 t2 = (u64)(t1 + 0xFull);
                    u64 t3 = (u64)(t2 & 0xFFFFFFFFFFFFFFF0ull);
                    u8* vla0 = (u8*)__builtin_alloca(t3);
                    m12 = (u64)(u64)vla0;
                    m11 = 0x0;
                }
                u64 v2 = (u64)Got_7101823500;
                u32 m35;
                u64 l3 = 0x0;
                u64 l4 = a2;
                for (;;) {
                    u64 t8 = (u64)((u64)(u64)a1 + l3);
                    u64 nl3 = (u64)((u64)l3 + 0x28);
                    u64 t4 = (u64)(a1) + l3;
                    u64 v3 = At<u64>((void*)t4, 0x0);
                    u64 m24;
                    if (v3 == 0) {
                        u64 t5 = (u64)((u8*)m12) + l3;
                        At<u64>((void*)t5, 0x0) = 0x0;
                        m24 = 0x0;
                        goto tail2;
                    } else {
                        u64 v4 = At<u64>((void*)v3, 0xB8);
                        if (v4 == 0) {
                            m35 = 0x0;  // cold
                            break;
                        } else {
                            u64 v5 = At<u64>((void*)v4, 0x0);
                            u64 v6 = At<u64>((void*)v5, 0x10);
                            u64 r1 = ((u64 (*)(u64))v6)(v4);
                            u64 t6 = (u64)((u8*)m12) + l3;
                            At<u64>((void*)t6, 0x0) = r1;
                            u64 v7 = At<u64>((void*)v4, 0x0);
                            u64 v8 = At<u64>((void*)v7, 0x50);
                            u64 r2 = ((u64 (*)(u64))v8)(v4);
                            m24 = r2;
                            goto tail2;
                        }
                    }
                    tail2:;
                    {
                        u64 t7 = (u64)(m12 + l3);
                        At<u64>((void*)t7, 0x8) = m24;
                        u64 v9 = At<u64>((void*)v0, 0x80);
                        u64 v10 = At<u64>((void*)v9, 0x0);
                        u64 v11 = At<u64>((void*)v10, 0x50);
                        u64 r3 = ((u64 (*)(u64))v11)(v9);
                        u64 v12 = At<u64>((void*)t8, 0x8);
                        u64 t9 = (u64)(v12 + r3);
                        At<u64>((void*)t7, 0x10) = t9;
                        u64 v13 = At<u64>((void*)t8, 0x20);
                        At<u64>((void*)t7, 0x18) = v13;
                        u64 v14 = self->mUnk38;
                        u64 v15 = At<u64>((void*)v2, 0x0);
                        u32 r4 = ((u32 (*)(u64))v15)(v14);
                        u64 t10 = (u64)(l4 - 0x1ull);
                        At<u32>((void*)t7, 0x20) = r4;
                        if (l4 != 0x1ull) {
                            u64 nl4 = t10;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            u64 v16 = At<u64>((void*)v0, 0x80);
                            u64 v17 = At<u64>((void*)v16, 0x0);
                            u64 v18 = At<u64>((void*)v17, 0x10);
                            u64 r5 = ((u64 (*)(u64))v18)(v16);
                            u64 v19 = (u64)Got_7101823370;
                            u64 v20 = At<u64>((void*)v19, 0x0);
                            u32 r6 = ((u32 (*)(u64, u64, u64))v20)(r5, (u64)(u32)a2, m12);
                            u32 t11 = (u32)(((u32)(r6 & 0xFFu) != 0) ? 1 : 0);
                            m35 = t11;
                            break;
                        }
                    }
                }
                if (m11 != 0) {
                    HeapFree((void*)m11);  // warm 1
                }
                if (m35 == 0) {
                    goto tail1;
                } else {
                    goto tail0;
                }
            }
        }
        tail1:;
        {
        }
        m143 = 0x0;
        goto tail5;
    }
    tail0:;
    {
        m143 = 0x1;
    }
    tail5:;
    return m143;
}
