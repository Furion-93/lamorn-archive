// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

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

void EnsureRecords(void*, u64) __asm__("Fn_710017316C");
Result Fn_710020E0F0(void*, void*, u32, u32, f32, f32) __asm__("Fn_710020E0F0");
u64 FindPose(void*, void*, u32) __asm__("Fn_710058CB20");
Floats3f BoxCenter048F28(void*) __asm__("_Z15BoxCenter048F28PK9Box048F28");
u64 EntityFlag7BD9F0(u32, void*) __asm__("_Z16EntityFlag7BD9F0mP11EntityWorld");
Result LinkedValue58C930(void*, void*) __asm__("_Z17LinkedValue58C930PK12Params58C930P11EntityWorld");
// tail-forwards x8 and s0 to its target's virtual Handle
Result OwnerE06078_Forward(u64, u64) __asm__("_ZN11OwnerE060787ForwardEPv");

struct Obj114A32C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

struct Arg1_114A32C {
    u8 mPad00[0x6F02B8];
    u64 mUnk6F02B8;  // 0x6F02B8
};

Floats3f Fn_710114A32C(Obj114A32C* self, Arg1_114A32C* a1, u8* a2) __asm__("Fn_710114A32C");

// 0x710114A32C
Floats3f Fn_710114A32C(Obj114A32C* self, Arg1_114A32C* a1, u8* a2) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk08;
    u32 v1 = At<u8>(v0, 0x8D);
    u64 m45;
    void* m39;
    f32 m47;
    f32 m48;
    f32 m50;
    if (v1 == 0) {
        m45 = v0;
        m39 = a2;
        goto tail0;
    }
    {
        u64 r0 = EntityFlag7BD9F0((u64)At<u32>(a2, 0x18), a1);
        f32 m14;
        f32 m15;
        f32 m17;
        if ((((u32)r0 >> 0) & 1) == 0) {
            new (frame) Result(LinkedValue58C930(a2, a1));
            if (At<u8>(frame, 0x18) == 0) {
                m45 = self->mUnk08;
                m39 = a2;
                goto tail0;
            }
            Floats3f r2 = BoxCenter048F28(frame);
            u64 xj2_0 = JUNK_X(0);
            m14 = r2.f0;
            m15 = r2.f1;
            m17 = r2.f2;
        } else {
            u64 r3 = FindPose(a1, a2, 0xFFFFFFFF);
            new (frame + 0x34) Result(LinkedValue58C930(a2, a1));
            u64 v5 = a1->mUnk6F02B8;
            u64 m5;
            if (v5 == 0) {
                EnsureRecords(a1, v5);  // cold
                m5 = a1->mUnk6F02B8;  // cold
            } else {
                m5 = v5;
            }
            f32 v8 = At<f32>((u8*)self->mUnk08, 0x84);
            new (frame) Result(OwnerE06078_Forward(r3, m5));
            u64 r6 = JUNK_X(0);
            f32 v9 = At<f32>(frame, 0);
            f32 v10 = At<f32>(frame, 0x4);
            f32 v11 = At<f32>(frame, 0x8);
            u32 v12 = At<u8>(frame, 0x4C);
            f32 m7;
            f32 m8;
            f32 m9;
            if (v12 == 0) {
                m7 = 0.0f;
                m8 = 0.0f;
                m9 = 0.0f;
            } else {
                Floats3f r7 = BoxCenter048F28(frame + 0x34);
                u64 xj7_0 = JUNK_X(0);
                m7 = r7.f0;
                m8 = r7.f1;
                m9 = r7.f2;
            }
            f32 t0 = v9 + m7;
            f32 t1 = v10 + m8;
            f32 t2 = v11 + m9;
            m14 = t0;
            m15 = t1;
            m17 = t2;
        }
        m47 = m14;
        m48 = m15;
        m50 = m17;
        goto tail1;
    }
    tail0:;
    {
        new (frame) Result(Fn_710020E0F0(a1, m39, 0xFFFFFFFF, 0, At<f32>(m45, 0x84), -1.0f));
        u32 v14 = At<u8>(frame, 0xC);
        f32 v15 = At<f32>(frame, 0);
        f32 v16 = At<f32>(frame, 0x4);
        f32 v17 = At<f32>(frame, 0x8);
        f32 t3 = (v14 == 0) ? 0.0f : v15;
        f32 t4 = (v14 == 0) ? 0.0f : v16;
        f32 t5 = (v14 == 0) ? 0.0f : v17;
        m47 = t3;
        m48 = t4;
        m50 = t5;
    }
    tail1:;
    return {m47, m48, m50};
}
