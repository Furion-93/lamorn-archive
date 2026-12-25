// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_7100220BCC(u64, u64, u32) __asm__("Fn_7100220BCC");
bool Fn_710022387C(u64, u64, u32, u32, u32, u32, void*, f32, f32) __asm__("Fn_710022387C");
void Fn_7100448A58(void*, void*) __asm__("Fn_7100448A58");
void Fn_memcpy(u64, void*, u32) __asm__("memcpy");

struct Obj12015B4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

bool Init12015B4(Obj12015B4* self, u8* a1);

// 0x71012015B4
bool Init12015B4(Obj12015B4* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk00;
    u32 v1 = At<u32>(a1, 0x0);
    u64 v2 = At<u64>((void*)v0, 0x30);
    u32 v3 = At<u32>((void*)v2, 0x30);
    bool m59;
    if ((u32)(v3 & v1) == 0) {
        u32 v4 = At<u32>(a1, 0x8);
        u32 v5 = At<u32>((void*)v0, 0x160);
        bool m55;
        if (v4 != v5) {
            u32 v6 = At<u32>(a1, 0xC);
            u64 m24;
            u32 m25;
            u32 m26;
            if ((u32)(v6 + 0x1u) == 0) {
                m24 = (u64)(u64)a1;
                m25 = 0xFFFFFFFF;
                m26 = 0xFFFFFFFF;
            } else {
                u64 v7 = self->mUnk10;
                u64 m20;
                u32 m21;
                u32 m22;
                EntityBase* ent0 = FindAliveEntity((EntityWorld*)v7, v6);
                if (!ent0) {
                    m20 = (u64)(u64)a1;
                    m21 = 0xFFFFFFFF;
                    m22 = 0xFFFFFFFF;
                } else {
                    u64 m16;
                    u32 m17;
                    u32 m18;
                    u64 m12;
                    u32 m13;
                    u32 m14;
                    u64 v8 = (u64)ent0;
                    u64 v11 = At<u64>((void*)v8, 0x20);
                    u64 m8;
                    u32 m9;
                    u32 m10;
                    if (v11 == 0) {
                        m8 = v11;
                        m9 = 0xFFFFFFFF;
                        m10 = 0xFFFFFFFF;
                    } else {
                        Pair2 p0 = Fn_7100220BCC(v7, v11, 0x0);
                        u64 r0 = p0.x;
                        u64 y0 = p0.y;
                        u64 m4;
                        u32 m5;
                        u32 m6;
                        if (r0 == 0) {
                            m4 = y0;
                            m5 = 0xFFFFFFFF;
                            m6 = 0xFFFFFFFF;
                        } else {
                            u32 v12 = At<u32>((void*)r0, 0x18);
                            u64 v13 = At<u64>((void*)r0, 0x98);
                            u64 m1;
                            u32 m2;
                            if (v13 == 0) {
                                m1 = y0;
                                m2 = 0xFFFFFFFF;
                            } else {
                                u64 v14 = At<u64>((void*)v13, 0x0);
                                u64 v15 = self->mUnk10;
                                u64 v16 = At<u64>((void*)r0, 0x20);
                                u64 v17 = At<u64>((void*)v14, 0x20);
                                Pair2 p1 = ((Pair2 (*)(u64, u64, u64, void*))v17)(v13, v15, v16, (u8*)a1 + 0x10);
                                u64 r1 = p1.x;
                                u64 y1 = p1.y;
                                m1 = y1;
                                m2 = (u32)r1;
                            }
                            m4 = m1;
                            m5 = v12;
                            m6 = m2;
                        }
                        m8 = m4;
                        m9 = m5;
                        m10 = m6;
                    }
                    m12 = m8;
                    m13 = m9;
                    m14 = m10;
                    m16 = m12;
                    m17 = m13;
                    m18 = m14;
                    m20 = m16;
                    m21 = m17;
                    m22 = m18;
                }
                m24 = m20;
                m25 = m21;
                m26 = m22;
            }
            At<u64>(frame, 0x0) = 0x4334000043340000;
            At<u64>(frame, 0x8) = 0x4334000043340000;
            u32 v18 = At<u32>(a1, 0x8);
            f32 m46;
            f32 m45;
            if ((u32)(v18 + 0x1u) == 0) {
                m46 = 0.0f;
                m45 = 0.0f;
            } else {
                u64 v19 = self->mUnk10;
                f32 m41;
                f32 m40;
                EntityBase* ent1 = FindAliveTypedEntity((EntityWorld*)v19, v18, 0x3254E042u);
                if (!ent1) {
                    m41 = 0.0f;
                    m40 = 0.0f;
                } else {
                    f32 m36;
                    f32 m35;
                    f32 m31;
                    f32 m30;
                    f32 m28;
                    f32 m27;
                    u64 v20 = (u64)ent1;
                    u64 v25 = At<u64>((void*)v20, 0x30);
                    f32 v26 = At<f32>((void*)v25, 0x50);
                    f32 v27 = At<f32>((void*)v25, 0x54);
                    f32 v28 = At<f32>((void*)v25, 0x64);
                    f32 v29 = At<f32>((void*)v25, 0x68);
                    u64 v30 = At<u64>((void*)v25, 0x5C);
                    At<u64>(frame, 0x0) = v30;
                    At<f32>(frame, 0x8) = v28;
                    At<f32>(frame, 0xC) = v29;
                    m28 = v26;
                    m27 = v27;
                    m31 = m28;
                    m30 = m27;
                    m36 = m31;
                    m35 = m30;
                    m41 = m36;
                    m40 = m35;
                }
                m46 = m41;
                m45 = m40;
            }
            u64 v31 = self->mUnk10;
            u32 v32 = At<u32>(a1, 0xC);
            bool r3 = Fn_710022387C(v0, v31, 0x0, (u64)v32, (u64)m25, (u64)m26, (frame + 0x0), m45, m46);
            bool t8 = !r3;
            m55 = t8;
        } else {
            u64 t9 = (u64)(v0 + 0x1E60ull);
            u32 v33 = (u32)At<u8>((void*)t9, 0x2C);
            if (v33 == 0) {
                Fn_memcpy(t9, a1, 0x2C);
                At<u8>((void*)t9, 0x2C) = 0x1;
            } else {
                Fn_memcpy(t9, a1, 0x2B);
            }
            u64 v34 = self->mUnk08;
            At<u8>((void*)v34, 0x0) = 0x1;
            m55 = 0x0;
        }
        m59 = m55;
    } else {
        Fn_7100448A58((u8*)v0 + 0xD68, a1);
        m59 = 0x1;
    }
    bool t10 = m59;
    return t10;
}
