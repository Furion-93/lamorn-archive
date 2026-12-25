// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101AB4424[] __asm__("g_7101AB4424");
bool Fn_7100B01288(u64, void*) __asm__("Fn_7100B01288");
u64 Fn_FilteredIterator_Next(void*, u64, u64) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void Fn_FireConnection(void*, u64, u64, void*, u64) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_Obj7EC9B0_Lookup(void*, u64) __asm__("_ZN9Obj7EC9B06LookupEPv");

struct ObjB01100 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u64 Fn_7100B01100(ObjB01100* self, u64 a1, u64 a2, u8* a3) __asm__("Fn_7100B01100");

// 0x7100B01100
u64 Fn_7100B01100(ObjB01100* self, u64 a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x30];
    u64 r0 = Fn_Obj7EC9B0_Lookup(self, a1);
    u64 m42;
    if (r0 == 0) {
        m42 = r0;
    } else {
        u64 v0 = At<u64>(a3, 0x0);
        bool m13;
        if (v0 == 0) {
            u64 v1 = At<u64>(a3, 0x8);  // cold
            bool m6;  // cold
            if (v1 != 0) {  // cold
                bool r1 = Fn_7100B01288(r0, a3);  // cold
                m6 = r1;  // cold
            } else {
                u32 v2 = (u32)At<u8>((void*)r0, 0xC8);  // cold
                bool t0 = (v2 != 0x0u);  // cold
                m6 = t0;  // cold
            }
            m13 = m6;  // cold
        } else {
            bool r2 = Fn_7100B01288(r0, a3);
            m13 = r2;
        }
        u64 v3 = self->mUnk10;
        u32 v4 = At<u32>(G_7101AB4424, 0);
        u64 t1 = (u64)((u64)v4 | 0x9C79C85800000000ull);
        At<void*>(frame, 0x20) = (u8*)v3 + 0x20;
        At<u64>(frame, 0x28) = t1;
        Pair2 p3 = Fn_FindEntry50B01C((frame + 0x20));
        u64 r3 = p3.x;
        u64 y3 = p3.y;
        u64 v5 = At<u64>(frame, 0x20);
        At<u64>(frame, 0x10) = r3;
        At<u64>(frame, 0x18) = y3;
        u64 v6 = At<u64>((void*)v5, 0x18);
        u64 v7 = (u64)(s32)At<u32>((void*)v5, 0x10);
        u64 t2 = (u64)(v6 + (v7 << 6));
        u64 m35;
        if (t2 == y3) {
            m35 = r3;
        } else {
            u64 v8 = (u64)Got_7101822E08;
            u32 t3 = m13;
            u64 m28;
            u64 l0 = y3;
            for (;;) {
                u64 v9 = At<u64>((void*)l0, 0x20);
                u64 v10 = At<u64>(a3, 0x0);
                u64 v11 = At<u64>((void*)v9, 0x8);
                if (v10 == v11) {
                    u64 v12 = At<u64>(a3, 0x8);  // warm 10
                    u64 v13 = At<u64>((void*)v9, 0x10);  // warm 10
                    if (!(v12 != v13)) {  // warm 10
                        u32 v14 = (u32)At<u8>((void*)v9, 0x18);  // cold
                        if (!(v14 != t3)) {  // cold
                            At<u64>(frame, 0x0) = 0x0;
                            At<u64>(frame, 0x8) = v8;
                            __atomic_add_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            Fn_FireConnection(self, a1, l0, (frame + 0x0), a2);
                            ReleaseRefAtWarm1((u8*)frame + 0x8);
                        }
                    }
                }
                u64 r6 = Fn_FilteredIterator_Next((frame + 0x10), JUNK_X(1), JUNK_X(2));
                u64 v19 = At<u64>(frame, 0x18);
                if (v19 != t2) {
                    l0 = v19;
                    continue;
                } else {
                    m28 = r6;
                    break;
                }
            }
            m35 = m28;
        }
        m42 = m35;
    }
    return m42;
}
