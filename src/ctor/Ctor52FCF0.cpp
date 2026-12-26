// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100532BA0(u64, u64) __asm__("Fn_7100532BA0");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 RawMemset(u64, int, u64) __asm__("memset");

struct Obj52FCF0 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
};

void Init52FCF0(Obj52FCF0* self, u32 a1);

// 0x710052FCF0
void Init52FCF0(Obj52FCF0* self, u32 a1) {
    alignas(16) u8 frame[0x50];
    u64 v0 = (u64)(s32)self->mUnk14;
    if (!(v0 >= (u64)(u32)a1)) {
        u64 t0 = (u64)(u32)a1 << 3;  // cold
        u64 r0 = AllocArrayTagged(t0, kAllocTag, 0);  // cold
        u64 v1 = self->mUnk18;  // cold
        u64 v2 = (u64)(s32)self->mUnk10;  // cold
        u64 m13;  // cold
        u8* e1 = (u8*)((u64)((u8*)r0 + (v2 << 3)));  // cold
        if ((u8*)r0 != e1) {  // cold
            u64 l0 = v1;
            u8* l2 = (u8*)r0;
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
            u64 v4 = self->mUnk18;
            u64 v5 = (u64)(s32)self->mUnk10;
            u64 m10;
            u8* e4 = (u8*)((u64)((u8*)v4 + (v5 << 3)));
            if ((u8*)v4 == e4) {
                m10 = v4;
            } else {
                u8* l3 = (u8*)(v4);
                for (;;) {
                    Fn_7100532BA0((u64)l3, JUNK_X(1));
                    u8* nl3 = l3 + 0x8;
                    if (nl3 == e4) {
                        break;
                    }
                    l3 = nl3;
                }
                m10 = self->mUnk18;
            }
            m13 = m10;
        } else {  // cold
            m13 = v1;
        }
        if (m13 != 0) {  // cold
            HeapFreeSel((void*)m13);  // inline HeapFreeSel
        }
        self->mUnk18 = r0;  // cold
        self->mUnk14 = (u32)a1;  // cold
    }
    u64 t10 = (u64)(u32)a1 + 0x1Full;
    u64 t11 = t10 >> 5;
    u64 m23;
    u64 m22;
    u32 m24;
    if ((u32)a1 == 0) {
        m23 = t11 << 2;
        m22 = 0;
        m24 = 0;
    } else {
        u64 t13 = t11 << 2;
        u64 r3 = AllocArrayTagged(t13, kAllocTag, 0);
        m23 = t13;
        m22 = r3;
        m24 = (u32)t11;
    }
    u64 m41;
    if (m23 > 0x1Full) {
        At<u64>(frame, 0x18) = t11;
        u64 m36;
        if ((u64)((u64)((u32)m23 | (u32)m22) & 0x1Full) == 0) {
            u64 v13 = At<u64>(frame, 0x18);
            u8* l6 = (u8*)(m22);
            u8* e5 = (u8*)((u64)(l6 + (m23)));
            for (;;) {
                At<u64>(l6, 0x10) = 0;
                At<u64>(l6, 0x18) = 0;
                At<u64>(l6, 0) = 0;
                At<u64>(l6, 0x8) = 0;
                u8* nl6 = l6 + 0x20;
                if (nl6 == e5) {
                    break;
                }
                l6 = nl6;
            }
            m36 = v13;
        } else {
            u64 t16 = (u64)((u64)((u64)m22 + 0x1F) & 0xFFFFFFFFFFFFFFE0ull);
            u64 t17 = t16 - m22;
            if (t16 != m22) {
                RawMemset(m22, 0, t17);
            }
            u64 t18 = m23 - t17;
            u64 t19 = t18 & 0xFFFFFFFFFFFFFFE0ull;
            if (!((u64)(t18 & 0xFFFFFFFFFFFFFFE0ull) == 0)) {
                RawMemset(t16, 0, t18 & 0xFFFFFFFFFFFFFFE0ull);
            }
            u64 t21 = t18 & 0x1Full;
            u64 v14 = At<u64>(frame, 0x18);
            if (!((u64)(t18 & 0x1Full) == 0)) {
                RawMemset(t19 + t16, 0, t21);
            }
            m36 = v14;
        }
        m41 = m36;
    } else {
        RawMemset(m22, 0, m23);
        m41 = t11;
    }
    u8* v15 = (u8*)self->mUnk38;
    self->mUnk28 = (u32)a1;
    self->mUnk30 = 0;
    if (v15 != 0) {
        HeapFree(v15);
    }
    self->mUnk30 = (u32)m41;
    self->mUnk34 = m24;
    self->mUnk38 = m22;
}
