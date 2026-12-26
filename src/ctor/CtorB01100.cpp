// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101AB4424[] __asm__("g_7101AB4424");
bool Fn_7100B01288(u64, void*) __asm__("Fn_7100B01288");
u64 FilteredIterator_Next(void*, u64, u64) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void FireConnection(void*, u64, u64, void*,
                    u64) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Obj7EC9B0_Lookup(void*, u64) __asm__("_ZN9Obj7EC9B06LookupEPv");

struct ObjB01100 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

struct Arg3_B01100 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Fn_7100B01100(ObjB01100* self, u64 a1, u64 a2, Arg3_B01100* a3) __asm__("Fn_7100B01100");

// 0x7100B01100
u64 Fn_7100B01100(ObjB01100* self, u64 a1, u64 a2, Arg3_B01100* a3) {
    alignas(16) u8 frame[0x30];
    u64 r0 = Obj7EC9B0_Lookup(self, a1);
    u64 m42;
    if (r0 == 0) {
        m42 = r0;
    } else {
        u64 v0 = a3->mUnk00;
        bool m13;
        if (v0 == 0) {
            u64 v1 = a3->mUnk08;  // cold
            bool m6;  // cold
            if (v1 != 0) {  // cold
                bool r1 = Fn_7100B01288(r0, a3);  // cold
                m6 = r1;  // cold
            } else {
                m6 = At<u8>(r0, 0xC8) != 0;  // cold
            }
            m13 = m6;  // cold
        } else {
            bool r2 = Fn_7100B01288(r0, a3);
            m13 = r2;
        }
        u8* v3 = (u8*)self->mUnk10;
        u64 t1 = (u64)At<u32>(G_7101AB4424, 0) | 0x9C79C85800000000ull;
        At<void*>(frame, 0x20) = v3 + 0x20;
        At<u64>(frame, 0x28) = t1;
        Pair2 p3 = FindEntry50B01C(frame + 0x20);
        u64 r3 = p3.x;
        u64 y3 = p3.y;
        u64 v5 = At<u64>(frame, 0x20);
        At<u64>(frame, 0x10) = r3;
        At<u64>(frame, 0x18) = y3;
        u64 v6 = At<u64>(v5, 0x18);
        u64 v7 = (u64)(s32)At<u32>(v5, 0x10);
        u64 t2 = v6 + (v7 << 6);
        u64 m35;
        if (t2 == y3) {
            m35 = r3;
        } else {
            u64 v8 = (u64)Got_7101822E08;
            u32 t3 = m13;
            u64 m28;
            u64 l0 = y3;
            for (;;) {
                u64 v9 = At<u64>(l0, 0x20);
                if (a3->mUnk00 == At<u64>(v9, 0x8)) {
                    if (a3->mUnk08 == At<u64>(v9, 0x10)) {  // warm 10
                        if (At<u8>(v9, 0x18) == t3) {  // cold
                            At<u64>(frame, 0) = 0;
                            At<u64>(frame, 0x8) = v8;
                            ADD_REF_COUNT(v8);
                            FireConnection(self, a1, l0, frame, a2);
                            ReleaseRefAtWarm1((u8*)frame + 0x8);
                        }
                    }
                }
                u64 r6 = FilteredIterator_Next(frame + 0x10, JUNK_X(1), JUNK_X(2));
                u64 v19 = At<u64>(frame, 0x18);
                if (v19 == t2) {
                    m28 = r6;
                    break;
                }
                l0 = v19;
            }
            m35 = m28;
        }
        m42 = m35;
    }
    return m42;
}
