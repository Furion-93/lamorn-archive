// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "world/SourceTransform.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 FireConnection(void*, u64, u64, void*,
                   void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct ObjC45B10 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xA0];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x78];
    u32 mUnk148;  // 0x148
    u8 mPad14C[0x38];
    u8 mUnk184;  // 0x184
    u8 mUnk185;  // 0x185
    u8 mPad186[0x2];
    u8 mUnk188;  // 0x188
    u8 mUnk189;  // 0x189
    u8 mUnk18A;  // 0x18A
};

u64 InitC45B10(ObjC45B10* self, u64 a1);

// 0x7100C45B10
u64 InitC45B10(ObjC45B10* self, u64 a1) {
    alignas(8) u8 loc8[0x48];
    u32 v0 = self->mUnk18A;
    u64 m50;
    if (v0 != 0) {
        u8* v1 = (u8*)self->mUnk20;
        self->mUnk18A = 0;
        At<u32>(loc8, 0) = self->mUnk18;
        u64 v3 = At<u64>(v1, 0x38);
        At<u8>(loc8, 0x34) = 1;
        u64 r0 = RawMemcpy(loc8 + 0x4, v3, 0x30);
        At<u64>(loc8, 0x38) = 0;
        At<void*>(loc8, 0x40) = kEmptyOwner;
        ADD_REF_COUNT(kEmptyOwner);
        u8* v4 = (u8*)self->mUnk10;
        u64 v5 = (u64)(s32)At<u32>(v4, 0x30);
        u64 m21;
        if ((u32)v5 == 0) {
            m21 = r0;
        } else {
            u64 v6 = At<u64>(v4, 0x38);
            u64 m13;
            u64 l0 = v6;
            u64 l1 = v5 << 6;
            for (;;) {
                u32 v7 = At<u32>(l0, 0);
                u64 m6;
                if (v7 == 0x43464C8u) {
                    u64 r1 = FireConnection(self, a1, l0, loc8 + 0x38, loc8);
                    m6 = r1;
                } else {
                    m6 = 0;
                }
                u64 t5 = l1 - 0x40ull;
                if (l1 == 0x40ull) {
                    m13 = m6;
                    break;
                }
                l0 = (u64)l0 + 0x40;
                l1 = t5;
            }
            m21 = m13;
        }
        u32 m31 = DROP_REF_COUNT(At<u64>(loc8, 0x40));
        u64 m36;
        if ((s32)m31 > 0) {
            m36 = m21;
        } else {
            u64 v9 = At<u64>(loc8, 0x40);
            u64 r2 = ((u64 (*)(u64))VtableEntry(v9, 0x8))(v9);
            m36 = r2;
        }
        m50 = m36;
    } else {
        m50 = (u64)self;
    }
    u32 v12 = self->mUnk189;
    u64 m115;
    if (v12 != 0) {
        u8* v13 = (u8*)self->mUnk20;
        self->mUnk189 = 0;
        At<u32>(loc8, 0) = self->mUnk18;
        u64 v15 = At<u64>(v13, 0x38);
        At<u8>(loc8, 0x34) = 1;
        u64 r3 = RawMemcpy(loc8 + 0x4, v15, 0x30);
        At<u64>(loc8, 0x38) = 0;
        At<void*>(loc8, 0x40) = kEmptyOwner;
        ADD_REF_COUNT(kEmptyOwner);
        u8* v16 = (u8*)self->mUnk10;
        u64 v17 = (u64)(s32)At<u32>(v16, 0x30);
        u64 m86;
        if ((u32)v17 == 0) {
            m86 = r3;
        } else {
            u64 v18 = At<u64>(v16, 0x38);
            u64 m78;
            u64 l2 = v18;
            u64 l3 = v17 << 6;
            for (;;) {
                u32 v19 = At<u32>(l2, 0);
                u64 m71;
                if (v19 == 0x36FE6A25u) {
                    u64 r4 = FireConnection(self, a1, l2, loc8 + 0x38, loc8);
                    m71 = r4;
                } else {
                    m71 = 0;
                }
                u64 t15 = l3 - 0x40ull;
                if (l3 == 0x40ull) {
                    m78 = m71;
                    break;
                }
                l2 = (u64)l2 + 0x40;
                l3 = t15;
            }
            m86 = m78;
        }
        u32 m96 = DROP_REF_COUNT(At<u64>(loc8, 0x40));
        u64 m101;
        if ((s32)m96 > 0) {
            m101 = m86;
        } else {
            u64 v21 = At<u64>(loc8, 0x40);
            u64 r5 = ((u64 (*)(u64))VtableEntry(v21, 0x8))(v21);
            m101 = r5;
        }
        m115 = m101;
    } else {
        m115 = m50;
    }
    if (self->mUnk185 != 0) {
        goto tail0;
    } else {
        if (self->mUnk188 != 0) {
            goto tail0;
        } else {
            if (self->mUnk184 == 0) {
                goto tail2;
            } else {
                goto tail0;
            }
            tail2:;
            {
                u64 v27 = self->mUnkC8;
                if (v27 == 0) {
                    return v27;
                } else {
                    u64 v29 = (u64)VtableEntry(v27, 0x10);
                    return ((u64 (*)(u64, void*, u64, u64))v29)(v27, (u8*)self + 0xC0, 0, v29);
                }
            }
        }
    }
    tail0:;
    {
        if ((self->mUnk1C & 0xF8u) != 0xD8u) {
            goto tail5;
        } else {
            if (self->mUnk148 == 0) {
                goto tail5;
            } else {
                goto tail6;
            }
            tail6:;
            {
                return m115;
            }
        }
        tail5:;
        {
            u64 v32 = self->mUnkC8;
            if (v32 == 0) {
                return v32;
            } else {
                u64 v34 = (u64)VtableEntry(v32, 0x10);
                return ((u64 (*)(u64, void*, u64, u64))v34)(v32, (u8*)self + 0xC0, 0, v34);
            }
        }
    }
}
