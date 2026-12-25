// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFAC4[] __asm__("g_71013BFAC4");
extern u8 G_71013D6ED8[] __asm__("g_71013D6ED8");
u64 Fn_71004EB700(u64) __asm__("Fn_71004EB700");
u32 Fn_710066B31C(u64) __asm__("Fn_710066B31C");
void Fn_7100745B9C(u64, u64, u64) __asm__("Fn_7100745B9C");
void Fn_71007D2FD8(u64, u64, u64) __asm__("Fn_71007D2FD8");
u32 Fn_7100B05994(u64, u64) __asm__("Fn_7100B05994");
u64 Fn_CallPtrDelegate(u64) __asm__("_Z15CallPtrDelegateP16PtrDelegateOwner");
u64 Fn_CastEntity6F557C(u64) __asm__("_Z16CastEntity6F557CP10EntityBase");
u64 Fn_FindCastEntity6A0864(u64, u64) __asm__("_Z20FindCastEntity6A0864RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity5F6C40(u64, u64) __asm__("_Z16FindEntity5F6C40RK8ParamSetP11EntityWorld");

struct ObjB05868 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 Fn_7100B05868(ObjB05868* self, u64 a1) __asm__("Fn_7100B05868");

// 0x7100B05868
u64 Fn_7100B05868(ObjB05868* self, u64 a1) {
    u32 v0 = At<u32>(self, 0xEC);
    u64 v1 = self->mUnk20;
    u64 m6;
    u64 m3;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);
    if (!ent0) {
        m3 = 0x0;
    } else {
        u64 m1;
        u64 m0;
        u64 v2 = (u64)ent0;
        m0 = v2;
        m1 = m0;
        m3 = m1;
    }
    m6 = m3;
    u64 r0 = Fn_CastEntity6F557C(m6);
    if (!(r0 == 0)) {
        u64 r1 = Fn_FindCastEntity6A0864(v1, a1);
        if (!(r1 == 0)) {
            u32 r2 = Fn_7100B05994(r0, a1);
            Fn_71007D2FD8(r1, a1, (u64)(u32)r2);
            u32 v5 = At<u32>(self, 0xF0);
            u32 t4 = (u32)(v5 - 0x3u);
            u32 m10;
            if (t4 >= 0x6u) {
                u64 v6 = At<u64>((void*)v1, 0x90);  // cold
                u32 r4 = Fn_710066B31C(v6);  // cold
                u32 t5 = (u32)((u32)r4 & 0x1u);  // cold
                m10 = t5;  // cold
            } else {
                u64 t6 = (u64)(G_71013D6ED8) + ((u64)(s32)t4 << 2);
                u32 v7 = At<u32>((void*)t6, 0x0);
                m10 = v7;
            }
            Fn_7100745B9C(r1, a1, (u64)m10);
        }
    }
    At<u64>(self, 0xEC) = 0xFFFFFFFFFFFFFFFF;
    u64 r6 = Fn_FindEntity5F6C40(v1, a1);
    u64 m15;
    if (r6 == 0) {
        m15 = r6;
    } else {
        u64 r7 = Fn_71004EB700(r6);
        u64 r8 = Fn_CallPtrDelegate(r7);
        if (!(r8 == 0)) {
            u64 v8 = At<u64>(G_71013BFAC4, 0);
            u32 v9 = At<u32>(G_71013BFAC4, 0x8);
            At<u64>((void*)r8, 0x44) = v8;
            At<u32>((void*)r8, 0x4C) = v9;
        }
        m15 = r8;
    }
    return m15;
}
