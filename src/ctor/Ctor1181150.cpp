// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Obj1181150 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

f32 Get1181150(Obj1181150* self);

// 0x7101181150
f32 Get1181150(Obj1181150* self) {
    u64 v0 = self->mUnk08;
    u64 r0 = ((u64 (*)(u64))VtableEntry(v0, 0x60))(v0);
    u64 v3 = (u64)(s32)At<u32>(r0, 0);
    f32 m38;
    u64 v4 = At<u64>(r0, 0x8);
    u8* e2 = (u8*)((u64)((u8*)v4 + (v3 << 4)));
    if ((u8*)v4 == e2) {
        m38 = 0.0f;  // cold
    } else {
        f32 m29;
        f32 l0 = 0.0f;
        f32 l1 = 0.0f;
        u8* l3 = (u8*)(v4);
        for (;;) {
            u64 v5 = At<u64>(l3, 0x8);
            u64 r1 = ((u64 (*)(u64))VtableEntry(v5, 0x20))(v5);
            u64 r2 = ((u64 (*)(u64))VtableEntry(r1, 0xA0))(r1);
            f32 m20;
            f32 m21;
            if ((((u32)r2 >> 0) & 1) == 0) {
                m20 = l0;
                m21 = l1;
            } else {
                u64 v10 = At<u64>(l3, 0x8);
                u64 r3 = ((u64 (*)(u64))VtableEntry(v10, 0x20))(v10);
                u64 r4 = ((u64 (*)(u64))VtableEntry(r3, 0xB8))(r3);
                f32 m12;
                f32 m13;
                if ((((u32)r4 >> 0) & 1) == 0) {
                    m12 = l0;
                    m13 = l1;
                } else {
                    u64 v15 = At<u64>(l3, 0x8);
                    u64 r5 = ((u64 (*)(u64))VtableEntry(v15, 0x20))(v15);
                    f32 r6 = ((f32 (*)(u64))VtableEntry(r5, 0xC8))(r5);
                    u64 xj6_0 = JUNK_X(0);
                    f32 m4;
                    f32 m5;
                    if (!(r6 > l0)) {
                        m4 = l0;
                        m5 = l1;
                    } else {
                        u64 v20 = At<u64>(l3, 0x8);
                        u64 r7 = ((u64 (*)(u64))VtableEntry(v20, 0x20))(v20);
                        f32 r8 = ((f32 (*)(u64))VtableEntry(r7, 0xC8))(r7);
                        u64 v25 = At<u64>(l3, 0x8);
                        u64 r9 = ((u64 (*)(u64))VtableEntry(v25, 0x20))(v25);
                        f32 r10 = ((f32 (*)(u64))VtableEntry(r9, 0xC0))(r9);
                        u64 xj10_0 = JUNK_X(0);
                        m4 = r8;
                        m5 = r10;
                    }
                    m12 = m4;
                    m13 = m5;
                }
                m20 = m12;
                m21 = m13;
            }
            u8* nl3 = l3 + 0x10;
            if (nl3 == e2) {
                m29 = m21;
                break;
            }
            l0 = m20;
            l1 = m21;
            l3 = nl3;
        }
        m38 = m29;
    }
    return m38;
}
