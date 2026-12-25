// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710022130C(u64, u64, u64) __asm__("Fn_710022130C");
void Fn_71006F20B4(u64, u64, f32) __asm__("Fn_71006F20B4");
u64 Fn_7100CAE9EC(void*, u64) __asm__("Fn_7100CAE9EC");
u64 Fn_7100CAEC30(void*, u64, u64) __asm__("Fn_7100CAEC30");
void Fn_7101200830(u64, u64, u32, u32, void*, f32, f32) __asm__("Fn_7101200830");
u64 Fn_FindTypedEntity7DF2C8(u64, u64) __asm__("_Z21FindTypedEntity7DF2C8RK8ParamSetP11EntityWorld");

struct Obj120D76C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 Fn_710120D76C(Obj120D76C* self, u64 a1, f32 f0) __asm__("Fn_710120D76C");

// 0x710120D76C
u64 Fn_710120D76C(Obj120D76C* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindTypedEntity7DF2C8(v0, a1);
    if (r0 == 0) {
        return r0;
    } else {
        u64 t0 = (u64)((u8*)r0) + 0x2172ull;
        u32 v1 = (u32)At<u8>((void*)t0, 0x0);
        if (v1 == 0) {
            u32 v2 = At<u32>((void*)r0, 0x164);
            u32 v3 = At<u32>((void*)r0, 0x180);
            u32 m15;
            u32 m12;
            EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v2);
            if (!ent0) {
                m12 = 0xFFFFFFFF;
            } else {
                u32 m9;
                u32 m6;
                u64 v4 = (u64)ent0;
                u64 v7 = At<u64>((void*)v4, 0x20);
                u32 m3;
                if (v7 == 0) {
                    m3 = 0xFFFFFFFF;
                } else {
                    u64 r1 = Fn_7100CAEC30(self, a1, v7);
                    u32 m0;
                    if (r1 == 0) {
                        m0 = 0xFFFFFFFF;
                    } else {
                        u32 v8 = At<u32>((void*)r1, 0x18);
                        m0 = v8;
                    }
                    m3 = m0;
                }
                m6 = m3;
                m9 = m6;
                m12 = m9;
            }
            m15 = m12;
            Fn_710022130C(r0, a1, JUNK_X(2));
            Fn_71006F20B4(r0, a1, f0);
            u32 v9 = At<u32>((void*)r0, 0x164);
            if ((u32)(v9 + 0x1u) == 0) {
                At<u64>(frame, 0x0) = 0x4334000043340000;
                At<u64>(frame, 0x8) = 0x4334000043340000;
                f32 m49;
                f32 m45;
                f32 m41;
                f32 m37;
                EntityBase* ent1 = FindTypedEntityEven((EntityWorld*)a1, m15, 0x3254E042u);
                if (!ent1) {
                    m41 = 0.0f;
                    m37 = 0.0f;
                } else {
                    f32 m33;
                    f32 m29;
                    f32 m25;
                    f32 m21;
                    f32 m19;
                    f32 m16;
                    u64 v10 = (u64)ent1;
                    u64 v15 = At<u64>((void*)v10, 0x30);
                    f32 v16 = At<f32>((void*)v15, 0x50);
                    f32 v17 = At<f32>((void*)v15, 0x54);
                    f32 v18 = At<f32>((void*)v15, 0x64);
                    f32 v19 = At<f32>((void*)v15, 0x68);
                    u64 v20 = At<u64>((void*)v15, 0x5C);
                    At<u64>(frame, 0x0) = v20;
                    At<f32>(frame, 0x8) = v18;
                    At<f32>(frame, 0xC) = v19;
                    m19 = v16;
                    m16 = v17;
                    m25 = m19;
                    m21 = m16;
                    m33 = m25;
                    m29 = m21;
                    m41 = m33;
                    m37 = m29;
                }
                m49 = m41;
                m45 = m37;
                Fn_7101200830(r0, a1, (u64)m15, (u64)v3, (frame + 0x0), m45, m49);
            }
            u64 r6 = Fn_7100CAE9EC(self, a1);
            return r6;
        } else {
            return Fn_7100CAE9EC(self, a1);
        }
    }
}
