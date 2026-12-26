// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101A473BC[] __asm__("g_7101A473BC");
u64 FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void FireConnection(void*, u64, u64, void*,
                    void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 IsAnyGlobalFlagSet(u64) __asm__("_Z18IsAnyGlobalFlagSetP11ObjectTable");

struct ObjCEA4CC {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
};

void InitCEA4CC(ObjCEA4CC* self, u64 a1, u8* a2);

// 0x7100CEA4CC
void InitCEA4CC(ObjCEA4CC* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x30];
    if ((self->mUnk1C & 0xF8u) == 0xD8u) {
        u64 r0 = IsAnyGlobalFlagSet(a1);
        u8* v1 = (u8*)self->mUnk10;
        u64 t1 = (u64)At<u32>(G_7101A473BC, 0) | 0xEFAF437800000000ull;
        At<void*>(frame, 0x20) = v1 + 0x20;
        At<u64>(frame, 0x28) = t1;
        Pair2 p1 = FindEntry50B01C(frame + 0x20);
        u64 y1 = p1.y;
        u64 v3 = At<u64>(frame, 0x20);
        At<u64>(frame, 0x10) = p1.x;
        At<u64>(frame, 0x18) = y1;
        u64 v4 = At<u64>(v3, 0x18);
        u64 v5 = (u64)(s32)At<u32>(v3, 0x10);
        u8* t2 = (u8*)(v4 + (v5 << 6));
        if (!(t2 == (u8*)y1)) {
            u64 v6 = (u64)Got_7101822E08;
            u64 l0 = y1;
            for (;;) {
                u32 v8 = At<u32>(At<u64>(l0, 0x20), 0x8);
                if ((((u32)r0 >> 0) & 1) != 0) {
                    if ((v8 - 1) <= 1) {
                        At<u64>(frame, 0) = 0;
                        At<u64>(frame, 0x8) = v6;
                        ADD_REF_COUNT(v6);
                        FireConnection(self, a1, l0, frame, (u8*)a2 + 0x8);
                        if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
                            u64 v10 = At<u64>(frame, 0x8);  // cold
                            ((void (*)(u64))VtableEntry(v10, 0x8))(v10);  // cold
                        }
                    }
                } else {
                    if (v8 == 0) {
                        At<u64>(frame, 0) = 0;
                        At<u64>(frame, 0x8) = v6;
                        ADD_REF_COUNT(v6);
                        FireConnection(self, a1, l0, frame, (u8*)a2 + 0x8);
                        if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
                            u64 v14 = At<u64>(frame, 0x8);  // cold
                            ((void (*)(u64))VtableEntry(v14, 0x8))(v14);  // cold
                        }
                    }
                }
                FilteredIterator_Next(frame + 0x10);
                u64 v17 = At<u64>(frame, 0x18);
                if ((u8*)v17 != t2) {
                    l0 = v17;
                    continue;
                }
                break;
            }
        }
    }
}
