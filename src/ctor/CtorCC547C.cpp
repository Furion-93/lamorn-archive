// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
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
void PendingCounters_Finish(u64) __asm__("_ZN15PendingCounters6FinishEv");

struct ObjCC547C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

void Fn_7100CC547C(ObjCC547C* self, u64 a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_7100CC547C");

// 0x7100CC547C
void Fn_7100CC547C(ObjCC547C* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u8* t0 = (u8*)(v1 + (v2 << 2));
        u64 m0 = (u8*)v1 == t0 ? (u64)kNoParam : At<u64>(v0, 0xB0) + (v1 - v1);
        m11 = m0;
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u32 v4 = At<u32>(l0, 0);
            if (v4 == 0xE7D5ED8Bu) {
                u8* t4 = (u8*)(v1 + (v2 << 2));
                if ((u8*)l0 == t4) {
                    m4 = (u64)kNoParam;
                    break;
                }
                m4 = At<u64>(v0, 0xB0) + (l0 - v1);
                break;
            }
            u64 t7 = l1 - 4;
            if (l1 != 4) {
                l0 = (u64)l0 + 0x4;
                l1 = t7;
                continue;
            }
            m4 = (u64)kNoParam;
            break;
        }
        m11 = m4;
    }
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, At<u32>(m11, 0), 0xE7D5ED8Bu);
    if (ent0) {
        u64 v12 = At<u64>((u64)ent0, 0x208);
        if ((u32)a2 == 2) {
            u64 r1 = FindEntity4EA1F0(self->mUnk20, a1);
            if (r1 != 0) {
                At<void*>(frame, 0) = self;
                At<void*>(frame, 0x8) = G_7100CC504C;
                At<u64>(frame, 0x10) = 0;
                At<u64>(frame, 0x18) = 0;
                PendingCounters_Finish(r1);
            }
        } else {
            if ((u32)a2 == 0) {
                u64 r3 = FindEntity4EA1F0(self->mUnk20, a1);  // cold
                if (r3 != 0) {  // cold
                    At<void*>(frame, 0) = self;
                    At<void*>(frame, 0x8) = G_7100CC504C;
                    At<u64>(frame, 0x10) = 0;
                    At<u64>(frame, 0x18) = 0;
                    Fn_71004EA2D4(r3, frame);
                }
                CEntityComponent_SendState(self, 0xF6BE0D52, a1);  // cold
            }
        }
        Fn_7100191968(At<u64>(v12, 0), a1, (u64)(u32)a2, a3, 0xFFFFFFFF, f0, JUNK_S(1), JUNK_S(2), JUNK_S(3));
    }
}
