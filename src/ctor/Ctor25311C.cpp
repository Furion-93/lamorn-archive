// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BECC8 __asm__("g_71013BECC8");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
f32 Fn_710025333C(u64, void*) __asm__("Fn_710025333C");

struct Obj25311C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u32 Fn_710025311C(Obj25311C* self, u8* a1) __asm__("Fn_710025311C");

// 0x710025311C
u32 Fn_710025311C(Obj25311C* self, u8* a1) {
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    u64 m16;
    if ((u32)v2 == 0) {
        u64 m0;  // cold
        u64 m2;  // cold
        if (v1 == (v1 + (v2 << 2))) {  // cold
            m0 = (u64)kNoParam;
            m2 = v1;
        } else {  // cold
            u64 t1 = v1 - v1;
            m0 = At<u64>(v0, 0xB0) + t1;
            m2 = t1;
        }
        m11 = m0;  // cold
        m16 = m2;  // cold
    } else {
        u64 m4;
        u64 m9;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            if (At<u32>(l0, 0) == 0xAC126D56u) {
                u8* t4 = (u8*)((u64)&((f32*)(v1))[v2]);
                if ((u8*)l0 == t4) {
                    m4 = (u64)kNoParam;
                    m9 = v1;
                    break;
                }
                u64 t5 = l0 - v1;
                m4 = At<u64>(v0, 0xB0) + t5;
                m9 = t5;
                break;
            }
            u64 t7 = l1 - 4;
            if (l1 == 4) {
                m4 = (u64)kNoParam;
                m9 = v1;
                break;
            }
            l0 = (u64)l0 + 0x4;
            l1 = t7;
        }
        m11 = m4;
        m16 = m9;
    }
    u32 v6 = At<u32>(m11, 0);
    u32 m206;
    u64 m207;
    if ((u32)(v6 + 1) == 0) {
        m206 = 0;
        m207 = m16;
    } else {
        u64 t9 = ((u64)v6 & 0x1FFFFull) << 4;
        u8* t10 = (u8*)((u64)((u8*)a1 + 0x570160) + t9);
        u64 v7 = At<u64>(t10, 0);
        u32 m179;
        u64 m180;
        if (v7 == 0) {
            m179 = 0;
            m180 = t9;
        } else {
            u32 v8 = At<u32>(v7, 0x18);
            u32 m155;
            u64 m156;
            if (v8 != v6) {
                m155 = 0;
                m156 = (u64)v8;
            } else {
                u32 v9 = At<u8>(v7, 0x1C);
                u32 m131;
                u64 m132;
                if ((v9 & 6) != 2) {
                    m131 = 0;
                    m132 = (u64)v8;
                } else {
                    u8* v10 = At<u8*>(v7, 0);
                    u32 r0 = ((u32 (*)(u64))At<u64>(v10, 0x10))(v7);
                    u32 m107;
                    u64 m108;
                    if (r0 != 0xAC126D56u) {
                        m107 = 0;
                        m108 = 0;
                    } else {
                        u32 r1 = ((u32 (*)(u64))VtableEntry(v7, 0x10))(v7);
                        u32 m98;
                        u64 m99;
                        if (r1 != 0xAC126D56u) {
                            m98 = 0;
                            m99 = 0;
                        } else {
                            u8* v14 = (u8*)self->mUnk20;
                            u64 v15 = At<u64>(v14, 0xF0);
                            u64 v16 = (u64)(s32)At<u32>(v14, 0xE8);
                            u64 m28;
                            if ((u32)v16 == 0) {
                                u64 m17;
                                if (v15 == (v15 + (v16 << 2))) {
                                    m17 = (u64)kNoParam;
                                } else {
                                    m17 = At<u64>(v14, 0xB0) + (v15 - v15);
                                }
                                m28 = m17;
                            } else {
                                u64 m21;
                                u64 l2 = v15;
                                u64 l3 = v16 << 2;
                                for (;;) {
                                    u32 v18 = At<u32>(l2, 0);
                                    if (v18 == 0xAC126D56u) {
                                        u64 t16 = (u64)&((f32*)(v15))[v16];
                                        if (l2 == t16) {
                                            m21 = (u64)kNoParam;
                                            break;
                                        }
                                        m21 = At<u64>(v14, 0xB0) + (l2 - v15);
                                        break;
                                    }
                                    u64 t19 = l3 - 4;
                                    if (l3 == 4) {
                                        m21 = (u64)kNoParam;
                                        break;
                                    }
                                    l2 = (u64)l2 + 0x4;
                                    l3 = t19;
                                }
                                m28 = m21;
                            }
                            u32 v20 = At<u32>(m28, 0);
                            u32 m90;
                            u32 m81;
                            EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v20, 0xAC126D56u);
                            if (!ent0) {
                                f32 r3 = Fn_710025333C(v7, a1);
                                m81 = r3 > G_71013BECC8;
                            } else {
                                u32 m73;
                                u32 m65;
                                u32 m57;
                                u32 m49;
                                u32 v34 = At<u32>((u8*)((u64)ent0), 0x138);
                                u32 m41;
                                if ((s32)v34 >= (s32)1) {
                                    m41 = At<u8>(v7, 0x13D) != 0;
                                } else {
                                    f32 r10 = Fn_710025333C(v7, a1);
                                    m41 = r10 > G_71013BECC8;
                                }
                                m49 = m41;
                                m57 = m49;
                                m65 = m57;
                                m73 = m65;
                                m81 = m73;
                            }
                            m90 = m81;
                            m98 = 1;
                            m99 = (u64)m90;
                        }
                        m107 = m98;
                        m108 = m99;
                    }
                    m131 = m107;
                    m132 = m108;
                }
                m155 = m131;
                m156 = m132;
            }
            m179 = m155;
            m180 = m156;
        }
        m206 = m179;
        m207 = m180;
    }
    return m206 & (u32)m207;
}
