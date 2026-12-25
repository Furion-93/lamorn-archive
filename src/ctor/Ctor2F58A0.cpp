// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
void Fn_71002CEEA0(u64, u64, void*, u64) __asm__("Fn_71002CEEA0");
u64 Fn_Init2F5A4C(u64, u64, void*) __asm__("_Z10Init2F5A4CP9Obj2F5A4CmPh");

struct Obj2F58A0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xC];
    u8 mUnk28;  // 0x28
};

u64 Fn_71002F58A0(Obj2F58A0* self, u64 a1, u8* a2) __asm__("Fn_71002F58A0");

// 0x71002F58A0
u64 Fn_71002F58A0(Obj2F58A0* self, u64 a1, u8* a2) {
    u32 v0 = (u32)self->mUnk28;
    u64 m336;
    if (v0 == 0) {
        u64 v1 = self->mUnk08;
        u32 v2 = (u32)At<u8>((void*)v1, 0x34);
        u32 m75;
        u64 m73;
        if (v2 != 0) {
            u32 v3 = self->mUnk18;  // cold
            u64 m31;  // cold
            u64 m23;  // cold
            EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v3, 0xD5DCB013u);  // cold
            if (!ent0) {  // cold
                m23 = 0x0;  // cold
            } else {  // cold
                u64 m15;  // cold
                u64 m7;  // cold
                u64 m0;  // cold
                u64 v4 = (u64)ent0;  // cold
                m0 = v4;  // cold
                m7 = m0;  // cold
                m15 = m7;  // cold
                m23 = m15;  // cold
            }
            m31 = m23;  // cold
            u32 v9 = (u32)self->mUnk28;  // cold
            if (!(v9 == 0)) {  // cold
                u32 v10 = At<u32>((void*)m31, 0xBC);  // cold
                EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v10, 0x5BA03233u);  // cold
                if (ent1) {  // cold
                    u64 v11 = (u64)ent1;  // cold
                    u32 v16 = At<u32>((void*)m31, 0x18);  // cold
                    Fn_71002CEEA0(v11, a1, (u8*)self + 0x1C, (u64)v16);  // cold
                }
            }
            u64 r3 = Fn_Init2F5A4C(m31, a1, a2);  // cold
            u32 v17 = (u32)self->mUnk28;  // cold
            m75 = v17;  // cold
            m73 = r3;  // cold
        } else {
            m75 = v0;
            m73 = (u64)(u64)self;
        }
        u64 v18 = At<u64>(a2, 0x0);
        u32 v19 = At<u32>(a2, 0x8);
        At<u32>(self, 0x24) = v19;
        At<u64>(self, 0x1C) = v18;
        if (!(m75 != 0)) {
            self->mUnk28 = 0x1;
        }
        m336 = m73;
    } else {
        f32 v20 = At<f32>(a2, 0x0);
        f32 v21 = At<f32>(self, 0x1C);
        f32 t8 = __builtin_fabsf(v20 - v21);
        f32 v22 = At<f32>(G_71013BEE0C, 0);
        u64 m328;
        if (t8 < v22) {
            f32 v23 = At<f32>(a2, 0x4);
            f32 v24 = At<f32>(self, 0x20);
            f32 t9 = __builtin_fabsf(v23 - v24);
            u64 m243;
            if (!(t9 < v22)) {
                u64 v25 = self->mUnk08;
                u32 v26 = (u32)At<u8>((void*)v25, 0x34);
                u32 m152;
                u64 m150;
                if (v26 != 0) {
                    u32 v27 = self->mUnk18;
                    u64 m108;
                    u64 m100;
                    EntityBase* ent2 = FindTypedEntityOnce((EntityWorld*)a1, v27, 0xD5DCB013u);
                    if (!ent2) {
                        m100 = 0x0;
                    } else {
                        u64 m92;
                        u64 m84;
                        u64 m77;
                        u64 v28 = (u64)ent2;
                        m77 = v28;
                        m84 = m77;
                        m92 = m84;
                        m100 = m92;
                    }
                    m108 = m100;
                    u32 v33 = (u32)self->mUnk28;
                    if (!(v33 == 0)) {
                        u32 v34 = At<u32>((void*)m108, 0xBC);
                        EntityBase* ent3 = FindTypedEntityOnce((EntityWorld*)a1, v34, 0x5BA03233u);
                        if (ent3) {
                            u64 v35 = (u64)ent3;
                            u32 v40 = At<u32>((void*)m108, 0x18);
                            Fn_71002CEEA0(v35, a1, (u8*)self + 0x1C, (u64)v40);
                        }
                    }
                    u64 r7 = Fn_Init2F5A4C(m108, a1, a2);
                    u32 v41 = (u32)self->mUnk28;
                    m152 = v41;
                    m150 = r7;
                } else {
                    m152 = v0;
                    m150 = (u64)(u64)self;
                }
                u64 v42 = At<u64>(a2, 0x0);
                u32 v43 = At<u32>(a2, 0x8);
                At<u32>(self, 0x24) = v43;
                At<u64>(self, 0x1C) = v42;
                if (!(m152 != 0)) {
                    self->mUnk28 = 0x1;
                }
                m243 = m150;
            } else {
                f32 v44 = At<f32>(a2, 0x8);
                f32 v45 = At<f32>(self, 0x24);
                f32 t18 = __builtin_fabsf(v44 - v45);
                u64 m235;
                if (t18 < v22) {
                    m235 = (u64)(u64)self;
                } else {
                    u64 v46 = self->mUnk08;
                    u32 v47 = (u32)At<u8>((void*)v46, 0x34);
                    u32 m229;
                    u64 m227;
                    if (v47 != 0) {
                        u32 v48 = self->mUnk18;
                        u64 m185;
                        u64 m177;
                        EntityBase* ent4 = FindTypedEntityOnce((EntityWorld*)a1, v48, 0xD5DCB013u);
                        if (!ent4) {
                            m177 = 0x0;
                        } else {
                            u64 m169;
                            u64 m161;
                            u64 m154;
                            u64 v49 = (u64)ent4;
                            m154 = v49;
                            m161 = m154;
                            m169 = m161;
                            m177 = m169;
                        }
                        m185 = m177;
                        u32 v54 = (u32)self->mUnk28;
                        if (!(v54 == 0)) {
                            u32 v55 = At<u32>((void*)m185, 0xBC);
                            EntityBase* ent5 = FindTypedEntityOnce((EntityWorld*)a1, v55, 0x5BA03233u);
                            if (ent5) {
                                u64 v56 = (u64)ent5;
                                u32 v61 = At<u32>((void*)m185, 0x18);
                                Fn_71002CEEA0(v56, a1, (u8*)self + 0x1C, (u64)v61);
                            }
                        }
                        u64 r11 = Fn_Init2F5A4C(m185, a1, a2);
                        u32 v62 = (u32)self->mUnk28;
                        m229 = v62;
                        m227 = r11;
                    } else {
                        m229 = v0;
                        m227 = (u64)(u64)self;
                    }
                    u64 v63 = At<u64>(a2, 0x0);
                    u32 v64 = At<u32>(a2, 0x8);
                    At<u32>(self, 0x24) = v64;
                    At<u64>(self, 0x1C) = v63;
                    if (!(m229 != 0)) {
                        self->mUnk28 = 0x1;
                    }
                    m235 = m227;
                }
                m243 = m235;
            }
            m328 = m243;
        } else {
            u64 v65 = self->mUnk08;
            u32 v66 = (u32)At<u8>((void*)v65, 0x34);
            u32 m322;
            u64 m320;
            if (v66 != 0) {
                u32 v67 = self->mUnk18;
                u64 m278;
                u64 m270;
                EntityBase* ent6 = FindTypedEntityOnce((EntityWorld*)a1, v67, 0xD5DCB013u);
                if (!ent6) {
                    m270 = 0x0;
                } else {
                    u64 m262;
                    u64 m254;
                    u64 m247;
                    u64 v68 = (u64)ent6;
                    m247 = v68;
                    m254 = m247;
                    m262 = m254;
                    m270 = m262;
                }
                m278 = m270;
                u32 v73 = (u32)self->mUnk28;
                if (!(v73 == 0)) {
                    u32 v74 = At<u32>((void*)m278, 0xBC);
                    EntityBase* ent7 = FindTypedEntityOnce((EntityWorld*)a1, v74, 0x5BA03233u);
                    if (ent7) {
                        u64 v75 = (u64)ent7;
                        u32 v80 = At<u32>((void*)m278, 0x18);
                        Fn_71002CEEA0(v75, a1, (u8*)self + 0x1C, (u64)v80);
                    }
                }
                u64 r15 = Fn_Init2F5A4C(m278, a1, a2);
                u32 v81 = (u32)self->mUnk28;
                m322 = v81;
                m320 = r15;
            } else {
                m322 = v0;
                m320 = (u64)(u64)self;
            }
            u64 v82 = At<u64>(a2, 0x0);
            u32 v83 = At<u32>(a2, 0x8);
            At<u32>(self, 0x24) = v83;
            At<u64>(self, 0x1C) = v82;
            if (!(m322 != 0)) {
                self->mUnk28 = 0x1;
            }
            m328 = m320;
        }
        m336 = m328;
    }
    return m336;
}
