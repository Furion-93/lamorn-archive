// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct ObjF81FCC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x224];
    u32 mUnk24C;  // 0x24C
};

u64 InitF81FCC(ObjF81FCC* self, u8* a1);

// 0x7100F81FCC
u64 InitF81FCC(ObjF81FCC* self, u8* a1) {
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = v1 + (v2 << 2);
        u64 m0 = v1 == t0 ? (u64)kNoParam : At<u64>(v0, 0xB0) + (v1 - v1);
        m11 = m0;
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u64 t7 = l1 - 4;
            u64 nl0 = (u64)l0 + 0x4;
            u32 v4 = At<u32>(l0, 0);
            if (v4 == 0x2095A979u) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)kNoParam;
                    break;
                }
                m4 = At<u64>(v0, 0xB0) + (l0 - v1);
                break;
            }
            if (l1 == 4) {
                m4 = (u64)kNoParam;
                break;
            }
            l0 = nl0;
            l1 = t7;
        }
        m11 = m4;
    }
    u32 v6 = At<u32>(m11, 0);
    u64 m33;
    if ((u32)(v6 + 1) == 0) {
        m33 = (u64)self;
    } else {
        u64 t8 = (u64)v6 & 0x1FFFFull;
        u8* t10 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t8]);
        u64 v7 = At<u64>(t10, 0);
        u64 m31;
        if (v7 == 0) {
            m31 = (u64)self;
        } else {
            u32 v8 = At<u32>(v7, 0x18);
            u64 m29;
            if (v8 != v6) {
                m29 = (u64)self;
            } else {
                u32 t11 = At<u8>(v7, 0x1C) & 6;
                u64 m27;
                if (t11 != 2) {
                    m27 = (u64)self;
                } else {
                    u64 r0 = ((u64 (*)(u64))VtableEntry(v7, 0x10))(v7);
                    u64 m25;
                    if ((u32)r0 != 0x2095A979u) {
                        m25 = r0;
                    } else {
                        u8* v12 = At<u8*>(v7, 0);
                        u64 r1 = ((u64 (*)(u64))At<u64>(v12, 0x10))(v7);
                        if ((u32)r1 == 0x2095A979u) {
                            u32 v14 = At<u32>(v7, 0x120);
                            if (!((u32)(v14 + 1) == 0)) {
                                u64 t12 = (u64)v14 & 0x1FFFFull;
                                u8* t14 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t12]);
                                u8* v15 = At<u8*>(t14, 0);
                                if (v15 != 0) {
                                    u32 v16 = At<u32>(v15, 0x18);
                                    if (v16 == v14) {
                                        if ((At<u8>(v15, 0x1C) & 6) == 2) {
                                            u8* v18 = At<u8*>(v15, 0x20);
                                            if (v18 != 0) {
                                                u32 t16 = At<u8>(v18, 0x1C) & 0xF8u;
                                                if (t16 == 0xD8u) {
                                                    u32 v20 = At<u32>(v18, 0x18);
                                                    self->mUnk24C = v20;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        m25 = r1;
                    }
                    m27 = m25;
                }
                m29 = m27;
            }
            m31 = m29;
        }
        m33 = m31;
    }
    return m33;
}
