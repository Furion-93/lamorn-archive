// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100EF19D8(void*, u64, u64, void*, u32, void*, f32) __asm__("Fn_7100EF19D8");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjEF04E8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Arg3_EF04E8 {
    u64 mUnk00;  // 0x00
};

void Fn_7100EF04E8(ObjEF04E8* self, u64 a1, u32 a2, Arg3_EF04E8* a3, f32 f0) __asm__("Fn_7100EF04E8");

// 0x7100EF04E8
void Fn_7100EF04E8(ObjEF04E8* self, u64 a1, u32 a2, Arg3_EF04E8* a3, f32 f0) {
    alignas(16) u8 frame[0x50];
    u64 v0 = a3->mUnk00;
    if (v0 != 0) {
        if (At<u32>(v0, 0x8) == 0xDADBBE4Eu) {
            u64 v3 = At<u64>(self->mUnk00, 0x6F8);
            if (v3 != 0) {
                u64 l2 = v3;
                do {
                    u64 v4 = At<u64>(l2, 0x18);
                    u64 v5 = At<u64>(l2, 0x20);
                    u64 v6 = At<u64>(l2, 0x28);
                    u64 t0 = (u64)(v4 + (u64)((s64)v6 >> 1));
                    u64 m0;
                    if ((((u32)v6 >> 0) & 1) == 0) {
                        m0 = v5;
                    } else {
                        u64 t1 = (u64)((u8*)At<u64>(t0, 0)) + v5;
                        m0 = At<u64>(t1, 0);
                    }
                    u64 v9 = At<u64>(l2, 0x10);
                    ((f32 (*)(u64, u64, u32, void*, f32))m0)(t0, a1, (u64)(u32)a2, a3, f0);
                    u64 xj0_0 = JUNK_X(0);
                    l2 = v9;
                } while (l2 != 0);
            }
            u64 v10 = self->mUnk08;
            At<u64>(frame, 0x10) = 0;
            At<u32>(frame, 0x18) = 0;
            u32 m23;
            u64 m22;
            if (v10 == 0) {
                m23 = 0;  // cold
                m22 = 0;  // cold
            } else {
                ((void (*)(u64, u64, void*))VtableEntry(v10, 0x18))(v10, a1, frame + 0x18);
                u32 v13 = At<u32>(frame, 0x18);
                u64 m19;
                if ((s32)v13 >= (s32)1) {
                    u64 t2 = (u64)(s32)v13;  // warm 1
                    u64 t3 = t2 << 3;  // warm 1
                    u64 r2 = AllocArrayTagged(t3 & 0x7FFFFFFF8ull, kAllocTag, 0);  // warm 1
                    u64 l3 = 0;  // warm 1
                    for (;;) {  // warm 1
                        u64 t5 = (u64)(frame + 0x20) + l3;  // warm 1
                        u64 v14 = At<u64>(t5, 0);  // warm 1
                        u64 t6 = (u64)((u8*)r2) + l3;  // warm 1
                        At<u64>(t6, 0) = v14;  // warm 1
                        if (t3 != (u64)((u64)l3 + 0x8)) {  // warm 1
                            l3 = (u64)((u64)l3 + 0x8);  // warm 1
                            continue;
                        }
                        break;
                    }
                    m19 = r2;  // warm 2
                } else {
                    m19 = 0;
                }
                m23 = v13;
                m22 = m19;
            }
            u64 v15 = self->mUnk00;
            At<u32>(frame, 0x8) = m23;
            At<u32>(frame, 0xC) = m23;
            At<u64>(frame, 0x10) = m22;
            Fn_7100EF19D8((u8*)v15 + 0x34, a1, v15, frame + 0x8, (u64)(u32)a2, a3, f0);
            if (m22 != 0) {
                HeapFree((void*)m22);  // warm 3
            }
        }
    }
}
