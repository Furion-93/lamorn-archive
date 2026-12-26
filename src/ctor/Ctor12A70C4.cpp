// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj12A70C4;

struct Arg1_12A70C4 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u64 Fn_71012A70C4(Obj12A70C4* self, Arg1_12A70C4* a1) __asm__("Fn_71012A70C4");

// 0x71012A70C4
u64 Fn_71012A70C4(Obj12A70C4* self, Arg1_12A70C4* a1) {
    u8* v0 = (u8*)a1->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m3;
    u64 m10;
    if ((u32)v2 == 0) {
        m3 = v1;
        goto tail0;
    }
    {
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u32 v3 = At<u32>(l0, 0);
            if (v3 == 0xF29B7124u) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t1 = l1 - 4;
                if (l1 == 4) {
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t1;
            }
        }
        m10 = (u64)kNoParam;
        goto tail1;
    }
    tail0:;
    {
        u8* t2 = (u8*)((u64)&((f32*)(v1))[v2]);
        u64 m6;
        if ((u8*)m3 == t2) {
            m6 = (u64)kNoParam;  // cold
        } else {
            u64 t3 = m3 - v1;
            m6 = At<u64>(v0, 0xB0) + t3;
        }
        m10 = m6;
    }
    tail1:;
    u32 v5 = At<u32>(m10, 0);
    u64 m49;
    if ((u32)(v5 + 1) == 0) {
        goto tail2;  // cold
    }
    {
        u64 t5 = (u64)v5 & 0x1FFFFull;
        u8* t7 = (u8*)((u64)&((Elem10*)((u8*)self + 0x570160))[t5]);
        u64 v6 = At<u64>(t7, 0);
        if (v6 == 0) {
            goto tail2;  // cold
        }
        u32 v7 = At<u32>(v6, 0x18);
        if (v7 != v5) {
            goto tail2;  // cold
        }
        if ((At<u8>(v6, 0x1C) & 6) != 2) {
            goto tail2;  // cold
        }
        u8* v9 = At<u8*>(v6, 0);
        u32 r0 = ((u32 (*)(u64))At<u64>(v9, 0x10))(v6);
        if ((u32)r0 != 0xF29B7124u) {
            goto tail2;  // cold
        }
        u8* v11 = At<u8*>(v6, 0);
        u64 r1 = ((u64 (*)(u64))At<u64>(v11, 0x10))(v6);
        if ((u32)r1 != 0xF29B7124u) {
            goto tail2;  // cold
        }
        u32 v13 = At<u32>(v6, 0x178);
        if ((u32)(v13 + 1) == 0) {
            goto tail2;  // cold
        }
        u64 t9 = (u64)v13 & 0x1FFFFull;
        u8* t11 = (u8*)((u64)&((Elem10*)((u8*)self + 0x570160))[t9]);
        u8* v14 = At<u8*>(t11, 0);
        if (v14 == 0) {
            goto tail2;  // cold
        }
        u32 v15 = At<u32>(v14, 0x18);
        if (v15 != v13) {
            goto tail2;  // cold
        }
        if ((At<u8>(v14, 0x1C) & 6) != 2) {
            goto tail2;  // cold
        }
        u64 v17 = At<u64>(v14, 0x20);
        m49 = v17;
        goto tail4;
    }
    tail2:;
    {
        m49 = 0;
    }
    tail4:;
    return m49;
}
