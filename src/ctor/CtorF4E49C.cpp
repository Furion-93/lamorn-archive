// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

u64 FindEntity5F04C8(u64, void*) __asm__("_Z16FindEntity5F04C8RK8ParamSetP11EntityWorld");

struct ObjF4E49C {
    u8 mPad00[0x130];
    u32 mUnk130;  // 0x130
    u8 mPad134[0x9C];
    u64 mUnk1D0;  // 0x1D0
    u8 mPad1D8[0x35];
    u8 mUnk20D;  // 0x20D
    u8 mUnk20E;  // 0x20E
};

u64 InitF4E49C(ObjF4E49C* self, u8* a1, f32 f0);

// 0x7100F4E49C
u64 InitF4E49C(ObjF4E49C* self, u8* a1, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnk130;
    u64 m11;
    if ((u32)v0 == 0) {
        m11 = (u64)self;
    } else {
        u32 v1 = self->mUnk20E;
        u32 v2 = self->mUnk20D;
        u64 v3 = self->mUnk1D0;
        u64 m9;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = v0 << 2;
        u64 l3 = v3;
        for (;;) {
            u32 v4 = At<u32>(l3, 0);
            u64 m8;
            if ((u32)(v4 + 1) == 0) {
                m8 = l1;
            } else {
                u8* t3 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v4 & 0x1FFFFull)]);
                u8* v5 = At<u8*>(t3, 0);
                u64 m7;
                if (v5 == 0) {
                    m7 = l1;
                } else {
                    u32 v6 = At<u32>(v5, 0x18);
                    u64 m6;
                    if (v6 != v4) {
                        m6 = l1;
                    } else {
                        u32 t4 = At<u8>(v5, 0x1C) & 6;
                        u64 m5;
                        if (t4 != 2) {
                            m5 = l1;
                        } else {
                            u64 v8 = At<u64>(v5, 0x20);
                            u64 m4;
                            if (v8 == 0) {
                                m4 = v8;
                            } else {
                                u64 m3;
                                if (v1 != v2) {
                                    u8* v9 = At<u8*>(a1, 0x6F0260);
                                    u8* v10 = At<u8*>(v8, 0x90);
                                    u32 v11 = self->mUnk20D;
                                    u8* v12 = At<u8*>(v9, 0);
                                    u32 v13 = At<u32>(v10, 0xC);
                                    u32 v14 = At<u32>(v12, 0xC);
                                    u64 m2;
                                    if (v11 == 0) {
                                        u64 m0;
                                        if (v13 != v14) {
                                            u64 r0 = FindEntity5F04C8(v8, a1);
                                            if (r0 != 0) {
                                                if (At<u8>(r0, 0x75) == 0) {
                                                    At<u8>(r0, 0x74) = 1;
                                                }
                                            }
                                            m0 = r0;
                                        } else {
                                            m0 = v8;
                                        }
                                        m2 = m0;
                                    } else {
                                        u64 m1;
                                        if (v13 == v14) {
                                            u64 r1 = FindEntity5F04C8(v8, a1);
                                            if (r1 != 0) {
                                                if (At<u8>(r1, 0x75) == 0) {
                                                    At<u8>(r1, 0x74) = 1;
                                                }
                                            }
                                            m1 = r1;
                                        } else {
                                            m1 = v8;
                                        }
                                        m2 = m1;
                                    }
                                    m3 = m2;
                                } else {
                                    u64 r2 = FindEntity5F04C8(v8, a1);
                                    if (r2 != 0) {
                                        if (At<u8>(r2, 0x75) == 0) {
                                            At<u8>(r2, 0x74) = 1;
                                        }
                                    }
                                    m3 = r2;
                                }
                                m4 = m3;
                            }
                            m5 = m4;
                        }
                        m6 = m5;
                    }
                    m7 = m6;
                }
                m8 = m7;
            }
            u64 t5 = l2 - 4;
            if (l2 == 4) {
                m9 = m8;
                break;
            }
            l1 = m8;
            l2 = t5;
            l3 = (u64)l3 + 0x4;
        }
        m11 = m9;
    }
    return m11;
}
