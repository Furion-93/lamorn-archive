// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "util/Opaque.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 G_7100CE6094[] __asm__("g_7100CE6094");
extern u8 G_7100CE64E0[] __asm__("g_7100CE64E0");
extern u8 G_7101279904[] __asm__("g_7101279904");
ENGINE_API void Fn_710059AAF0() __asm__("Fn_710059AAF0");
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
    u64 answer = FindEntity4758B0(self->mUnk20, a1);
    if (answer != 0) {
        At<void*>(frame, 0) = self;  // warm 10
        At<void*>(frame, 8) = G_7101279904;  // warm 10
        At<u64>(frame, 0x10) = 0;  // warm 10
        At<u64>(frame, 0x18) = 0;  // warm 10
        AddCallback(answer, frame);  // warm 10
    }
    u32 handle = self->mUnkC50;
    EntityBase* e;
    if (handle == 0xFFFFFFFF || !(e = ((EntityWorld*)a1)->mEntries[handle & 0x1FFFF].mEntity) ||
        e->mHandle != handle || (e->mFlags & 6) != 2)
        e = (EntityBase*)Opaque((u64)0);  // cold
    u64 answer2 = CastEntity54BD10((u64)e);
    At<void*>(frame, 0) = self;
    At<void*>(frame, 8) = G_7100CE6094;
    At<u64>(frame, 0x10) = 0;
    At<u64>(frame, 0x18) = 0;
    Fn_7100619DCC(answer2, frame);
    At<void*>(frame, 0) = self;
    At<void*>(frame, 8) = G_7100CE64E0;
    At<u64>(frame, 0x10) = 0;
    At<u64>(frame, 0x18) = 0;
    Fn_71003EC42C(self, frame);
    u64 answer3 = FindCastEntity3EC77C(self->mUnk20, a1);
    if (answer3 == 0) {
        return answer3;
    }
    At<u64>(frame, 0x10) = 0;
    At<u64>(frame, 0) = answer3;
    At<u64>(frame, 8) = (u64)Fn_710059AAF0;
    At<u64>(frame, 0x18) = 0;
    u64 answer4 = Fn_71003EC42C(self, frame);
    return answer4;
}
