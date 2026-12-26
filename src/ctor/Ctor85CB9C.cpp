// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
void ConstructAllocFlagsScope(void*, u64) __asm__("_ZN15AllocFlagsScopeC1Et");
u64 DestroyAllocFlagsScope(void*) __asm__("_ZN15AllocFlagsScopeD1Ev");
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");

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
        u64 t0 = (u64)a1 << 3;
        ConstructAllocFlagsScope(frame + 0xE, 0x100);
        u64 m2;
        if (t0 == 0) {
            m2 = t0;
        } else {
            u64 r1 = AllocTagged(t0, 2, 1, 8, kAllocTag, G_710139F555);
            m2 = r1;
        }
        DestroyAllocFlagsScope(frame + 0xE);
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m13;
        u8* e1 = (u8*)((u64)((u8*)m2 + (v2 << 3)));
        if ((u8*)m2 != e1) {
            u64 l0 = v1;
            u8* l2 = (u8*)(m2);
            for (;;) {
                u64 v3 = At<u64>(l0, 0);
                At<u64>(l0, 0) = 0;
                At<u64>(l2, 0) = v3;
                u8* nl2 = l2 + 0x8;
                if (nl2 == e1) {
                    break;
                }
                l0 = (u64)l0 + 0x8;
                l2 = nl2;
            }
            At<u64>(frame, 0) = self->mUnk08;
            u64 v5 = (u64)(s32)self->mUnk00;
            u64 m10;
            if ((u32)v5 == 0) {
                m10 = At<u64>(frame, 0);
            } else {
                u64 l3 = v5 << 3;
                for (;;) {
                    u64 v8 = At<u64>(At<u64>(frame, 0), 0);
                    if (v8 != 0) {
                        At<u64>(At<u64>(frame, 0), 0) = 0;
                        ((u64 (*)(u64, u64))VtableEntry(v8, 0x8))(v8, JUNK_X(1));
                    }
                    u64 t4 = l3 - 8;
                    At<void*>(frame, 0) = At<u8*>(frame, 0) + 0x8;
                    if (l3 == 8) {
                        break;
                    }
                    l3 = t4;
                }
                m10 = self->mUnk08;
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
