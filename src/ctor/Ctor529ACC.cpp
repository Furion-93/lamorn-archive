// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 G_71013ABF4A[] __asm__("g_71013ABF4A");  // "NVNmappingRequest"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101823370[];  // GOT entry 0x7101823370
extern ENGINE_API u8 Got_7101823500[];  // GOT entry 0x7101823500
u64 AllocTagged(u64, u32, u32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");

struct Obj529ACC {
    u8 mPad00[0x38];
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
        u8* v0 = (u8*)self->mUnk38;
        if (v0 == 0) {
            goto tail1;
        } else {
            u64 v1 = At<u64>(v0, 0x80);
            if (v1 == 0) {
                goto tail1;
            } else {
                u64 t0 = (u64)((u64)a2 + ((u64)a2 << 2));
                u64 t1 = t0 << 3;
                u64 m12;
                u64 m11;
                if ((u64)a2 > 0xFull) {
                    u64 r0 = AllocTagged(t1, 0, 1, 8, kAllocTag, G_71013ABF4A);  // cold
                    m12 = r0;  // cold
                    m11 = r0;  // cold
                } else {
                    m12 = (u64)((u8*)__builtin_alloca((t1 + 0xFull) & 0xFFFFFFFFFFFFFFF0ull));
                    m11 = 0;
                }
                u8* v2 = (u8*)((u64)Got_7101823500);
                u32 m35;
                u64 l3 = 0;
                u64 l4 = a2;
                for (;;) {
                    u8* t8 = (u8*)((u64)((u64)a1 + l3));
                    u64 nl3 = (u64)l3 + 0x28;
                    u8* t4 = (u8*)((u64)(a1) + l3);
                    u8* v3 = At<u8*>(t4, 0);
                    u64 m24;
                    if (v3 == 0) {
                        u8* t5 = (u8*)((u64)((u8*)m12) + l3);
                        At<u64>(t5, 0) = 0;
                        m24 = 0;
                        goto tail2;
                    } else {
                        u64 v4 = At<u64>(v3, 0xB8);
                        if (v4 == 0) {
                            m35 = 0;  // cold
                            break;
                        } else {
                            u8* v5 = At<u8*>(v4, 0);
                            u64 v6 = At<u64>(v5, 0x10);
                            u64 r1 = ((u64 (*)(u64))v6)(v4);
                            u8* t6 = (u8*)((u64)((u8*)m12) + l3);
                            At<u64>(t6, 0) = r1;
                            u64 r2 = ((u64 (*)(u64))VtableEntry(v4, 0x50))(v4);
                            m24 = r2;
                            goto tail2;
                        }
                    }
                    tail2:;
                    {
                        u8* t7 = (u8*)(m12 + l3);
                        At<u64>(t7, 0x8) = m24;
                        u64 v9 = At<u64>(v0, 0x80);
                        u8* v10 = At<u8*>(v9, 0);
                        u64 r3 = ((u64 (*)(u64))At<u64>(v10, 0x50))(v9);
                        At<u64>(t7, 0x10) = At<u64>(t8, 0x8) + r3;
                        u64 v13 = At<u64>(t8, 0x20);
                        At<u64>(t7, 0x18) = v13;
                        u64 v14 = self->mUnk38;
                        u32 r4 = ((u32 (*)(u64))At<u64>(v2, 0))(v14);
                        u64 t10 = l4 - 1;
                        At<u32>(t7, 0x20) = r4;
                        if (l4 == 1) {
                            u64 v16 = At<u64>(v0, 0x80);
                            u8* v17 = At<u8*>(v16, 0);
                            u64 v18 = At<u64>(v17, 0x10);
                            u64 r5 = ((u64 (*)(u64))v18)(v16);
                            u64 v20 = At<u64>((u8*)((u64)Got_7101823370), 0);
                            u32 r6 = ((u32 (*)(u64, u64, u64))v20)(r5, (u64)(u32)a2, m12);
                            u32 t11 = (u32)(((u32)(r6 & 0xFFu) != 0) ? 1 : 0);
                            m35 = t11;
                            break;
                        }
                        l3 = nl3;
                        l4 = t10;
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
        m143 = 0;
        goto tail5;
    }
    tail0:;
    {
        m143 = 1;
    }
    tail5:;
    return m143;
}
