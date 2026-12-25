// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj12C2CA4 {
    u8 mPad0[0x18];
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
        u32 v1 = self->mUnk18;
        u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v2 = At<u64>((void*)t2, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x10);
        ((void (*)(u64, f32, f32))v4)(v2, v0, 0.5f);
        u32 v5 = At<u32>((void*)v2, 0xE0);
        u64 m15;
        u64 m11;
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v5, 0x21C57D2Bu);
        if (!ent0) {
            m11 = 0x0;
        } else {
            u64 m7;
            u64 m3;
            u64 m0;
            u64 v6 = (u64)ent0;
            m0 = v6;
            m3 = m0;
            m7 = m3;
            m11 = m7;
        }
        m15 = m11;
        u32 v11 = At<u32>(a1, 0x6F0924);
        u32 m43;
        if (v11 == 0) {
            u32 v12 = At<u32>((void*)m15, 0x1C0);  // warm 10
            u32 m29;  // warm 10
            if (v12 == 0) {  // warm 10
                m29 = 0x1;
            } else {  // warm 10
                u64 v13 = At<u64>(a1, 0x6F02B8);
                u32 m26;
                if (v13 == 0) {
                    m26 = 0x0;
                } else {
                    u32 v14 = At<u32>((void*)m15, 0x140);
                    u32 m23;
                    if ((u32)(v14 + 0x1u) == 0) {
                        m23 = 0x0;
                    } else {
                        u64 t7 = (u64)((u64)v14 & 0x7FFull);
                        u64 t8 = (u64)&((u64*)(v13))[t7];
                        u64 v15 = At<u64>((void*)t8, 0x10);
                        u32 m20;
                        if (v15 == 0) {
                            m20 = 0x0;
                        } else {
                            u32 v16 = At<u32>((void*)v15, 0x0);
                            u32 m18;
                            if (v16 != v14) {
                                m18 = 0x0;
                            } else {
                                u32 v17 = At<u32>((void*)v15, 0x14C);
                                u32 m17;
                                if (v17 != 0x1u) {
                                    m17 = 0x0;
                                } else {
                                    m17 = 0x1;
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
                m40 = 0x0;
            } else {
                u32 v19 = At<u32>((void*)m15, 0x140);
                u32 m37;
                if ((u32)(v19 + 0x1u) == 0) {
                    m37 = 0x0;
                } else {
                    u64 t9 = (u64)((u64)v19 & 0x7FFull);
                    u64 t10 = (u64)&((u64*)(v18))[t9];
                    u64 v20 = At<u64>((void*)t10, 0x10);
                    u32 m34;
                    if (v20 == 0) {
                        m34 = 0x0;
                    } else {
                        u32 v21 = At<u32>((void*)v20, 0x0);
                        u32 m32;
                        if (v21 != v19) {
                            m32 = 0x0;
                        } else {
                            u32 v22 = At<u32>((void*)v20, 0x14C);
                            u32 m31;
                            if (v22 != 0x1u) {
                                m31 = 0x0;
                            } else {
                                m31 = 0x1;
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
        m45 = 0x0;
    }
    return m45;
}
