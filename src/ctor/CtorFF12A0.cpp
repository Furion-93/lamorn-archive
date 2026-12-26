// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 IdRegistry_Find(u64, u64) __asm__("_ZN10IdRegistry4FindEi");

struct ObjFF12A0 {
    u8 mPad00[0xA8];
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0xB0];
    u8 mUnk164;  // 0x164
};

u64 InitFF12A0(ObjFF12A0* self, u64 a1, u8* a2, f32 f0);

// 0x7100FF12A0
u64 InitFF12A0(ObjFF12A0* self, u64 a1, u8* a2, f32 f0) {
    u32 v0 = At<u8>(a2, 0);
    u64 m11;
    if (((v0 >> 0) & 1) == 0) {
        m11 = (u64)self;
    } else {
        u8* v1 = (u8*)self->mUnkA8;
        At<u32>(v1, 0x18) = 0;
        At<u32>(v1, 0xB20) = 0;
        At<u32>(v1, 0xB28) = 0;
        At<u32>(v1, 0xB70) = 0;
        At<u64>(v1, 0xB88) = 0;
        At<u32>(v1, 0xD0C) = 0;
        At<u8>(v1, 0xD10) = 0;
        At<u32>(v1, 0xB94) = 0xFFFFFFFF;
        u32 v2 = self->mUnk164;
        u64 m10;
        if (v2 != 0) {
            u32 v3 = self->mUnkB0;
            u64 m8;
            if ((s32)v3 < (s32)1) {
                m8 = (u64)self;
            } else {
                u64 v4 = self->mUnkA8;
                u8* v5 = At<u8*>(v4, 0);
                u64 m6;
                f32 l0 = f0;
                u64 l1 = (u64)self;
                u64 l2 = 0;
                u64 l3 = (u64)v3;
                u64 l4 = v4;
                for (;;) {
                    u8* t1 = (u8*)((u64)((u8*)self + 0xB4) + (l2 << 3));
                    u32 v6 = At<u32>(t1, 0);
                    u64 m5;
                    u64 m4;
                    if ((u32)(v6 + 1) == 0) {
                        m5 = l3;
                        m4 = l1;
                    } else {
                        u64 v7 = (u64)(s32)At<u32>(v5, 0);
                        u64 m3;
                        u64 m2;
                        if ((u32)v7 == 0) {
                            m3 = l3;
                            m2 = l1;
                        } else {
                            u64 v8 = At<u64>(v5, 0x8);
                            u64 t2 = v7 << 3;
                            u64 m1;
                            u64 m0;
                            u64 l5 = l1;
                            u64 l6 = t2;
                            u64 l7 = v8;
                            for (;;) {
                                u64 v9 = At<u64>(l7, 0);
                                u8* t3 = (u8*)((u64)((u8*)v9) + 0x23624ull);
                                u32 v10 = At<u32>(t3, 0);
                                if (v10 == v6) {
                                    u8* t4 = (u8*)((u64)((u64)((u8*)self + 0xB4) + (l2 << 3)));
                                    u32 v11 = At<u32>(t4, 0x4);
                                    if (((v11 >> 31) & 1) != 0) {
                                        m1 = l3;
                                        m0 = v9;
                                        break;
                                    } else {
                                        if ((s32)v11 >= (s32)At<u32>((u8*)(v9 + 0x14AD0ull), 0)) {
                                            m1 = l3;
                                            m0 = v9;
                                            break;
                                        } else {
                                            u64 r0 = IdRegistry_Find(v9, (u64)v11);
                                            if (r0 == 0) {
                                                m1 = l3;
                                                m0 = r0;
                                                break;
                                            } else {
                                                u8* v13 = At<u8*>(r0, 0x150);
                                                u32 v14 = At<u32>(v13, 0x54);
                                                u32 t6 = v14 & 0xFFFFFF7Fu;
                                                At<u32>(v13, 0x54) = t6;
                                                u32 v15 = self->mUnkB0;
                                                m1 = (u64)v15;
                                                m0 = r0;
                                                break;
                                            }
                                        }
                                    }
                                } else {
                                    u64 t7 = l6 - 8;
                                    if (l6 == 8) {
                                        m1 = l3;
                                        m0 = v9;
                                        break;
                                    }
                                    u64 nl6 = t7;
                                    u64 nl7 = (u64)l7 + 0x8;
                                    l5 = v9;
                                    l6 = nl6;
                                    l7 = nl7;
                                }
                            }
                            m3 = m1;
                            m2 = m0;
                        }
                        m5 = m3;
                        m4 = m2;
                    }
                    if ((s64)(u64)((u8*)l2 + 0x1) < (s64)(u64)(s32)(u32)m5) {
                        u64 nl2 = (u64)l2 + 0x1;
                        u64 nl3 = m5;
                        l1 = m4;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m6 = m4;
                        break;
                    }
                }
                m8 = m6;
            }
            self->mUnkB0 = 0;
            m10 = m8;
        } else {
            m10 = (u64)self;
        }
        m11 = m10;
    }
    return m11;
}
