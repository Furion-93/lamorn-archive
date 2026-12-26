// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 CopyNode(u64, u64, u64, u64) __asm__("Fn_7100365AC4");

struct ObjB90B20 {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

u32 InitB90B20(ObjB90B20* self, u64 a1, u64 a2, u64 a3);

// 0x7100B90B20
u32 InitB90B20(ObjB90B20* self, u64 a1, u64 a2, u64 a3) {
    u64 v0 = self->mUnk18;
    u64 m14;
    if (v0 == 0) {
        m14 = v0;
    } else {
        u64 v1 = At<u64>(v0, 0x10);
        u32 v2 = At<u8>(v1, 0x28);
        u32 m11;
        if (((v2 >> 1) & 1) != 0) {
            u64 v3 = At<u64>(v1, 0x10);
            u64 r0 = CopyNode(v0, a1, (u64)(u32)a2, (u64)(u32)a3);
            ((void (*)(u64, u64, u64))VtableEntry(r0, 0x120))(r0, a1, v3);
            if (v3 != 0) {
                u64 v6 = At<u64>(v3, 0x10);
                if (v6 != 0) {
                    u32 v7 = At<u32>(v6, 0x18);
                    if (!((s32)v7 < (s32)1)) {
                        u64 l0 = 0;
                        u64 l1 = (u64)v7;
                        for (;;) {
                            u64 v8 = At<u64>(v6, 0x20);
                            u64 t0 = (u64)&((u64*)(v8))[l0];
                            u64 v9 = At<u64>(t0, 0);
                            u64 m0;
                            if (v9 != v0) {
                                m0 = l1;
                            } else {
                                u64 t1 = (u64)((u8*)v8) + (l0 << 3);
                                At<u64>(t1, 0) = r0;
                                m0 = (u64)At<u32>(v6, 0x18);
                            }
                            if ((s64)(u64)((u8*)l0 + 0x1) < (s64)(u64)(s32)(u32)m0) {
                                l0 = (u64)l0 + 0x1;
                                l1 = m0;
                                continue;
                            }
                            break;
                        }
                    }
                }
            }
            self->mUnk18 = r0;
            m11 = 1;
        } else {
            u32 m8;
            if (((v2 >> 0) & 1) == 0) {
                u64 v12 = At<u64>(At<u64>(v0, 0), 0x160);
                u64 r2 = ((u64 (*)(u64, u64, u64, u64, u32))v12)(v0, a1, (u64)(u32)a2, (u64)(u32)a3, 0);
                u32 m5 = (((u32)r2 >> 0) & 1) == 0 ? 0 : 1;
                m8 = m5;
            } else {
                m8 = 0;
            }
            m11 = m8;
        }
        m14 = (u64)m11;
    }
    u64 v13 = self->mUnk30;
    u64 m29;
    if (v13 == 0) {
        m29 = m14;
    } else {
        u64 v14 = At<u64>(v13, 0x10);
        u32 v15 = At<u8>(v14, 0x28);
        u64 m26;
        if (((v15 >> 1) & 1) != 0) {
            u64 v16 = At<u64>(v14, 0x10);
            u64 r3 = CopyNode(v13, a1, (u64)(u32)a2, (u64)(u32)a3);
            ((void (*)(u64, u64, u64))VtableEntry(r3, 0x120))(r3, a1, v16);
            if (v16 != 0) {
                u64 v19 = At<u64>(v16, 0x10);
                if (v19 != 0) {
                    u32 v20 = At<u32>(v19, 0x18);
                    if (!((s32)v20 < (s32)1)) {
                        u64 l2 = 0;
                        u64 l3 = (u64)v20;
                        for (;;) {
                            u64 v21 = At<u64>(v19, 0x20);
                            u64 t2 = (u64)((u8*)v21) + (l2 << 3);
                            u64 v22 = At<u64>(t2, 0);
                            u64 m15;
                            if (v22 != v13) {
                                m15 = l3;
                            } else {
                                u64 t3 = (u64)((u8*)v21) + (l2 << 3);
                                At<u64>(t3, 0) = r3;
                                m15 = (u64)At<u32>(v19, 0x18);
                            }
                            if ((s64)(u64)((u8*)l2 + 0x1) < (s64)(u64)(s32)(u32)m15) {
                                l2 = (u64)l2 + 0x1;
                                l3 = m15;
                                continue;
                            }
                            break;
                        }
                    }
                }
            }
            self->mUnk30 = r3;
            m26 = 1;
        } else {
            u64 m23;
            if (((v15 >> 0) & 1) == 0) {
                u64 v25 = At<u64>(At<u64>(v13, 0), 0x160);
                u64 r5 = ((u64 (*)(u64, u64, u64, u64, u32))v25)(v13, a1, (u64)(u32)a2, (u64)(u32)a3, 0);
                u64 m20 = (((u32)r5 >> 0) & 1) == 0 ? m14 : 1;
                m23 = m20;
            } else {
                m23 = m14;
            }
            m26 = m23;
        }
        m29 = m26;
    }
    u64 v26 = self->mUnk28;
    u64 m35;
    if (v26 == 0) {
        m35 = m29;
    } else {
        u32 v28 = At<u8>(At<u64>(v26, 0x10), 0x28);
        u64 m32;
        if (((v28 >> 0) & 1) != 0) {
            m32 = m29;
        } else {
            u64 v30 = At<u64>(At<u64>(v26, 0), 0x160);
            u64 r6 = ((u64 (*)(u64, u64, u64, u64, u32))v30)(v26, a1, (u64)(u32)a2, (u64)(u32)a3, 0);
            u32 t4 = (u32)(((u32)((u32)r6 & 1) == 0) ? (u32)m29 : 0 + 1);
            m32 = (u64)t4;
        }
        m35 = m32;
    }
    return (u32)m35;
}
