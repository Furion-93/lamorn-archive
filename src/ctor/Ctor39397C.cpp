// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Pair2 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj39397C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init39397C(Obj39397C* self, u64 a1);

// 0x710039397C
void Init39397C(Obj39397C* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)a1 << 4;
        u64 m2;
        if (t0 == 0) {
            m2 = 0;
        } else {
            Pair2 p0 = AllocArrayTagged(t0, kAllocTag, 0);
            u64 y0 = p0.y;
            m2 = p0.x;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m18;
        if ((u32)v2 == 0) {
            m18 = v1;
        } else {
            u64 t1 = v1 + (v2 << 4);
            u64 v3 = (u64)Got_7101822E08;
            u64 l0 = m2;
            u64 l1 = v1;
            for (;;) {
                At<u64>(l0, 0) = At<u64>(l1, 0);
                At<u64>(l0, 0x8) = At<u64>(l1, 0x8);
                At<u64>(l1, 0) = 0;
                At<u64>(l1, 0x8) = v3;
                ADD_REF_COUNT(v3);
                if ((u64)l1 + 0x10 != t1) {
                    l0 = (u64)l0 + 0x10;
                    l1 = (u64)l1 + 0x10;
                    continue;
                }
                break;
            }
            u64 v6 = self->mUnk08;
            u64 v7 = (u64)(s32)self->mUnk00;
            u64 m15;
            if ((u32)v7 == 0) {
                m15 = v6;
            } else {
                u64 t6 = v6 + (v7 << 4);
                u64 l4 = v6;
                do {
                    ReleaseRefAtWarm1((u8*)l4 + 0x8);
                    l4 = (u64)l4 + 0x10;
                } while (l4 != t6);
                m15 = self->mUnk08;
            }
            m18 = m15;
        }
        if (m18 != 0) {
            u64 t15 = (u64)HeapOwner((void*)m18);
            if (t15 != 0) {
                ((u64 (*)(u64, u64))VtableEntry(t15, 0x30))(t15, m18);
            }
        }
        self->mUnk08 = m2;
        self->mUnk04 = (u32)a1;
    }
}
