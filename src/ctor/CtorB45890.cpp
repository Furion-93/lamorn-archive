// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_7100B45890(u64, void*) __asm__("Fn_7100B45890") NOCAPTURE;
u32 Fn_7100B45A20(u64, void*) __asm__("Fn_7100B45A20") NOCAPTURE;
void Fn_7100B45B20(u64, u64, void*) __asm__("Fn_7100B45B20") NOCAPTURE;
void Fn_memcpy(void*, void*, u64) __asm__("memcpy") NOCAPTURE;

struct ObjB45890 {
    u8 mData[1];
};

u32 GetB45890(ObjB45890* self, u8* a1, f32 f0);

// 0x7100B45890
u32 GetB45890(ObjB45890* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x40];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    if ((s64)t0 < (s64)0x60ull) {
        return (u64)(u64)self;
    } else {
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = 0x30;
        u64 l3 = (u64)(u64)self;
        u64 l4 = t0;
        u64 l5 = 0xAAAAAAAAAAAAAAAB;
        for (;;) {
            if (l4 <= 0x3EFull) {
                return Fn_7100B45A20(l3, a1);
            } else {
                u64 t1 = (u64)(((unsigned __int128)(u64)l4 * (unsigned __int128)(u64)l5) >> 64);
                u64 t2 = (u64)(t1 >> 6);
                u64 t3 = (u64)(l3 + t2 * l2);
                Fn_7100B45B20(l3, t3, (u8*)a1 - 0x30);
                f32 v0 = At<f32>((void*)t3, 0x20);
                u32 v1 = At<u32>((void*)t3, 0x2C);
                void* m8;
                u64 l6 = l3;
                u64 l7 = (u64)((u64)a1 - 0x60);
                for (;;) {
                    f32 m0;
                    u64 l8 = l6;
                    u64 l9 = l6;
                    for (;;) {
                        f32 v2 = At<f32>((void*)l8, 0x50);
                        u32 v3 = At<u32>((void*)l8, 0x5C);
                        u32 t4 = (u32)((v2 < v0) ? 1 : 0);
                        u32 t5 = (u32)(((s32)v3 < (s32)v1) ? 1 : 0);
                        u32 t6 = (u32)((v3 == v1) ? t4 : t5);
                        if (((t6 >> 0) & 1) != 0) {
                            u64 nl8 = (u64)((u64)l8 + 0x30);
                            u64 nl9 = (u64)((u64)l9 + 0x30);
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        } else {
                            m0 = v2;
                            break;
                        }
                    }
                    f32 l10 = m0;
                    u64 l11 = (u64)((u64)l7 + 0x30);
                    for (;;) {
                        f32 v4 = At<f32>((void*)l11, -0x10);
                        u32 v5 = At<u32>((void*)l11, -0x4);
                        u32 t7 = (u32)((v0 < v4) ? 1 : 0);
                        u32 t8 = (u32)(((s32)v1 < (s32)v5) ? 1 : 0);
                        u32 t9 = (u32)((v1 == v5) ? t7 : t8);
                        if (((t9 >> 0) & 1) != 0) {
                            f32 nl10 = v4;
                            u64 nl11 = (u64)((u64)l11 - 0x30);
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            break;
                        }
                    }
                    if ((u64)((u64)l8 + 0x30) >= (u64)((u64)l11 - 0x30)) {
                        m8 = (u8*)l9 + 0x30;
                        break;
                    } else {
                        Fn_memcpy((frame + 0x0), (u8*)l8 + 0x30, 0x30);
                        Fn_memcpy((u8*)l8 + 0x30, (u8*)l11 - 0x30, 0x30);
                        Fn_memcpy((u8*)l11 - 0x30, (frame + 0x0), 0x30);
                        u64 nl6 = (u64)((u64)l8 + 0x30);
                        u64 nl7 = (u64)((u64)l11 - 0x60);
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    }
                }
                f32 r5 = Fn_7100B45890(l3, m8);
                u64 xj5_0 = JUNK_X(0);
                u64 t10 = (u64)((u64)(u64)a1 - (u64)(u64)m8);
                if ((s64)t10 > (s64)0x5Full) {
                    f32 nl0 = r5;
                    u64 nl1 = xj5_0;
                    u64 nl2 = 0x30;
                    u64 nl3 = (u64)(u64)m8;
                    u64 nl4 = t10;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    return xj5_0;
                }
            }
        }
    }
}
