// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 G_7100CE6094[] __asm__("g_7100CE6094");
extern u8 G_7100CE64E0[] __asm__("g_7100CE64E0");
extern u8 G_7101279904[] __asm__("g_7101279904");
extern ENGINE_API u8 G_7101823EF0[] __asm__("g_7101823EF0");
void AddCallback(u64, void*) __asm__("Fn_71003AFF20");
u64 Fn_71003EC42C(void*, void*) __asm__("Fn_71003EC42C");
void Fn_7100619DCC(u64, void*) __asm__("Fn_7100619DCC");
u64 CastEntity54BD10(u64) __asm__("_Z16CastEntity54BD10P10EntityBase");
u64 FindCastEntity3EC77C(u64, u64) __asm__("_Z20FindCastEntity3EC77CRK8ParamSetP11EntityWorld");
u64 FindEntity4758B0(u64, u64) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");

struct Obj3EC330 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xC28];
    u32 mUnkC50;  // 0xC50
};

u64 Fn_71003EC330(Obj3EC330* self, u64 a1) __asm__("Fn_71003EC330");

// 0x71003EC330
u64 Fn_71003EC330(Obj3EC330* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    u64 r0 = FindEntity4758B0(self->mUnk20, a1);
    if (r0 != 0) {
        At<void*>(frame, 0) = self;  // warm 10
        At<void*>(frame, 0x8) = G_7101279904;  // warm 10
        At<u64>(frame, 0x10) = 0;  // warm 10
        At<u64>(frame, 0x18) = 0;  // warm 10
        AddCallback(r0, frame);  // warm 10
    }
    u32 v1 = self->mUnkC50;
    u64 m8;
    u64 m5;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v1);
    if (!ent0) {
        m5 = 0;  // cold
    } else {
        m5 = (u64)ent0;
    }
    m8 = m5;
    u64 r2 = CastEntity54BD10(m8);
    At<void*>(frame, 0) = self;
    At<void*>(frame, 0x8) = G_7100CE6094;
    At<u64>(frame, 0x10) = 0;
    At<u64>(frame, 0x18) = 0;
    Fn_7100619DCC(r2, frame);
    At<void*>(frame, 0) = self;
    At<void*>(frame, 0x8) = G_7100CE64E0;
    At<u64>(frame, 0x10) = 0;
    At<u64>(frame, 0x18) = 0;
    Fn_71003EC42C(self, frame);
    u64 r5 = FindCastEntity3EC77C(self->mUnk20, a1);
    u64 m10;
    if (r5 == 0) {
        m10 = r5;
    } else {
        u64 v6 = At<u64>(G_7101823EF0, 0);
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        At<u64>(frame, 0) = r5;
        At<u64>(frame, 0x8) = v6;
        u64 r6 = Fn_71003EC42C(self, frame);
        m10 = r6;
    }
    return m10;
}
