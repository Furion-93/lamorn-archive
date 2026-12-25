// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDEE4E8 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x20];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x8];
    u64 mUnk68;  // 0x68
    u8 mPad70[0x20];
    u8 mUnk90;  // 0x90
    u8 mPad91[0xF];
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x8];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x4C];
    u8 mUnk104;  // 0x104
    u8 mPad105[0x1B];
    u64 mUnk120;  // 0x120
    u8 mPad128[0x8];
    u64 mUnk130;  // 0x130
    u8 mPad138[0x10];
    u8 mUnk148;  // 0x148
    u8 mPad149[0x7];
    u64 mUnk150;  // 0x150
    u8 mPad158[0x8];
    u64 mUnk160;  // 0x160
    u8 mPad168[0x30];
    u8 mUnk198;  // 0x198
    u8 mPad199[0x7];
    u64 mUnk1A0;  // 0x1A0
    u8 mPad1A8[0x8];
    u64 mUnk1B0;  // 0x1B0
    u8 mPad1B8[0x28];
    u8 mUnk1E0;  // 0x1E0
};

u32 GetDEE4E8(ObjDEE4E8* self, u64 a1, u64 a2, u64 a3);

// 0x7100DEE4E8
u32 GetDEE4E8(ObjDEE4E8* self, u64 a1, u64 a2, u64 a3) {
    u64 v0 = self->mUnk30;
    bool m13;
    if (v0 == 0) {
        m13 = 0x0;  // cold
    } else {
        u64 v1 = At<u64>((void*)v0, 0x10);
        u32 v2 = (u32)At<u8>((void*)v1, 0x28);
        bool m6;
        if ((u32)(v2 & 0x3u) != 0) {
            m6 = 0x0;  // cold
        } else {
            u64 v3 = At<u64>((void*)v0, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x160);
            bool r0 = ((bool (*)(u64, u64, u64, u64, u32))v4)(v0, a1, (u64)(u32)a2, (u64)(u32)a3, 0x0);
            m6 = r0;
        }
        m13 = m6;
    }
    u32 v5 = (u32)self->mUnk90;
    u32 v6 = (u32)self->mUnk104;
    u32 v7 = (u32)self->mUnk148;
    u32 v8 = (u32)self->mUnk198;
    u32 v9 = (u32)self->mUnk1E0;
    bool m27;
    if (((v5 >> 0) & 1) == 0) {
        m27 = m13;
    } else {
        u64 v10 = self->mUnk68;
        u32 v11 = (u32)At<u8>((void*)v10, 0x28);
        bool m20;
        if (((v11 >> 0) & 1) != 0) {
            m20 = m13;
        } else {
            u64 v12 = self->mUnk58;
            u64 v13 = At<u64>((void*)v12, 0x160);
            bool r1 = ((bool (*)(void*, u64, u64, u64, u32))v13)((u8*)self + 0x58, a1, (u64)(u32)a2, (u64)(u32)a3, 0x0);
            bool t0 = m13 | r1;
            m20 = t0;
        }
        m27 = m20;
    }
    bool m41;
    if (((v6 >> 6) & 1) == 0) {
        m41 = m27;
    } else {
        u64 v14 = self->mUnkB0;
        u32 v15 = (u32)At<u8>((void*)v14, 0x28);
        bool m34;
        if (((v15 >> 0) & 1) != 0) {
            m34 = m27;
        } else {
            u64 v16 = self->mUnkA0;
            u64 v17 = At<u64>((void*)v16, 0x160);
            bool r2 = ((bool (*)(void*, u64, u64, u64, u32))v17)((u8*)self + 0xA0, a1, (u64)(u32)a2, (u64)(u32)a3, 0x0);
            bool t1 = m27 | r2;
            m34 = t1;
        }
        m41 = m34;
    }
    bool m55;
    if (v7 == 0) {
        m55 = m41;
    } else {
        u64 v18 = self->mUnk130;
        u32 v19 = (u32)At<u8>((void*)v18, 0x28);
        bool m48;
        if (((v19 >> 0) & 1) != 0) {
            m48 = m41;
        } else {
            u64 v20 = self->mUnk120;
            u64 v21 = At<u64>((void*)v20, 0x160);
            bool r3 = ((bool (*)(void*, u64, u64, u64, u32))v21)((u8*)self + 0x120, a1, (u64)(u32)a2, (u64)(u32)a3, 0x0);
            bool t2 = m41 | r3;
            m48 = t2;
        }
        m55 = m48;
    }
    bool m69;
    if (((v8 >> 0) & 1) == 0) {
        m69 = m55;
    } else {
        u64 v22 = self->mUnk160;
        u32 v23 = (u32)At<u8>((void*)v22, 0x28);
        bool m62;
        if (((v23 >> 0) & 1) != 0) {
            m62 = m55;
        } else {
            u64 v24 = self->mUnk150;
            u64 v25 = At<u64>((void*)v24, 0x160);
            bool r4 = ((bool (*)(void*, u64, u64, u64, u32))v25)((u8*)self + 0x150, a1, (u64)(u32)a2, (u64)(u32)a3, 0x0);
            bool t3 = m55 | r4;
            m62 = t3;
        }
        m69 = m62;
    }
    bool m83;
    if (((v9 >> 0) & 1) == 0) {
        m83 = m69;
    } else {
        u64 v26 = self->mUnk1B0;
        u32 v27 = (u32)At<u8>((void*)v26, 0x28);
        bool m76;
        if (((v27 >> 0) & 1) != 0) {
            m76 = m69;
        } else {
            u64 v28 = self->mUnk1A0;
            u64 v29 = At<u64>((void*)v28, 0x160);
            bool r5 = ((bool (*)(void*, u64, u64, u64, u32))v29)((u8*)self + 0x1A0, a1, (u64)(u32)a2, (u64)(u32)a3, 0x0);
            bool t4 = r5 | m69;
            m76 = t4;
        }
        m83 = m76;
    }
    u32 t5 = m83;
    return t5;
}
