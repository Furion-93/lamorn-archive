// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100CC504C[] __asm__("g_7100CC504C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_7100191968(u64, u64, u32, u64, u32, f32, f32, f32, f32) __asm__("Fn_7100191968");
void Fn_71004EA2D4(u64, void*) __asm__("Fn_71004EA2D4");
void Fn_CEntityComponent_SendState(void*, u32, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_FindEntity4EA1F0(u64, u64) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");
void Fn_PendingCounters_Finish(u64) __asm__("_ZN15PendingCounters6FinishEv");

struct ObjCC5140 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

void Fn_7100CC5140(ObjCC5140* self, u64 a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_7100CC5140");

// 0x7100CC5140
void Fn_7100CC5140(ObjCC5140* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if ((u8*)v1 == (u8*)t0) {
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xE7D5ED8Bu) {
                u64 t4 = (u64)(v1 + (v2 << 2));
                if ((u8*)l0 == (u8*)t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v6, 0xE7D5ED8Bu);
    if (ent0) {
        u64 v7 = (u64)ent0;
        u64 v12 = At<u64>((void*)v7, 0x208);
        if ((u32)a2 == 0x2u) {
            u64 v13 = self->mUnk20;
            u64 r1 = Fn_FindEntity4EA1F0(v13, a1);
            if (!(r1 == 0)) {
                At<void*>(frame, 0x0) = self;
                At<void*>(frame, 0x8) = G_7100CC504C;
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = 0x0;
                Fn_PendingCounters_Finish(r1);
            }
        } else {
            if ((u32)a2 == 0) {
                u64 v14 = self->mUnk20;  // cold
                u64 r3 = Fn_FindEntity4EA1F0(v14, a1);  // cold
                if (!(r3 == 0)) {  // cold
                    At<void*>(frame, 0x0) = self;
                    At<void*>(frame, 0x8) = G_7100CC504C;
                    At<u64>(frame, 0x10) = 0x0;
                    At<u64>(frame, 0x18) = 0x0;
                    Fn_71004EA2D4(r3, (frame + 0x0));
                }
                Fn_CEntityComponent_SendState(self, 0xF6BE0D52, a1);  // cold
            }
        }
        u64 v15 = At<u64>((void*)v12, 0x0);
        Fn_7100191968(v15, a1, (u64)(u32)a2, a3, 0xFFFFFFFF, f0, JUNK_S(1), JUNK_S(2), JUNK_S(3));
    }
}
