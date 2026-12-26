// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
extern u8 kNoFlagsB[] __asm__("g_71013D20EC");

struct ObjE2EB0 {
    u8 mPad00[0x6F0268];
    u64 mUnk6F0268;  // 0x6F0268
    u8 mPad6F0270[0x28];
    u64 mUnk6F0298;  // 0x6F0298
};

u32 Fn_71000E2EB0(ObjE2EB0* self) __asm__("Fn_71000E2EB0");

// 0x71000E2EB0
u32 Fn_71000E2EB0(ObjE2EB0* self) {
    u8* v0 = (u8*)self->mUnk6F0298;
    u8* v1 = At<u8*>(v0, 0x8);
    u32 v2 = At<u8>(v1, 0x134);
    u8* v3 = At<u8*>(v1, 0x190);
    u32 m82;
    if (v2 == 0 && v3 == 0) {
        goto tail0;
    }
    {
        u32 v4 = At<u32>(v1, 0x70);  // cold
        u32 v5 = At<u8>(v1, 0x74);  // cold
        if (((u32)(v4 + 1) == 0) ? v5 != 0 : 1) {  // cold
            goto tail0;
        }
        u32 m58;  // cold
        if (v3 == 0) {  // cold
            goto tail1;
        } else {  // cold
            u32 v6 = At<u8>(v3, 0x3A0);
            if (((v6 >> 3) & 1) != 0) {
                goto tail0;
            } else {
                goto tail1;
            }
        }
        tail1:;  // cold
        {
            u8* v7 = (u8*)self->mUnk6F0268;
            u32 v8 = At<u32>(v7, 0x94);
            u64 m2;
            if (v8 == 0) {
                m2 = (u64)kNoParam;
            } else {
                u64 v9 = At<u64>(v7, 0x78);
                u64 v10 = At<u64>(v7, 0x80);
                u64 v11 = (u64)(s32)At<u32>(v7, 0x90);
                m2 = v9 + (((v10 < v11) ? v10 : (v10 - v11)) << 2);
            }
            u32 v12 = At<u32>(m2, 0);
            void* m44;
            if ((u32)(v12 + 1) == 0) {
                goto tail3;
            }
            {
                u8* t4 = (u8*)((u64)((u64)self + (((u64)v12 & 0x1FFFFull) << 4)));
                u8* t5 = (u8*)((u64)(t4) + 0x570160ull);
                u64 v13 = At<u64>(t5, 0);
                if (v13 == 0) {
                    goto tail3;
                }
                u32 v14 = At<u32>(v13, 0x18);
                if (v14 != v12) {
                    goto tail3;
                }
                if ((At<u8>(v13, 0x1C) & 6) != 2) {
                    goto tail3;
                }
                u8* v16 = At<u8*>(v13, 0);
                u64 v17 = At<u64>(v16, 0x10);
                u64 r0 = ((u64 (*)(u64))v17)(v13);
                if ((u32)r0 != 0x3BBBE401u) {
                    goto tail3;
                }
                u8* v18 = At<u8*>(v13, 0x30);
                m44 = v18 + 0x18;
                goto tail6;
            }
            tail3:;
            {
                m44 = kNoFlagsB;
            }
            tail6:;
            u8* v19 = At<u8*>(v1, 0x1D0);
            u32 v20 = At<u8>(v19, 0x134);
            u32 m47;
            if (v20 != 0) {
                goto tail7;
            }
            {
                u8* v21 = At<u8*>(v19, 0x190);
                if (v21 == 0) {
                    goto tail7;
                }
                u32 v22 = At<u32>(m44, 0);
                u32 t7 = (u32)(((u32)(At<u32>(v21, 0x710) & v22) == 0) ? 1 : 0);
                m47 = t7;
                goto tail8;
            }
            tail7:;
            {
                m47 = 1;
            }
            tail8:;
            m58 = m47;
        }
        m82 = m58;  // cold
        goto tail9;  // cold
    }
    tail0:;
    {
        m82 = 0;
    }
    tail9:;
    return m82;
}
