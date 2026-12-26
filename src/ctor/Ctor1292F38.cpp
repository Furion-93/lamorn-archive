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
u64 Fn_7100360960(void*, void*) __asm__("Fn_7100360960");
Result Fn_71007195F0(void*) __asm__("Fn_71007195F0");
void Fn_71009E0664(u64, void*, u64) __asm__("Fn_71009E0664");
u64 Fn_7100B6726C(u64) __asm__("Fn_7100B6726C");
u64 ParamEntity936FA8(u64, void*) __asm__("_Z17ParamEntity936FA8PK8ParamSetP11EntityWorld");

struct Obj1292F38 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
};

void Init1292F38(Obj1292F38* self, u8* a1);

// 0x7101292F38
void Init1292F38(Obj1292F38* self, u8* a1) {
    alignas(8) u8 loc8[0xA8];
    if ((self->mUnk1C & 0xF8u) == 0xD8u) {
        u8* r0 = (u8*)Fn_7100360960(a1, ((u8*)self->mUnk30) + 0x8);  // cold
        if (r0 != 0) {  // cold
            if ((At<u8>(r0, 0x1C) & 0xF8u) == 0xD8u) {
                u64 v3 = At<u64>(r0, 0x20);
                u8* early0 = (u8*)a1 + 0x38;
                u64 r1 = ParamEntity936FA8(v3, a1);
                if (r1 != 0) {
                    u8* v4 = (u8*)self->mUnk10;
                    At<void*>(loc8, 0x78) = self;
                    At<void*>(loc8, 0x80) = early0;
                    At<void*>(loc8, 0x68) = early0;
                    At<void*>(loc8, 0x70) = v4 + 0x40;
                    u8* v5 = At<u8*>(r0, 0x20);
                    At<u64>(loc8, 0x90) = 0;
                    At<u32>(loc8, 0x88) = 0x1E294078;
                    At<u32>(loc8, 0x98) = 0xE5F0B0FD;
                    u8* v6 = At<u8*>(v5, 0x38);
                    At<u64>(loc8, 0xA0) = 0;
                    new (loc8) Result(Fn_71007195F0(loc8 + 0x68));
                    if (At<u64>(loc8, 0) != At<u64>(loc8, 0x8)) {
                        u64 m35;
                        f32 l0 = 3.4028234663852886e+38f;
                        u64 l1 = 0;
                        for (;;) {
                            u32 v9 = At<u32>(loc8, 0x60);
                            u64 m6;
                            u64 m3;
                            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v9);
                            if (!ent0) {
                                m3 = 0;
                            } else {
                                u64 m1 = (u64)ent0;
                                m3 = m1;
                            }
                            m6 = m3;
                            u64 r3 = Fn_7100B6726C(m6);
                            f32 m26;
                            u64 m27;
                            if (r3 == 0) {
                                m26 = l0;
                                m27 = l1;
                            } else {
                                u32 t6 = At<u8>(r3, 0x1C) & 0xF8u;
                                f32 m19;
                                u64 m20;
                                if (t6 != 0xD8u) {
                                    m19 = l0;
                                    m20 = l1;
                                } else {
                                    u32 v14 = At<u32>(r3, 0x9C);
                                    f32 m12;
                                    u64 m13;
                                    if ((u32)(v14 + 1) != 0) {
                                        m12 = l0;
                                        m13 = l1;
                                    } else {
                                        u8* v15 = At<u8*>(r3, 0x20);
                                        f32 v16 = At<f32>(v6, 0x3C);
                                        u8* v18 = At<u8*>(v15, 0x38);
                                        f32 v19 = At<f32>(v18, 0x3C);
                                        f32 t7 = At<f32>(v6, 0x40) - At<f32>(v18, 0x40);
                                        f32 v21 = At<f32>(v18, 0x44);
                                        f32 t8 = v16 - v19;
                                        f32 v22 = At<f32>(v6, 0x44);
                                        [[gnu::nodebug]] f32 t9 = t7 * t7;
                                        f32 t10 = v22 - v21;
                                        f32 t11 = __builtin_elementwise_fma(t8, t8, t9);
                                        f32 t12 = __builtin_elementwise_fma(t10, t10, t11);
                                        m12 = (t12 < l0) ? t12 : l0;
                                        m13 = (t12 < l0) ? r3 : l1;
                                    }
                                    m19 = m12;
                                    m20 = m13;
                                }
                                m26 = m19;
                                m27 = m20;
                            }
                            Advance(At<u64>(loc8, 0x10), loc8, At<u64>(loc8, 0x8), loc8 + 0x18);
                            if (At<u64>(loc8, 0) == At<u64>(loc8, 0x8)) {
                                m35 = m27;
                                break;
                            }
                            l0 = m26;
                            l1 = m27;
                        }
                        if (m35 != 0) {
                            Fn_71009E0664(r1, a1, m35);
                        }
                    }
                }
            }
        }
    }
}
