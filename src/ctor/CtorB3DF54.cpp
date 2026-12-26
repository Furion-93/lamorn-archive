// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

u64 TimingOf(u64) __asm__("Fn_7100490D3C");
u64 CastBody(u64) __asm__("Fn_71007C0AA8");
u64 Fn_7100B3E094(void*, void*) __asm__("Fn_7100B3E094");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
f32 LastPositiveB3E064(void*) __asm__("_Z18LastPositiveB3E064PK11Quad4B3E064");

struct ObjB3DF54 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
};

f32 Fn_7100B3DF54(ObjB3DF54* self, u8* a1) __asm__("Fn_7100B3DF54");

// 0x7100B3DF54
f32 Fn_7100B3DF54(ObjB3DF54* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnk18;
    u64 r0 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
    u64 r1 = CastBody(r0);
    u64 v1 = self->mUnk08;
    u32 v2 = At<u8>(v1, 0x78);
    u64 m33;
    f32 m35;
    u64 m30;
    u64 m39;
    if (v2 == 0) {
        m33 = v1;
        m30 = r1;
        goto tail0;
    }
    {
        u32 v3 = At<u8>(r1, 0x450);
        f32 m17;
        u64 m21;
        if (v3 != 0) {
            f32 v4 = At<f32>(r1, 0x44C);
            m17 = v4;
            m21 = r1;
        } else {
            u32 v5 = At<u8>(r1, 0x458);
            u32 v6 = At<u32>(r1, 0x454);
            f32 m8;
            u64 m12;
            if (!((v5 != 0) ? (u32)(v6 + 1) != 0 : 0)) {
                goto tail1;
            }
            {
                u64 r2 = Fn_7100B3E094(self, a1);
                u64 r3 = TimingOf(r2);
                u32 v7 = At<u8>(r1, 0x458);
                f32 v8 = At<f32>(r3, 0x524);
                f32 v9 = At<f32>(r3, 0x530);
                u32 v10 = At<u32>(r1, 0x454);
                At<u64>(frame, 0x4) = At<u64>(r3, 0x528);
                At<f32>(frame, 0) = v8;
                At<f32>(frame, 0xC) = v9;
                f32 m0;
                f32 l0 = v8;
                u64 l1 = (v7 == 0) ? 0xFFFFFFFFull : (u64)v10;
                for (;;) {
                    if ((s32)(u32)l1 < (s32)1) {
                        u64 v12 = self->mUnk08;
                        if (At<u8>(v12, 0x78) != 0) {
                            goto tail1;
                        } else {
                            m33 = v12;
                            m30 = r3;
                            goto tail0;
                        }
                    } else {
                        u8* t1 = (u8*)((u64)((u64)(frame) + (l1 << 2)));
                        f32 v14 = At<f32>(t1, -4);
                        if (!(v14 > 0.0f)) {
                            l0 = v14;
                            l1 = (u64)l1 - 1;
                            continue;
                        } else {
                            m0 = v14;
                            break;
                        }
                    }
                }
                m8 = m0;
                m12 = r3;
                goto tail2;
            }
            tail1:;
            {
                u64 r4 = Fn_7100B3E094(self, a1);
                u8* r5 = (u8*)TimingOf(r4);
                f32 r6 = LastPositiveB3E064(r5 + 0x4D0);
                u64 xj6_0 = JUNK_X(0);
                if (!(r6 > 0.0f)) {
                    m33 = self->mUnk08;
                    m30 = xj6_0;
                    goto tail0;
                }
                m8 = r6;
                m12 = xj6_0;
            }
            tail2:;
            m17 = m8;
            m21 = m12;
        }
        m35 = m17;
        m39 = m21;
        goto tail3;
    }
    tail0:;
    {
        f32 v16 = At<f32>(m33, 0x54);
        m35 = v16;
        m39 = m30;
    }
    tail3:;
    return m35;
}
