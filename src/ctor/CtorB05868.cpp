// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "util/Opaque.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kZero3[] __asm__("g_71013BFAC4");
extern u8 G_71013D6ED8[] __asm__("g_71013D6ED8");
u64 StateOf(u64) __asm__("Fn_71004EB700");
u32 NextRandom(u64) __asm__("Fn_710066B31C");
void Fn_7100745B9C(u64, u64, s32) __asm__("Fn_7100745B9C");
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
u64 Fn_7100B05868(ObjB05868* self, u64 a1) {  // hot
    u64 owner = self->mUnk20;
    u32 handle = self->mUnkEC;
    EntityBase* e;
    if (handle == 0xFFFFFFFF || !(e = ((EntityWorld*)a1)->mEntries[handle & 0x1FFFF].mEntity) ||
        e->mHandle != handle || (e->mFlags & 6) != 2)
        e = Opaque((EntityBase*)nullptr);  // cold
    if (u64 source = CastEntity6F557C((u64)e)) {
        if (u64 target = FindCastEntity6A0864(owner, a1)) {
            Fn_71007D2FD8(target, a1, (u64)(u32)Fn_7100B05994(source, a1));
            s32 kind = (s32)self->mUnkF0 - 3;
            u32 value;
            if ((u32)kind >= 6)
                value = (u32)NextRandom(At<u64>(owner, 0x90)) & 1;
            else
                value = ((u32*)G_71013D6ED8)[(s64)Opaque(kind)];  // count 1001
            Fn_7100745B9C(target, a1, (u64)value);
        }
    }
    At<u64>(self, 0xEC) = 0xFFFFFFFFFFFFFFFF;
    u64 last = FindEntity5F6C40(owner, a1);
    if (last == 0)
        return last;
    u64 state = CallPtrDelegate(StateOf(last));
    if (state != 0) {
        u64 xy = At<u64>(kZero3, 0);
        u32 z = At<u32>(kZero3, 0x8);
        At<u64>(state, 0x44) = xy;
        At<u32>(state, 0x4C) = z;
    }
    return state;
}
