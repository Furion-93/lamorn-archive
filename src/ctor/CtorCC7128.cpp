// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 G_71012363FC[] __asm__("g_71012363FC");
u64 Finish(u64, u64, u32, u64, f32) __asm__("Fn_71001EC92C");
u64 Fn_71004EA2D4(u64, void*) __asm__("Fn_71004EA2D4");
u64 FindEntity4EA1F0(u64, u64) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");
u64 PendingCounters_Finish(u64, void*) __asm__("_ZN15PendingCounters6FinishEv");

struct ObjCC7128 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xCC0];
    f32 mUnkCE8;  // 0xCE8
    u8 mPadCEC[0x4];
    f32 mUnkCF0;  // 0xCF0
};

void Fn_7100CC7128(ObjCC7128* self, u64 a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_7100CC7128");

// 0x7100CC7128
void Fn_7100CC7128(ObjCC7128* self, u64 a1, u32 a2, u64 a3, f32 f0) {  // hot
    alignas(16) u8 frame[0x20];
    void* object;
    if (a2 != 1) {
        void* other;
        if (a2 == 2) {
            u64 found = FindEntity4EA1F0(self->mUnk20, a1);
            if (found != 0) {
                At<void*>(frame, 0) = self;
                At<void*>(frame, 0x8) = G_71012363FC;
                At<u64>(frame, 0x10) = 0;
                At<u64>(frame, 0x18) = 0;
                PendingCounters_Finish(found, frame);
            }
            other = self;
        } else {
            void* rest;  // count 20000
            if (a2 != 0) {  // count 20000
                rest = self;  // count 20000
            } else {  // count 20000
                u64 found = FindEntity4EA1F0(self->mUnk20, a1);
                if (found != 0) {
                    At<void*>(frame, 0) = self;
                    At<void*>(frame, 0x8) = G_71012363FC;
                    At<u64>(frame, 0x10) = 0;
                    At<u64>(frame, 0x18) = 0;
                    Fn_71004EA2D4(found, frame);
                }
                rest = self;
            }
            other = rest;  // count 20000
        }
        object = other;
    } else {
        self->mUnkCE8 = self->mUnkCE8 - f0;
        self->mUnkCF0 = self->mUnkCF0 - f0;
        object = self;
    }
    const ParamSet* params = At<const ParamSet*>(object, 0x20);
    EntityWorld* world = (EntityWorld*)a1;
    EntityBase* e = FindTypedEntityOnce(world, params->GetCounted(0xE7D5ED8B), 0xE7D5ED8B);  // inline GetCounted
    if (e)
        Finish(At<u64>(e, 0x208), a1, a2, a3, f0);
}
