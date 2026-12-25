// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013D6EB0[] __asm__("g_71013D6EB0");
extern u8 G_71013D6EBC[] __asm__("g_71013D6EBC");
void Fn_7100065950(u64, void*, u64, void*) __asm__("Fn_7100065950") NOCAPTURE;
u32 Fn_71001CBC40(void*, u64) __asm__("Fn_71001CBC40");
Result Fn_71001EC44C(u64, u64, u64) __asm__("Fn_71001EC44C") NOCAPTURE;
void Fn_7100216650(u64, void*, void*, u64, u64, u64) __asm__("Fn_7100216650") NOCAPTURE;
Result Fn_7100734984(void*) __asm__("Fn_7100734984") NOCAPTURE;
u32 Fn_71009F7F0C(void*, void*) __asm__("Fn_71009F7F0C");
void Fn_71009F8258(u64, void*, u64) __asm__("Fn_71009F8258") NOCAPTURE;
u64 Fn_71009F828C(u64, void*) __asm__("Fn_71009F828C");
u64 Fn_CastEntity5F0D4C(u64) __asm__("_Z16CastEntity5F0D4CP10EntityBase");
u64 Fn_FindLinkedKind5ADAFC(u64, void*) __asm__("_Z20FindLinkedKind5ADAFCP17HandleOwner5ADAFCP11EntityWorld");
u64 Fn_FindParamEntity7469D0(u64, void*) __asm__("_Z21FindParamEntity7469D0PK8ParamSetP11EntityWorld");
Result Fn_LookAt12CDEC(void*, void*, void*, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f") NOCAPTURE;
Floats3f Fn_RotateVector(void*, void*) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3") NOCAPTURE;
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3") NOCAPTURE;

struct Obj9F7FC0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x68];
    u32 mUnk90;  // 0x90
};

void Fn_71009F7FC0(Obj9F7FC0* self, u8* a1) __asm__("Fn_71009F7FC0");

// 0x71009F7FC0
void Fn_71009F7FC0(Obj9F7FC0* self, u8* a1) {
    alignas(16) u8 frame[0xE0];
    u64 v0 = self->mUnk20;
    u32 r0 = Fn_71001CBC40(a1, v0);
    if (!((((u32)r0 >> 0) & 1) == 0)) {
        u64 v1 = self->mUnk20;
        f32 v2 = At<f32>((void*)v1, 0x140);
        f32 v3 = At<f32>((void*)v1, 0x150);
        At<f32>(frame, 0xD4) = v2;
        At<f32>(frame, 0xD8) = v3;
        f32 v4 = At<f32>((void*)v1, 0x160);
        At<f32>(frame, 0xDC) = v4;
        u32 r1 = Fn_71009F7F0C(self, a1);
        if (!((s32)(u32)r1 > (s32)0x3u)) {
            u32 v5 = self->mUnk90;
            u64 m6;
            u64 m3;
            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v5);
            if (!ent0) {
                m3 = 0x0;
            } else {
                u64 m1;
                u64 m0;
                u64 v6 = (u64)ent0;
                m0 = v6;
                m1 = m0;
                m3 = m1;
            }
            m6 = m3;
            u64 r2 = Fn_CastEntity5F0D4C(m6);
            u64 r3 = Fn_FindLinkedKind5ADAFC(r2, a1);
            if (!(r3 == 0)) {
                u64 v9 = self->mUnk20;
                At<u32>(frame, 0x44) = 0x0;
                u64 v10 = At<u64>((void*)r3, 0x38);
                u64 v11 = At<u64>((void*)v9, 0x38);
                f32 v12 = At<f32>((void*)v10, 0x3C);
                f32 v13 = At<f32>((void*)v10, 0x44);
                f32 v14 = At<f32>((void*)v11, 0x3C);
                f32 v15 = At<f32>((void*)v11, 0x44);
                f32 t4 = v12 - v14;
                At<f32>(frame, 0x40) = t4;
                f32 t5 = v13 - v15;
                At<f32>(frame, 0x48) = t5;
                Floats3f r4 = Fn_SafeNormalized((frame + 0x40));
                At<f32>(frame, 0xD4) = r4.f0;
                At<f32>(frame, 0xD8) = r4.f1;
                At<f32>(frame, 0xDC) = r4.f2;
            }
        }
        At<u64>(frame, 0xC8) = 0x0;
        At<void*>(frame, 0xB0) = self;
        At<void*>(frame, 0xB8) = (u8*)a1 + 0x38;
        u64 v16 = self->mUnk10;
        At<void*>(frame, 0xA8) = (u8*)v16 + 0x40;
        At<u32>(frame, 0xC0) = 0xD04D6737;
        new ((frame + 0x40)) Result(Fn_7100734984((frame + 0xA8)));
        u64 v17 = At<u64>(frame, 0x40);
        u64 v18 = At<u64>(frame, 0x48);
        if (!((u8*)v17 == (u8*)v18)) {
            u64 t6 = (u64)(((u32)r1 == 0x3u) ? (u64)(u64)G_71013D6EBC : (u64)(u64)G_71013D6EB0);
            u64 l0 = v18;
            u64 l1 = 0x0;
            for (;;) {
                u32 v19 = At<u32>(frame, 0xA0);
                u64 m28;
                u64 m29;
                if ((u32)(v19 + 0x1u) == 0) {
                    m28 = l0;
                    m29 = l1;
                } else {
                    u64 t7 = (u64)((u64)v19 & 0x1FFFFull);
                    u64 t9 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t7];
                    u64 v20 = At<u64>((void*)t9, 0x0);
                    u64 m26;
                    u64 m27;
                    if (v20 == 0) {
                        m26 = l0;
                        m27 = l1;
                    } else {
                        u32 v21 = At<u32>((void*)v20, 0x18);
                        u64 m24;
                        u64 m25;
                        if (v21 != v19) {
                            m24 = l0;
                            m25 = l1;
                        } else {
                            u32 v22 = (u32)At<u8>((void*)v20, 0x1C);
                            u32 t10 = (u32)(v22 & 0x6u);
                            u64 m22;
                            u64 m23;
                            if (t10 != 0x2u) {
                                m22 = l0;
                                m23 = l1;
                            } else {
                                u64 v23 = At<u64>((void*)v20, 0x20);
                                u64 m20;
                                u64 m21;
                                if (v23 == 0) {
                                    m20 = l0;
                                    m21 = l1;
                                } else {
                                    u64 t11 = (u64)(t6 + ((u64)(s32)(u32)l1 << 2));
                                    new ((frame + 0x10)) Result(Fn_71001EC44C(t11, 0x0, l0));
                                    Floats3f r7 = Fn_RotateVector((frame + 0x10), (frame + 0xD4));
                                    u64 v24 = At<u64>((void*)v23, 0x38);
                                    f32 v25 = At<f32>((void*)v24, 0x3C);
                                    f32 t12 = r7.f0 + v25;
                                    f32 v26 = At<f32>((void*)v24, 0x40);
                                    f32 v27 = At<f32>((void*)v24, 0x44);
                                    f32 t13 = r7.f1 + v26;
                                    At<f32>(frame, 0x4) = t12;
                                    At<f32>(frame, 0x8) = t13;
                                    f32 t14 = r7.f2 + v27;
                                    At<f32>(frame, 0xC) = t14;
                                    new ((frame + 0x10)) Result(Fn_LookAt12CDEC((u8*)v24 + 0x3C, (frame + 0x4), G_71013BFA88, 1.9073486328125e-06f, t13, r7.f2, v26, v27, 0.0f, 0.0f));
                                    u64 r9 = Fn_FindParamEntity7469D0(v23, a1);
                                    if (!(r9 == 0)) {
                                        Fn_7100216650(r9, a1, (frame + 0x10), 0x0, 0x0, 0x0);
                                    }
                                    u64 r11 = Fn_71009F828C(v23, a1);
                                    if (!(r11 == 0)) {
                                        Fn_71009F8258(r11, (frame + 0x10), t11);
                                    }
                                    u64 v28 = At<u64>(frame, 0x48);
                                    u32 t15 = (u32)((u32)l1 + 0x1u);
                                    m20 = v28;
                                    m21 = (u64)t15;
                                }
                                m22 = m20;
                                m23 = m21;
                            }
                            m24 = m22;
                            m25 = m23;
                        }
                        m26 = m24;
                        m27 = m25;
                    }
                    m28 = m26;
                    m29 = m27;
                }
                u64 v29 = At<u64>(frame, 0x50);
                Fn_7100065950(v29, (frame + 0x40), m28, (frame + 0x58));
                u64 v30 = At<u64>(frame, 0x40);
                u64 v31 = At<u64>(frame, 0x48);
                if ((u8*)v30 != (u8*)v31) {
                    u64 nl0 = v31;
                    u64 nl1 = m29;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
}
