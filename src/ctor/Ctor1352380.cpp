// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u32 G_7101AB4428 __asm__("g_7101AB4428");
u64 FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void FireConnection(void*, u64, u64, void*,
                    void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Obj7EC9B0_Lookup(void*, u64) __asm__("_ZN9Obj7EC9B06LookupEPv");

struct Obj1352380 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
};

void Fn_7101352380(Obj1352380* self, u64 a1, u8* a2) __asm__("Fn_7101352380");

// 0x7101352380
void Fn_7101352380(Obj1352380* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x30];
    if ((self->mUnk1C & 0xF8u) == 0xD8u) {
        u64 r0 = Obj7EC9B0_Lookup(self, a1);
        if (r0 != 0) {
            u8* v1 = (u8*)self->mUnk10;
            u32 v3 = At<u8>(r0, 0xC9);
            u64 t1 = (u64)G_7101AB4428 | 0xA78C2DD00000000ull;
            At<void*>(frame, 0x20) = v1 + 0x20;
            At<u64>(frame, 0x28) = t1;
            Pair2 p1 = FindEntry50B01C(frame + 0x20);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            u64 v4 = At<u64>(frame, 0x20);
            At<u64>(frame, 0x10) = r1;
            At<u64>(frame, 0x18) = y1;
            u64 v5 = At<u64>(v4, 0x18);
            u64 v6 = (u64)(s32)At<u32>(v4, 0x10);
            u8* t2 = (u8*)(v5 + (v6 << 6));
            if (!(t2 == (u8*)y1)) {
                u64 v7 = (u64)Got_7101822E08;
                u64 l0 = y1;
                for (;;) {
                    if (At<u8>(At<u64>(l0, 0x20), 0x8) == v3) {
                        At<u64>(frame, 0) = 0;  // warm 10
                        At<u64>(frame, 0x8) = v7;  // warm 10
                        ADD_REF_COUNT(v7);  // warm 10
                        FireConnection(self, a1, l0, frame, (u8*)a2 + 0x8);  // warm 10
                        ReleaseRefAt((u8*)frame + 0x8);  // warm 10
                    }
                    FilteredIterator_Next(frame + 0x10);
                    u64 v14 = At<u64>(frame, 0x18);
                    if ((u8*)v14 != t2) {
                        l0 = v14;
                        continue;
                    }
                    break;
                }
            }
        }
    }
}
