// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

void Fn_710017316C(void*, u64) __asm__("Fn_710017316C");
Result Fn_710020E0F0(void*, void*, u32, u32, f32, f32) __asm__("Fn_710020E0F0");
u64 Fn_710058CB20(void*, void*, u32) __asm__("Fn_710058CB20");
Floats3f Fn_BoxCenter048F28(void*) __asm__("_Z15BoxCenter048F28PK9Box048F28");
u64 Fn_EntityFlag7BD9F0(u32, void*) __asm__("_Z16EntityFlag7BD9F0mP11EntityWorld");
Result Fn_LinkedValue58C930(void*, void*) __asm__("_Z17LinkedValue58C930PK12Params58C930P11EntityWorld");
// tail-forwards x8 and s0 to its target's virtual Handle
Result Fn_OwnerE06078_Forward(u64, u64) __asm__("_ZN11OwnerE060787ForwardEPv");

struct Obj114A32C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

Floats3f Fn_710114A32C(Obj114A32C* self, u8* a1, u8* a2) __asm__("Fn_710114A32C");

// 0x710114A32C
Floats3f Fn_710114A32C(Obj114A32C* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk08;
    u32 v1 = (u32)At<u8>((void*)v0, 0x8D);
    u64 m45;
    void* m39;
    f32 m47;
    f32 m48;
    f32 m50;
    u64 m54;
    if (v1 == 0) {
        m45 = v0;
        m39 = a2;
        goto tail0;
    }
    {
        u32 v2 = At<u32>(a2, 0x18);
        u64 r0 = Fn_EntityFlag7BD9F0((u64)v2, a1);
        f32 m14;
        f32 m15;
        f32 m17;
        u64 m21;
        if ((((u32)r0 >> 0) & 1) == 0) {
            new ((frame + 0x0)) Result(Fn_LinkedValue58C930(a2, a1));
            u32 v3 = (u32)At<u8>(frame, 0x18);
            if (v3 == 0) {
                u64 v4 = self->mUnk08;
                m45 = v4;
                m39 = a2;
                goto tail0;
            }
            Floats3f r2 = Fn_BoxCenter048F28((frame + 0x0));
            u64 xj2_0 = JUNK_X(0);
            m14 = r2.f0;
            m15 = r2.f1;
            m17 = r2.f2;
            m21 = xj2_0;
        } else {
            u64 r3 = Fn_710058CB20(a1, a2, 0xFFFFFFFF);
            new ((frame + 0x34)) Result(Fn_LinkedValue58C930(a2, a1));
            u64 v5 = At<u64>(a1, 0x6F02B8);
            u64 m5;
            if (v5 == 0) {
                Fn_710017316C(a1, v5);  // cold
                u64 v6 = At<u64>(a1, 0x6F02B8);  // cold
                m5 = v6;  // cold
            } else {
                m5 = v5;
            }
            u64 v7 = self->mUnk08;
            f32 v8 = At<f32>((void*)v7, 0x84);
            new ((frame + 0x0)) Result(Fn_OwnerE06078_Forward(r3, m5));
            u64 r6 = JUNK_X(0);
            f32 v9 = At<f32>(frame, 0x0);
            f32 v10 = At<f32>(frame, 0x4);
            f32 v11 = At<f32>(frame, 0x8);
            u32 v12 = (u32)At<u8>(frame, 0x4C);
            f32 m7;
            f32 m8;
            f32 m9;
            u64 m11;
            if (v12 == 0) {
                m7 = 0.0f;
                m8 = 0.0f;
                m9 = 0.0f;
                m11 = r6;
            } else {
                Floats3f r7 = Fn_BoxCenter048F28((frame + 0x34));
                u64 xj7_0 = JUNK_X(0);
                m7 = r7.f0;
                m8 = r7.f1;
                m9 = r7.f2;
                m11 = xj7_0;
            }
            f32 t0 = v9 + m7;
            f32 t1 = v10 + m8;
            f32 t2 = v11 + m9;
            m14 = t0;
            m15 = t1;
            m17 = t2;
            m21 = m11;
        }
        m47 = m14;
        m48 = m15;
        m50 = m17;
        m54 = m21;
        goto tail1;
    }
    tail0:;
    {
        f32 v13 = At<f32>((void*)m45, 0x84);
        new ((frame + 0x0)) Result(Fn_710020E0F0(a1, m39, 0xFFFFFFFF, 0x0, v13, -1.0f));
        u32 v14 = (u32)At<u8>(frame, 0xC);
        f32 v15 = At<f32>(frame, 0x0);
        f32 v16 = At<f32>(frame, 0x4);
        f32 v17 = At<f32>(frame, 0x8);
        f32 t3 = (v14 == 0x0u) ? 0.0f : v15;
        f32 t4 = (v14 == 0x0u) ? 0.0f : v16;
        f32 t5 = (v14 == 0x0u) ? 0.0f : v17;
        m47 = t3;
        m48 = t4;
        m50 = t5;
        m54 = 0x0;
    }
    tail1:;
    return {m47, m48, m50};
}
