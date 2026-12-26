// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 LazyObjectOwner_Get(void*, s32, u64) __asm__("_ZN15LazyObjectOwner3GetEim");

struct Obj42F3AC;

struct Ret42F3AC {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

Ret42F3AC Init42F3AC(Obj42F3AC* self, u8* a1, u8* a2, u32 a3);

// 0x710042F3AC
Ret42F3AC Init42F3AC(Obj42F3AC* self, u8* a1, u8* a2, u32 a3) {
    alignas(4) u8 loc18[4];
    alignas(4) u8 loc1C[0x24];
    Ret42F3AC ret;
    u32 v0 = At<u32>(a2, 0);
    At<u8>(loc18, 0) = 0;
    u32 t0 = (v0 == 0x53424156u) ? 4 : 0xFFFFFFFFu;
    u32 t1 = (v0 == 0x53594156u) ? 0 : t0;
    u32 v1 = At<u8>(a1, 0x29);
    u32 t2 = (v0 == 0x50544156u) ? 2 : t1;
    u32 m6;
    if (v1 == 0) {
        CInputStream_Read(a1, loc18, 1, 0);  // cold
        m6 = At<u8>(loc18, 0);  // cold
    } else {
        u8* v3 = At<u8*>(a1, 0x20);
        u64 v4 = At<u64>(a1, 0x8);
        u64 t3 = (u64)(v3) + v4;
        u32 v5 = At<u8>(t3, 0);
        At<void*>(a1, 0x8) = (u8*)v4 + 0x1;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x1;
        m6 = v5;
    }
    u64 r1 = LazyObjectOwner_Get(self, (u64)t2, 0xFFFF);
    u32 m9;
    if ((u32)a3 != 2) {
        u32 t4 = (u32)a3 - 1;  // cold
        u32 m8;  // cold
        if (t4 > 4) {  // cold
            m8 = 0xFFFFFFFF;  // cold
        } else {
            u32 m7;  // cold
            switch (t4) {  // cold
            case 1:
                {
                    m7 = 0xFFFFFFFF;  // cold
                }
                break;
            case 0:
                {
                    u32 v7 = At<u32>(r1, 0x5C);  // cold
                    m7 = v7;  // cold
                }
                break;
            case 2:
                {
                    u32 v8 = At<u32>(r1, 0x64);  // cold
                    m7 = v8;  // cold
                }
                break;
            case 3:
                {
                    u32 v9 = At<u32>(r1, 0x6C);  // cold
                    m7 = v9;  // cold
                }
                break;
            case 4:
                {
                    m7 = At<u32>(r1, 0x68);  // cold
                }
                break;
            }
            m8 = m7;  // cold
        }
        m9 = m8;  // cold
    } else {
        u32 v11 = At<u32>(r1, 0x60);
        m9 = v11;
    }
    u32 t5 = (t2 & 7) << 26;
    u32 t7 = (u32)((t5 & ~((u32)0x1F << 21)) | (((u32)a3 & 0x1F) << 21));
    u32 t8 = (u32)((t7 & ~((u32)0x3FF << 11)) | (((m9 + m6) & 0x3FF) << 11));
    u32 t9 = t8 | 0x40000000u;
    At<u32>(loc1C, 0) = t9;
    u64 v12 = At<u64>(r1, 0);
    u64 v13 = At<u64>(v12, 0x30);
    u64 r2 = ((u64 (*)(u64, void*))v13)(r1, loc1C);
    ret.mUnk00 = r2;
    return ret;
}
