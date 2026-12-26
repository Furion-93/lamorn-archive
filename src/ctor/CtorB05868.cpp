// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kZero3[] __asm__("g_71013BFAC4");
extern u8 G_71013D6ED8[] __asm__("g_71013D6ED8");
u64 StateOf(u64) __asm__("Fn_71004EB700");
u32 NextRandom(u64) __asm__("Fn_710066B31C");
void Fn_7100745B9C(u64, u64, u64) __asm__("Fn_7100745B9C");
void Fn_71007D2FD8(u64, u64, u64) __asm__("Fn_71007D2FD8");
u32 Fn_7100B05994(u64, u64) __asm__("Fn_7100B05994");
u64 CallPtrDelegate(u64) __asm__("_Z15CallPtrDelegateP16PtrDelegateOwner");
u64 CastEntity6F557C(u64) __asm__("_Z16CastEntity6F557CP10EntityBase");
u64 FindCastEntity6A0864(u64, u64) __asm__("_Z20FindCastEntity6A0864RK8ParamSetP11EntityWorld");
u64 FindEntity5F6C40(u64, u64) __asm__("_Z16FindEntity5F6C40RK8ParamSetP11EntityWorld");

struct ObjB05868 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xC4];
    u32 mUnkEC;  // 0xEC
    u32 mUnkF0;  // 0xF0
};

u64 Fn_7100B05868(ObjB05868* self, u64 a1) __asm__("Fn_7100B05868");

// 0x7100B05868
u64 Fn_7100B05868(ObjB05868* self, u64 a1) {
    u32 v0 = self->mUnkEC;
    u64 v1 = self->mUnk20;
    u64 m6;
    u64 m3;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);
    if (!ent0) {
        m3 = 0;
    } else {
        u64 m1;
        m1 = (u64)ent0;
        m3 = m1;
    }
    m6 = m3;
    u64 r0 = CastEntity6F557C(m6);
    if (r0 != 0) {
        u64 r1 = FindCastEntity6A0864(v1, a1);
        if (r1 != 0) {
            u32 r2 = Fn_7100B05994(r0, a1);
            Fn_71007D2FD8(r1, a1, (u64)(u32)r2);
            u32 v5 = self->mUnkF0;
            u32 t4 = v5 - 3;
            u32 m10;
            if (t4 >= 6) {
                u32 r4 = NextRandom(At<u64>(v1, 0x90));  // cold
                m10 = (u32)r4 & 1;  // cold
            } else {
                u64 t6 = (u64)(G_71013D6ED8) + ((u64)(s32)t4 << 2);
                m10 = At<u32>(t6, 0);
            }
            Fn_7100745B9C(r1, a1, (u64)m10);
        }
    }
    At<u64>(self, 0xEC) = 0xFFFFFFFFFFFFFFFF;
    u64 r6 = FindEntity5F6C40(v1, a1);
    u64 m15;
    if (r6 == 0) {
        m15 = r6;
    } else {
        u64 r7 = StateOf(r6);
        u64 r8 = CallPtrDelegate(r7);
        if (r8 != 0) {
            u64 v8 = At<u64>(kZero3, 0);
            u32 v9 = At<u32>(kZero3, 0x8);
            At<u64>(r8, 0x44) = v8;
            At<u32>(r8, 0x4C) = v9;
        }
        m15 = r8;
    }
    return m15;
}
