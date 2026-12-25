// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100EF1BB8(void*, u64, u64, void*, u32, void*, f32) __asm__("Fn_7100EF1BB8");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjEF09D0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Fn_7100EF09D0(ObjEF09D0* self, u64 a1, u32 a2, u8* a3, f32 f0) __asm__("Fn_7100EF09D0");

// 0x7100EF09D0
void Fn_7100EF09D0(ObjEF09D0* self, u64 a1, u32 a2, u8* a3, f32 f0) {
    alignas(8) u8 loc18[0x38];
    alignas(8) u8 loc8[0x10];
    u64 v0 = At<u64>(a3, 0x0);
    if (!(v0 == 0)) {
        u32 v1 = At<u32>((void*)v0, 0x8);
        if (!(v1 != 0xE9DC1E99u)) {
            u64 v2 = self->mUnk00;
            u64 v3 = At<u64>((void*)v2, 0x6F8);
            if (!(v3 == 0)) {
                u64 l2 = v3;
                for (;;) {
                    u64 v4 = At<u64>((void*)l2, 0x18);
                    u64 v5 = At<u64>((void*)l2, 0x20);
                    u64 v6 = At<u64>((void*)l2, 0x28);
                    u64 t0 = (u64)(v4 + (u64)((s64)v6 >> 1));
                    u64 m0;
                    if ((((u32)v6 >> 0) & 1) == 0) {
                        m0 = v5;
                    } else {
                        u64 v7 = At<u64>((void*)t0, 0x0);
                        u64 t1 = (u64)((u8*)v7) + v5;
                        u64 v8 = At<u64>((void*)t1, 0x0);
                        m0 = v8;
                    }
                    u64 v9 = At<u64>((void*)l2, 0x10);
                    ((f32 (*)(u64, u64, u32, void*, f32))m0)(t0, a1, (u64)(u32)a2, a3, f0);
                    u64 xj0_0 = JUNK_X(0);
                    if (v9 != 0) {
                        u64 nl2 = v9;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v10 = self->mUnk08;
            At<u64>(loc8, 0x8) = 0x0;
            At<u32>(loc18, 0x0) = 0x0;
            u32 m23;
            u64 m22;
            if (v10 == 0) {
                m23 = 0x0;  // cold
                m22 = 0x0;  // cold
            } else {
                u64 v11 = At<u64>((void*)v10, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x18);
                ((void (*)(u64, u64, void*))v12)(v10, a1, (loc18 + 0x0));
                u32 v13 = At<u32>(loc18, 0x0);
                u64 m19;
                if ((s32)v13 >= (s32)0x1u) {
                    u64 t2 = (u64)(s32)v13;  // warm 1
                    u64 t3 = (u64)(t2 << 3);  // warm 1
                    u64 t4 = (u64)(t3 & 0x7FFFFFFF8ull);  // warm 1
                    u64 r2 = Fn__ZnamPKcPv(t4, G_71013B3A56, 0x0);  // warm 1
                    u64 l3 = 0x0;  // warm 1
                    for (;;) {  // warm 1
                        u64 t5 = (u64)((loc18 + 0x8)) + l3;  // warm 1
                        u64 v14 = At<u64>((void*)t5, 0x0);  // warm 1
                        u64 t6 = (u64)((u8*)r2) + l3;  // warm 1
                        At<u64>((void*)t6, 0x0) = v14;  // warm 1
                        if (t3 != (u64)((u64)l3 + 0x8)) {  // warm 1
                            l3 = (u64)((u64)l3 + 0x8);  // warm 1
                            continue;
                        } else {
                            break;
                        }
                    }
                    m19 = r2;  // warm 2
                } else {
                    m19 = 0x0;
                }
                m23 = v13;
                m22 = m19;
            }
            u64 v15 = self->mUnk00;
            At<u32>(loc8, 0x0) = m23;
            At<u32>(loc8, 0x4) = m23;
            At<u64>(loc8, 0x8) = m22;
            Fn_7100EF1BB8((u8*)v15 + 0x34, a1, v15, (loc8 + 0x0), (u64)(u32)a2, a3, f0);
            if (m22 != 0) {
                HeapFree((void*)m22);  // warm 3
            }
        }
    }
}
