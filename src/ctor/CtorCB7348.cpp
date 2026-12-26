// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_71006B9CA4(u64) __asm__("Fn_71006B9CA4");
void CopyPairs521250(void*, u32, void*) __asm__("_Z15CopyPairs521250P14PairCopy521250jPK16PairSource521250");

struct ObjCB7348 {
    u8 mPad00[0x787];
    u8 mUnk787;  // 0x787
    u8 mUnk788;  // 0x788
};

struct RetCB7348 {
    u8 mPad0[0x18];
};

RetCB7348 InitCB7348(ObjCB7348* self, u64 a1, u64 a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100CB7348
RetCB7348 InitCB7348(ObjCB7348* self, u64 a1, u64 a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(4) u8 locC[0x44];
    alignas(8) u8 loc0[0xC];
    RetCB7348 ret;
    u64 v0 = (u64)(s32)At<u32>(a3, 0x4);
    At<u32>(locC, 0) = (u32)v0;
    if (!((u32)v0 == 0)) {
        u64 l0 = (u64)((u64)a3 + 0x8);
        u64 l1 = v0;
        u64 l2 = (u64)(locC + 0x4);
        for (;;) {
            u32 v1 = At<u32>((void*)l0, 0);
            u32 v2 = At<u32>((void*)l0, 0x4);
            u64 t0 = (u64)(l1 - 1);
            At<u32>((void*)l2, 0) = v1;
            At<u32>((void*)l2, 0x4) = v2;
            if (l1 == 1) {
                break;
            }
            l0 = (u64)((u64)l0 + 0x8);
            l1 = t0;
            l2 = (u64)((u64)l2 + 0x8);
        }
    }
    u32 m73;
    u32 m72;
    u32 m74;
    f32 m75;
    f32 m76;
    f32 m77;
    f32 m78;
    if (!((u32)a2 != 0x3AC039E3u)) {
        u32 v10 = (u32)self->mUnk788;
        u32 t1 = (u32)((v10 == 0) ? 1 : 3);
        u32 v11 = (u32)self->mUnk787;
        u32 t2 = (u32)((v10 == 0) ? 2 : 4);
        m73 = t1;
        m72 = t2;
        m74 = (u32)(v11 == 0);
        goto tail0;
    }
    {
        f32 m50;
        f32 m51;
        f32 m52;
        f32 m53;
        f32 m28;
        f32 m29;
        f32 m30;
        f32 m31;
        if ((u32)a2 != 0xC4B7BF7Eu) {
            f32 m8;
            f32 m9;
            f32 m10;
            f32 m11;
            if ((u32)a2 != 0x761D4410u) {
                m8 = f0;
                m9 = f1;
                m10 = f2;
                m11 = f3;
            } else {
                u32 v3 = (u32)self->mUnk787;
                u32 v4 = (u32)self->mUnk788;
                if (v3 != 0) {
                    m73 = 2;
                    m72 = 4;
                    m74 = (u32)(v4 == 0);
                    goto tail0;
                }
                if (v4 != 0) {
                    goto tail1;
                }
                new ((loc0 + 0)) Result(Fn_71006B9CA4(1));
                At<u64>(locC, 0xC) = At<u64>(loc0, 0);
                m8 = 0.0f;
                m9 = 0.0f;
                m10 = 0.0f;
                m11 = 0.0f;
            }
            m28 = m8;
            m29 = m9;
            m30 = m10;
            m31 = m11;
        } else {
            u32 v6 = (u32)self->mUnk787;
            u32 v7 = (u32)self->mUnk788;
            if (v6 != 0) {
                m73 = 2;
                m72 = 4;
                m74 = (u32)(v7 == 0);
                goto tail0;
            }
            if (v7 != 0) {
                goto tail1;
            }
            new ((loc0 + 0)) Result(Fn_71006B9CA4(1));
            At<u64>(locC, 0xC) = At<u64>(loc0, 0);
            m28 = 0.0f;
            m29 = 0.0f;
            m30 = 0.0f;
            m31 = 0.0f;
        }
        m50 = m28;
        m51 = m29;
        m52 = m30;
        m53 = m31;
        goto tail2;
        tail1:;
        {
            new ((loc0 + 0)) Result(Fn_71006B9CA4(3));
            At<u64>(locC, 0xC) = At<u64>(loc0, 0);
            m50 = 0.0f;
            m51 = 0.0f;
            m52 = 0.0f;
            m53 = 0.0f;
        }
        tail2:;
        m75 = m50;
        m76 = m51;
        m77 = m52;
        m78 = m53;
        goto tail3;
    }
    tail0:;
    {
        u32 t3 = (u32)((m74 != 0) ? m73 : m72);
        new ((loc0 + 0)) Result(Fn_71006B9CA4((u64)t3));
        At<u64>(locC, 0xC) = At<u64>(loc0, 0);
        m75 = 0.0f;
        m76 = 0.0f;
        m77 = 0.0f;
        m78 = 0.0f;
    }
    tail3:;
    CopyPairs521250(&ret, (u64)(u32)a2, (locC + 0));
    return ret;
}
