// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Obj12C2CA4 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x88];
    f32 mUnkA4;  // 0xA4
};

u32 Fn_71012C2CA4(Obj12C2CA4* self, u8* a1) __asm__("Fn_71012C2CA4");

// 0x71012C2CA4
u32 Fn_71012C2CA4(Obj12C2CA4* self, u8* a1) {
    f32 v0 = self->mUnkA4;
    u32 m45;
    if (v0 >= 0.5f) {
        u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)self->mUnk18 & 0x1FFFFull)]);
        u64 v2 = At<u64>(t2, 0);
        ((void (*)(u64, f32, f32))VtableEntry(v2, 0x10))(v2, v0, 0.5f);
        u32 v5 = At<u32>(v2, 0xE0);
        u64 m15;
        u64 m11;
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v5, 0x21C57D2Bu);
        if (!ent0) {
            m11 = 0;
        } else {
            u64 m7;
            u64 m3;
            m3 = (u64)ent0;
            m7 = m3;
            m11 = m7;
        }
        m15 = m11;
        u32 v11 = At<u32>(a1, 0x6F0924);
        u32 m43;
        if (v11 == 0) {
            u32 v12 = At<u32>(m15, 0x1C0);  // warm 10
            u32 m29;  // warm 10
            if (v12 == 0) {  // warm 10
                m29 = 1;
            } else {  // warm 10
                u64 v13 = At<u64>(a1, 0x6F02B8);
                u32 m26;
                if (v13 == 0) {
                    m26 = 0;
                } else {
                    u32 v14 = At<u32>(m15, 0x140);
                    u32 m23;
                    if ((u32)(v14 + 1) == 0) {
                        m23 = 0;
                    } else {
                        u8* t8 = (u8*)((u64)&((u64*)(v13))[((u64)v14 & 0x7FFull)]);
                        u8* v15 = At<u8*>(t8, 0x10);
                        u32 m20;
                        if (v15 == 0) {
                            m20 = 0;
                        } else {
                            u32 v16 = At<u32>(v15, 0);
                            u32 m18;
                            if (v16 != v14) {
                                m18 = 0;
                            } else {
                                u32 v17 = At<u32>(v15, 0x14C);
                                u32 m17;
                                if (v17 != 1) {
                                    m17 = 0;
                                } else {
                                    m17 = 1;
                                }
                                m18 = m17;
                            }
                            m20 = m18;
                        }
                        m23 = m20;
                    }
                    m26 = m23;
                }
                m29 = m26;
            }
            m43 = m29;  // warm 10
        } else {
            u64 v18 = At<u64>(a1, 0x6F02B8);
            u32 m40;
            if (v18 == 0) {
                m40 = 0;
            } else {
                u32 v19 = At<u32>(m15, 0x140);
                u32 m37;
                if ((u32)(v19 + 1) == 0) {
                    m37 = 0;
                } else {
                    u8* t10 = (u8*)((u64)&((u64*)(v18))[((u64)v19 & 0x7FFull)]);
                    u8* v20 = At<u8*>(t10, 0x10);
                    u32 m34;
                    if (v20 == 0) {
                        m34 = 0;
                    } else {
                        u32 v21 = At<u32>(v20, 0);
                        u32 m32;
                        if (v21 != v19) {
                            m32 = 0;
                        } else {
                            u32 v22 = At<u32>(v20, 0x14C);
                            u32 m31;
                            if (v22 != 1) {
                                m31 = 0;
                            } else {
                                m31 = 1;
                            }
                            m32 = m31;
                        }
                        m34 = m32;
                    }
                    m37 = m34;
                }
                m40 = m37;
            }
            m43 = m40;
        }
        m45 = m43;
    } else {
        m45 = 0;
    }
    return m45;
}
