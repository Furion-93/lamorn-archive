// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 Vtable_71017BE490[] __asm__("g_71017BE490");
extern u8 Vtable_71017C5108[] __asm__("g_71017C5108");
Result Fn_7100421E10(u64, u64, void*, void*) __asm__("Fn_7100421E10");
void ConstructRecord3DB598(void*, u64) __asm__("_ZN12Record3DB598C1ERKS_");
void ReleaseRef5718E0(void*) __asm__("_Z16ReleaseRef5718E0P15RefHolder5718E0");

struct Obj421C8C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
};

f32 Init421C8C(Obj421C8C* self, u64 a1, u8* a2);

// 0x7100421C8C
f32 Init421C8C(Obj421C8C* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x170];
    u64 v0 = self->mUnk20;
    f32 m44;
    u64 m45;
    if (v0 == 0) {
        m44 = 0.0f;  // cold
        m45 = (u64)self;  // cold
    } else {
        u64 r0 = ((u64 (*)(void*))VtableEntry(a2, 0x10))(a2);
        u8* v3 = (u8*)self->mUnk08;
        At<u8>(frame, 0x158) = 0;
        new (frame + 0x160) Result(Fn_7100421E10(a1, r0, v3 + 0x8, frame + 0x100));
        if (At<u8>(frame, 0x158) != 0) {
            ReleaseRef5718E0(frame + 0x100);  // warm 1
        }
        u64 r3 = ((u64 (*)(void*))VtableEntry(a2, 0x20))(a2);
        u64 v7 = At<u64>(frame, 0x160);
        void* m10;
        u64 m11;
        f32 m19;
        u64 m20;
        if (r3 == 0) {
            goto tail0;  // warm 2
        } else {
            if (v7 == 0) {
                goto tail0;  // warm 3
            } else {
                u64 r4 = ((u64 (*)(void*))VtableEntry(a2, 0x10))(a2);
                u64 v10 = At<u64>(frame, 0x160);
                At<void*>(frame, 0) = Vtable_71017BE490;
                At<u64>(frame, 0x8) = r4;
                ConstructRecord3DB598(frame + 0x10, v10);
                m10 = frame + 0x88;
                m11 = r3;
                goto tail1;
            }
        }
        tail0:;
        {
            if (v7 != 0) {
                u64 r6 = ((u64 (*)(void*))VtableEntry(a2, 0x10))(a2);
                u64 v13 = At<u64>(frame, 0x160);
                At<void*>(frame, 0) = Vtable_71017C5108;
                At<u64>(frame, 0x8) = r6;
                m10 = frame + 0x10;
                m11 = v13;
                goto tail1;
            }
            m19 = 0.0f;
            m20 = r3;
            goto tail3;
        }
        tail1:;
        {
            ConstructRecord3DB598(m10, m11);
            u64 v14 = self->mUnk20;
            f32 r8 = ((f32 (*)(u64, u64, void*))VtableEntry(v14, 0x20))(v14, a1, frame);
            u64 xj8_0 = JUNK_X(0);
            m19 = r8;
            m20 = xj8_0;
            goto tail3;
        }
        tail3:;
        u32 m26 = DROP_REF_COUNT(At<u64>(frame, 0x168));
        u64 m31;
        if ((s32)m26 <= 0) {
            u64 v18 = At<u64>(frame, 0x168);  // warm 4
            u64 r9 = ((u64 (*)(u64))VtableEntry(v18, 0x8))(v18);  // warm 4
            m31 = r9;  // warm 4
        } else {
            m31 = m20;
        }
        m44 = m19;
        m45 = m31;
    }
    return m44;
}
