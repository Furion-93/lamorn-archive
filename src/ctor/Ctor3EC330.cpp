// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100CE6094[] __asm__("g_7100CE6094");
extern u8 G_7100CE64E0[] __asm__("g_7100CE64E0");
extern u8 G_7101279904[] __asm__("g_7101279904");
extern ENGINE_API u8 G_7101823EF0[] __asm__("g_7101823EF0");
void Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20");
u64 Fn_71003EC42C(void*, void*) __asm__("Fn_71003EC42C");
void Fn_7100619DCC(u64, void*) __asm__("Fn_7100619DCC");
u64 Fn_CastEntity54BD10(u64) __asm__("_Z16CastEntity54BD10P10EntityBase");
u64 Fn_FindCastEntity3EC77C(u64, u64) __asm__("_Z20FindCastEntity3EC77CRK8ParamSetP11EntityWorld");
u64 Fn_FindEntity4758B0(u64, u64) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");

struct Obj3EC330 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xC28];
    u32 mUnkC50;  // 0xC50
};

u64 Fn_71003EC330(Obj3EC330* self, u64 a1) __asm__("Fn_71003EC330");

// 0x71003EC330
u64 Fn_71003EC330(Obj3EC330* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity4758B0(v0, a1);
    if (r0 != 0) {
        At<void*>(frame, 0x0) = self;  // warm 10
        At<void*>(frame, 0x8) = G_7101279904;  // warm 10
        At<u64>(frame, 0x10) = 0x0;  // warm 10
        At<u64>(frame, 0x18) = 0x0;  // warm 10
        Fn_71003AFF20(r0, (frame + 0x0));  // warm 10
    }
    u32 v1 = self->mUnkC50;
    u64 m8;
    u64 m5;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v1);
    if (!ent0) {
        m5 = 0x0;  // cold
    } else {
        u64 m3;
        u64 m2;
        u64 v2 = (u64)ent0;
        m2 = v2;
        m3 = m2;
        m5 = m3;
    }
    m8 = m5;
    u64 r2 = Fn_CastEntity54BD10(m8);
    At<void*>(frame, 0x0) = self;
    At<void*>(frame, 0x8) = G_7100CE6094;
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    Fn_7100619DCC(r2, (frame + 0x0));
    At<void*>(frame, 0x0) = self;
    At<void*>(frame, 0x8) = G_7100CE64E0;
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    Fn_71003EC42C(self, (frame + 0x0));
    u64 v5 = self->mUnk20;
    u64 r5 = Fn_FindCastEntity3EC77C(v5, a1);
    u64 m10;
    if (r5 == 0) {
        m10 = r5;
    } else {
        u64 v6 = At<u64>(G_7101823EF0, 0);
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        At<u64>(frame, 0x0) = r5;
        At<u64>(frame, 0x8) = v6;
        u64 r6 = Fn_71003EC42C(self, (frame + 0x0));
        m10 = r6;
    }
    return m10;
}
