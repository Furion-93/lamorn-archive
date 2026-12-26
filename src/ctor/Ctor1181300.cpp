// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Obj1181300 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

f32 Get1181300(Obj1181300* self);

// 0x7101181300
f32 Get1181300(Obj1181300* self) {
    u64 v0 = self->mUnk08;
    u64 r0 = ((u64 (*)(u64))VtableEntry(v0, 0x60))(v0);
    u64 v3 = (u64)(s32)At<u32>(r0, 0);
    f32 m26;
    u64 v4 = At<u64>(r0, 0x8);
    u8* e1 = (u8*)((u64)((u8*)v4 + (v3 << 4)));
    if ((u8*)v4 == e1) {
        m26 = 0.0f;  // cold
    } else {
        f32 m18;
        f32 l0 = 0.0f;
        u8* l2 = (u8*)(v4);
        for (;;) {
            u64 v5 = At<u64>(l2, 0x8);
            u64 r1 = ((u64 (*)(u64))VtableEntry(v5, 0x20))(v5);
            u64 r2 = ((u64 (*)(u64))VtableEntry(r1, 0xA0))(r1);
            f32 m11;
            if ((((u32)r2 >> 0) & 1) == 0) {
                m11 = l0;
            } else {
                u64 v10 = At<u64>(l2, 0x8);
                u64 r3 = ((u64 (*)(u64))VtableEntry(v10, 0x20))(v10);
                u64 r4 = ((u64 (*)(u64))VtableEntry(r3, 0xB8))(r3);
                f32 m4;
                if ((((u32)r4 >> 0) & 1) == 0) {
                    m4 = l0;
                } else {
                    u64 v15 = At<u64>(l2, 0x8);
                    u64 r5 = ((u64 (*)(u64))VtableEntry(v15, 0x20))(v15);
                    f32 r6 = ((f32 (*)(u64))VtableEntry(r5, 0xD0))(r5);
                    u64 xj6_0 = JUNK_X(0);
                    m4 = ((l0 - r6) >= 0.0f) ? l0 : r6;
                }
                m11 = m4;
            }
            u8* nl2 = l2 + 0x10;
            if (nl2 != e1) {
                l0 = m11;
                l2 = nl2;
                continue;
            }
            m18 = m11;
            break;
        }
        m26 = m18;
    }
    return m26;
}
