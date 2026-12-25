// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_AllocFlagsScope_C1Et(void*, u64) __asm__("_ZN15AllocFlagsScopeC1Et");
u64 Fn_AllocFlagsScope_D1Ev(void*) __asm__("_ZN15AllocFlagsScopeD1Ev");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");

struct Obj85CB9C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_710085CB9C(Obj85CB9C* self, u64 a1) __asm__("Fn_710085CB9C");

// 0x710085CB9C
void Fn_710085CB9C(Obj85CB9C* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    u64 v0 = (u64)(s32)self->mUnk04;
    if (v0 < (u64)a1) {
        u64 t0 = (u64)((u64)a1 << 3);
        Fn_AllocFlagsScope_C1Et((frame + 0xE), 0x100);
        u64 m2;
        if (t0 == 0) {
            m2 = t0;
        } else {
            u64 r1 = Fn_AllocTagged(t0, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
            m2 = r1;
        }
        Fn_AllocFlagsScope_D1Ev((frame + 0xE));
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m13;
        u64 t1 = (u64)(v2 << 3);
        u8* e1 = (u8*)((u64)((u8*)m2 + (t1)));
        if ((u8*)m2 != e1) {
            u64 l0 = v1;
            u8* l2 = (u8*)(m2);
            for (;;) {
                u64 v3 = At<u64>((void*)l0, 0x0);
                At<u64>((void*)l0, 0x0) = 0x0;
                At<u64>(l2, 0x0) = v3;
                u8* nl2 = l2 + 0x8;
                if (nl2 != e1) {
                    u64 nl0 = (u64)((u64)l0 + 0x8);
                    l0 = nl0;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v4 = self->mUnk08;
            At<u64>(frame, 0x0) = v4;
            u64 v5 = (u64)(s32)self->mUnk00;
            u64 m10;
            if ((u32)v5 == 0) {
                u64 v6 = At<u64>(frame, 0x0);
                m10 = v6;
            } else {
                u64 t3 = (u64)(v5 << 3);
                u64 l3 = t3;
                for (;;) {
                    u64 v7 = At<u64>(frame, 0x0);
                    u64 v8 = At<u64>((void*)v7, 0x0);
                    if (!(v8 == 0)) {
                        u64 v9 = At<u64>(frame, 0x0);
                        At<u64>((void*)v9, 0x0) = 0x0;
                        u64 v10 = At<u64>((void*)v8, 0x0);
                        u64 v11 = At<u64>((void*)v10, 0x8);
                        ((u64 (*)(u64, u64))v11)(v8, JUNK_X(1));
                    }
                    u64 v12 = At<u64>(frame, 0x0);
                    u64 t4 = (u64)(l3 - 0x8ull);
                    At<void*>(frame, 0x0) = (u8*)v12 + 0x8;
                    if (l3 != 0x8ull) {
                        l3 = t4;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v13 = self->mUnk08;
                m10 = v13;
            }
            m13 = m10;
        } else {
            m13 = v1;
        }
        if (m13 != 0) {
            HeapFree((void*)m13);
        }
        self->mUnk08 = m2;
        self->mUnk04 = (u32)a1;
    }
}
