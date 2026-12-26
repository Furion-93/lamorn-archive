// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

struct Result {
    u8 mData[0x18];
};

void Advance(u64, void*, u64, void*) __asm__("Fn_7100085A70");
u64 Fn_71001C5464(u64, void*, u64) __asm__("Fn_71001C5464");
u64 Fn_7100360960(void*, void*) __asm__("Fn_7100360960");
u64 Fn_71003D9C68(u64, void*, u64) __asm__("Fn_71003D9C68");
Result Fn_71007195F0(void*) __asm__("Fn_71007195F0");
u64 Fn_7100A0FC9C(u64) __asm__("Fn_7100A0FC9C");
u64 FindCastEntity3D9CE0(u64, void*) __asm__("_Z20FindCastEntity3D9CE0RK8ParamSetP11EntityWorld");

struct ObjCED4A4 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
};

void InitCED4A4(ObjCED4A4* self, u8* a1);

// 0x7100CED4A4
void InitCED4A4(ObjCED4A4* self, u8* a1) {
    alignas(8) u8 loc8[0xA8];
    if ((self->mUnk1C & 0xF8u) == 0xD8u) {
        u8* r0 = (u8*)Fn_7100360960(a1, ((u8*)self->mUnk30) + 0x8);
        if (r0 != 0) {
            if ((At<u8>(r0, 0x1C) & 0xF8u) == 0xD8u) {
                u64 r1 = FindCastEntity3D9CE0(At<u64>(r0, 0x20), a1);
                if (r1 != 0) {
                    u8* v4 = (u8*)self->mUnk10;
                    At<void*>(loc8, 0x78) = self;
                    At<void*>(loc8, 0x80) = (u8*)a1 + 0x38;
                    At<void*>(loc8, 0x68) = (u8*)a1 + 0x38;
                    At<void*>(loc8, 0x70) = v4 + 0x40;
                    u8* v5 = At<u8*>(r0, 0x20);
                    At<u64>(loc8, 0x90) = 0;
                    At<u32>(loc8, 0x88) = 0x94C1F770;
                    At<u32>(loc8, 0x98) = 0xE5F0B0FD;
                    u8* v6 = At<u8*>(v5, 0x38);
                    At<u64>(loc8, 0xA0) = 0;
                    new (loc8) Result(Fn_71007195F0(loc8 + 0x68));
                    if (At<u64>(loc8, 0) != At<u64>(loc8, 0x8)) {
                        u64 m45;  // cold
                        f32 l0 = 3.4028234663852886e+38f;  // cold
                        u64 l1 = 0;  // cold
                        for (;;) {  // cold
                            u32 v9 = At<u32>(loc8, 0x60);  // cold
                            u64 m6;  // cold
                            u64 m3;  // cold
                            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v9);  // cold
                            if (!ent0) {  // cold
                                m3 = 0;  // cold
                            } else {  // cold
                                u64 m1 = (u64)ent0;  // cold
                                m3 = m1;  // cold
                            }
                            m6 = m3;  // cold
                            u64 r3 = Fn_7100A0FC9C(m6);  // cold
                            f32 m34;  // cold
                            u64 m37;  // cold
                            if (r3 == 0) {  // cold
                                m34 = l0;  // cold
                                m37 = l1;  // cold
                            } else {  // cold
                                u32 t6 = At<u8>(r3, 0x1C) & 0xF8u;  // cold
                                f32 m26;  // cold
                                u64 m29;  // cold
                                if (t6 != 0xD8u) {  // cold
                                    m26 = l0;  // cold
                                    m29 = l1;  // cold
                                } else {  // cold
                                    u32 v14 = At<u32>(r3, 0x38);  // cold
                                    f32 m18;  // cold
                                    u64 m21;  // cold
                                    if ((u32)(v14 + 1) != 0) {  // cold
                                        m18 = l0;  // cold
                                        m21 = l1;  // cold
                                    } else {  // cold
                                        u64 r4 = Fn_71001C5464(r3, a1, At<u64>(r0, 0x20));  // cold
                                        f32 m12;  // cold
                                        u64 m13;  // cold
                                        if ((((u32)r4 >> 0) & 1) == 0) {  // cold
                                            m12 = l0;  // cold
                                            m13 = l1;  // cold
                                        } else {  // cold
                                            u8* v16 = At<u8*>(r3, 0x20);  // cold
                                            f32 v17 = At<f32>(v6, 0x3C);  // cold
                                            u8* v19 = At<u8*>(v16, 0x38);  // cold
                                            f32 v20 = At<f32>(v19, 0x3C);  // cold
                                            f32 t7 = At<f32>(v6, 0x40) - At<f32>(v19, 0x40);  // cold
                                            f32 v22 = At<f32>(v19, 0x44);  // cold
                                            f32 t8 = v17 - v20;  // cold
                                            f32 v23 = At<f32>(v6, 0x44);  // cold
                                            [[gnu::nodebug]] f32 t9 = t7 * t7;  // cold
                                            f32 t10 = v23 - v22;  // cold
                                            f32 t11 = __builtin_elementwise_fma(t8, t8, t9);  // cold
                                            f32 t12 = __builtin_elementwise_fma(t10, t10, t11);  // cold
                                            m12 = (t12 < l0) ? t12 : l0;  // cold
                                            m13 = (t12 < l0) ? r3 : l1;  // cold
                                        }
                                        m18 = m12;  // cold
                                        m21 = m13;  // cold
                                    }
                                    m26 = m18;  // cold
                                    m29 = m21;  // cold
                                }
                                m34 = m26;  // cold
                                m37 = m29;  // cold
                            }
                            Advance(At<u64>(loc8, 0x10), loc8, At<u64>(loc8, 0x8), loc8 + 0x18);  // cold
                            if (At<u64>(loc8, 0) == At<u64>(loc8, 0x8)) {  // cold
                                m45 = m37;  // cold
                                break;  // cold
                            }
                            l0 = m34;  // cold
                            l1 = m37;  // cold
                        }
                        if (m45 != 0) {  // cold
                            u64 r6 = Fn_71003D9C68(r1, a1, m45);  // cold
                            if (!((((u32)r6 >> 0) & 1) == 0)) {  // cold
                                At<u8>(m45, 0x58) = 1;  // cold
                            }
                        }
                    }
                }
            }
        }
    }
}
