// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100A1B804(u64) __asm__("Fn_7100A1B804");
u64 FlaggedKeyTable_IsFlagged(u64, void*) __asm__("_ZNK15FlaggedKeyTable9IsFlaggedERKj");
u64 IsIdle2E794C(u64) __asm__("_Z12IsIdle2E794CPK11State2E794C");

struct Obj482C58 {
    u8 mPad00[0x30];
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u8 mPad38[0xC];
    u32 mUnk44;  // 0x44
};

u64 Init482C58(Obj482C58* self, u8* a1);

// 0x7100482C58
u64 Init482C58(Obj482C58* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk44;
    if ((u32)(v0 + 1) != 0) {
        At<void*>(frame, 0x8) = self;  // cold
        u64 t0 = (u64)v0 & 0x1FFFFull;  // cold
        u64 t1 = t0 << 4;  // cold
        u8* t2 = (u8*)((u64)((u8*)a1 + 0x570160) + t1);  // cold
        u64 v1 = At<u64>(t2, 0);  // cold
        u64 m3;  // cold
        if (v1 == 0) {  // cold
            m3 = 0;  // cold
        } else {
            u32 v2 = At<u32>(v1, 0x18);  // cold
            u64 m1;  // cold
            if (v2 != v0) {  // cold
                m1 = 0;  // cold
            } else {
                u32 v3 = At<u8>(v1, 0x1C);  // cold
                u32 t3 = v3 & 6;  // cold
                u64 m0;  // cold
                if (t3 != 2) {  // cold
                    m0 = 0;  // cold
                } else {
                    m0 = v1;  // cold
                }
                m1 = m0;  // cold
            }
            m3 = m1;  // cold
        }
        u8* r0 = (u8*)Fn_7100A1B804(m3);  // cold
        u8* t4 = (u8*)((u64)(r0) + 0x194Cull);  // cold
        u32 v4 = At<u8>(t4, 0);  // cold
        if (v4 == 0) {  // cold
            u8* v5 = At<u8*>(frame, 0x8);  // cold
            u32 v6 = At<u32>(v5, 0x44);  // cold
            u64 m12;  // cold
            if ((u32)(v6 + 1) == 0) {  // cold
                m12 = 0;  // cold
            } else {
                u64 t5 = (u64)v6 & 0x1FFFFull;  // cold
                u64 t6 = t5 << 4;  // cold
                u8* t7 = (u8*)((u64)((u8*)a1 + 0x570160) + t6);  // cold
                u64 v7 = At<u64>(t7, 0);  // cold
                u64 m9;  // cold
                if (v7 == 0) {  // cold
                    m9 = 0;  // cold
                } else {
                    u32 v8 = At<u32>(v7, 0x18);  // cold
                    u64 m7;  // cold
                    if (v8 != v6) {  // cold
                        m7 = 0;  // cold
                    } else {
                        u32 v9 = At<u8>(v7, 0x1C);  // cold
                        u32 t8 = v9 & 6;  // cold
                        u64 m6;  // cold
                        if (t8 != 2) {  // cold
                            m6 = 0;  // cold
                        } else {
                            m6 = v7;  // cold
                        }
                        m7 = m6;  // cold
                    }
                    m9 = m7;  // cold
                }
                m12 = m9;  // cold
            }
            u64 r1 = Fn_7100A1B804(m12);  // cold
            return IsIdle2E794C(r1);  // cold
        } else {
            return 1;  // cold
        }
    } else {
        u32 v10 = self->mUnk34;
        u32 m40;
        if ((u32)(v10 + 1) == 0) {
            m40 = 0;  // cold
        } else {
            u64 t9 = (u64)v10 & 0x1FFFFull;
            u64 t10 = t9 << 4;
            u8* t11 = (u8*)((u64)((u8*)a1 + 0x570160) + t10);
            u8* v11 = At<u8*>(t11, 0);
            u32 m37;
            if (v11 == 0) {
                m37 = 0;  // cold
            } else {
                u32 v12 = At<u32>(v11, 0x18);
                u32 m34;
                if (v12 != v10) {
                    m34 = 0;  // cold
                } else {
                    u32 v13 = At<u8>(v11, 0x1C);
                    u32 t12 = v13 & 6;
                    u32 m31;
                    if (t12 != 2) {
                        m31 = 0;  // cold
                    } else {
                        u32 v14 = self->mUnk30;
                        u32 m30;
                        u64 m28;
                        if ((u32)(v14 + 1) == 0) {
                            m30 = 0;  // cold
                            m28 = (u64)self;  // cold
                        } else {
                            u64 t13 = (u64)v14 & 0x1FFFFull;
                            u64 t14 = t13 << 4;
                            u8* t15 = (u8*)((u64)((u8*)a1 + 0x570160) + t14);
                            u64 v15 = At<u64>(t15, 0);
                            u32 m27;
                            u64 m25;
                            if (v15 == 0) {
                                m27 = 0;  // cold
                                m25 = (u64)self;  // cold
                            } else {
                                u32 v16 = At<u32>(v15, 0x18);
                                u32 m24;
                                u64 m22;
                                if (v16 != v14) {
                                    m24 = 0;  // cold
                                    m22 = (u64)self;  // cold
                                } else {
                                    u32 v17 = At<u8>(v15, 0x1C);
                                    u32 t16 = v17 & 6;
                                    u32 m21;
                                    u64 m19;
                                    if (t16 != 2) {
                                        m21 = 0;  // cold
                                        m19 = (u64)self;  // cold
                                    } else {
                                        u8* v18 = At<u8*>(v15, 0);
                                        u64 v19 = At<u64>(v18, 0x10);
                                        u64 r3 = ((u64 (*)(u64))v19)(v15);
                                        u32 m18;
                                        u64 m16;
                                        if ((u32)r3 != 0xC0AF4F1Du) {
                                            m18 = 0;  // cold
                                            m16 = r3;  // cold
                                        } else {
                                            u8* v20 = At<u8*>(v15, 0x30);
                                            u64 r4 = FlaggedKeyTable_IsFlagged(v15, v20 + 0xA4);
                                            u64 m14;
                                            if ((((u32)r4 >> 0) & 1) != 0) {
                                                m14 = 1;  // cold
                                            } else {
                                                u64 r5 = FlaggedKeyTable_IsFlagged(v15, v20 + 0x90);
                                                m14 = r5;
                                            }
                                            m18 = 1;
                                            m16 = m14;
                                        }
                                        m21 = m18;
                                        m19 = m16;
                                    }
                                    m24 = m21;
                                    m22 = m19;
                                }
                                m27 = m24;
                                m25 = m22;
                            }
                            m30 = m27;
                            m28 = m25;
                        }
                        u32 t17 = m30 & (u32)m28;
                        m31 = t17;
                    }
                    m34 = m31;
                }
                m37 = m34;
            }
            m40 = m37;
        }
        return (u64)m40;
    }
}
