// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 G_7100CC504C[] __asm__("g_7100CC504C");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_7100191968(u64, u64, u32, u64, u32, f32, f32, f32, f32) __asm__("Fn_7100191968");
void Fn_71004EA2D4(u64, void*) __asm__("Fn_71004EA2D4");
void CEntityComponent_SendState(void*, u32, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 FindEntity4EA1F0(u64, u64) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");
void PendingCounters_Finish(u64, void*) __asm__("_ZN15PendingCounters6FinishEv");

struct ObjCC5140 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

void Fn_7100CC5140(ObjCC5140* self, u64 a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_7100CC5140");

// 0x7100CC5140
void Fn_7100CC5140(ObjCC5140* self, u64 a1, u32 a2, u64 a3, f32 f0) {  // hot
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk20;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, ((const ParamSet*)(v0))->GetCounted(0xE7D5ED8Bu), 0xE7D5ED8Bu);  // inline GetCounted
    if (ent0) {
        u64 v12 = At<u64>((u64)ent0, 0x208);
        if (a2 == 2) {
            u64 r1 = FindEntity4EA1F0(self->mUnk20, a1);  // warm 1
            if (r1 != 0) {  // warm 1
                At<void*>(frame, 0) = self;  // warm 1
                At<void*>(frame, 0x8) = G_7100CC504C;  // warm 1
                At<u64>(frame, 0x10) = 0;  // warm 1
                At<u64>(frame, 0x18) = 0;  // warm 1
                PendingCounters_Finish(r1, frame);  // warm 1
            }
        } else if (a2 == 0) {
                u64 r3 = FindEntity4EA1F0(self->mUnk20, a1);  // warm 1
                if (r3 != 0) {  // warm 1
                    At<void*>(frame, 0) = self;  // warm 1
                    At<void*>(frame, 0x8) = G_7100CC504C;  // warm 1
                    At<u64>(frame, 0x10) = 0;  // warm 1
                    At<u64>(frame, 0x18) = 0;  // warm 1
                    Fn_71004EA2D4(r3, frame);  // warm 1
                }
                CEntityComponent_SendState(self, 0xF6BE0D52, a1);  // warm 1
        }
        Fn_7100191968(At<u64>(v12, 0), a1, (u64)a2, a3, 0xFFFFFFFF, f0, JUNK_S(1), JUNK_S(2), JUNK_S(3));
    }
}
