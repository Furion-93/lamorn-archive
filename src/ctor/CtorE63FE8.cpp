// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_GrowPtrArrayA59D74(void*) __asm__("_Z18GrowPtrArrayA59D74P14PtrArrayA59D74");

struct ObjE63FE8 {
    u64 mUnk00;  // 0x00
};

u64 InitE63FE8(ObjE63FE8* self, u64 a1, u8* a2);

// 0x7100E63FE8
u64 InitE63FE8(ObjE63FE8* self, u64 a1, u8* a2) {
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0xA0);
    u32 r0 = ((u32 (*)(void*))v1)(self);
    u64 m21;
    if (r0 == 0) {
        m21 = 0x0;
    } else {
        u64 t0 = (u64)((u64)((s64)(u64)((u64)r0 << 32) >> 32) << 3);
        u64 t1 = (u64)(t0 + 0xFull);
        u64 t2 = (u64)(t1 & 0xFFFFFFFFFFFFFFF0ull);
        u8* vla0 = (u8*)__builtin_alloca(t2);
        u64 v2 = self->mUnk00;
        u64 v3 = At<u64>((void*)v2, 0xA8);
        u32 r1 = ((u32 (*)(void*, u32, void*))v3)(self, (u64)r0, vla0);
        u64 m15;
        if ((s32)r0 < (s32)0x1u) {
            m15 = 0x0;
        } else {
            u64 m9;
            if (((r1 >> 0) & 1) == 0) {
                m9 = 0x0;
            } else {
                u64 m3;
                u64 l0 = 0x0;
                u64 l1 = (u64)(u64)vla0;
                u64 l2 = (u64)r0;
                for (;;) {
                    u64 t6 = (u64)(l2 - 0x1ull);
                    u64 nl1 = (u64)((u64)l1 + 0x8);
                    u64 v4 = At<u64>((void*)l1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x0);
                    u64 v6 = At<u64>((void*)v5, 0x88);
                    u64 r2 = ((u64 (*)(u64, u64, void*))v6)(v4, (u64)(u32)a1, a2);
                    if (r2 != 0) {
                        u32 v7 = (u32)(s16)At<u16>(a2, 0x0);  // cold
                        u32 v8 = (u32)(s16)At<u16>(a2, 0x4);  // cold
                        u32 m2;  // cold
                        if ((s32)v7 >= (s32)v8) {  // cold
                            Fn_GrowPtrArrayA59D74(a2);  // cold
                            u32 v9 = (u32)At<u16>(a2, 0x0);  // cold
                            m2 = v9;  // cold
                        } else {
                            m2 = v7;  // warm 1
                        }
                        u64 v10 = At<u64>(a2, 0x8);  // warm 2
                        u32 t3 = (u32)(m2 + 0x1u);  // warm 2
                        u64 t4 = (u64)(s16)m2;  // warm 2
                        At<u16>(a2, 0x0) = (u16)t3;  // warm 2
                        u64 t5 = (u64)((u8*)v10) + (t4 << 3);  // warm 2
                        At<void*>((void*)t5, 0x0) = self;  // warm 2
                        m3 = r2;  // warm 2
                        break;
                    } else {
                        if (l2 != 0x1ull) {
                            u64 nl0 = r2;
                            u64 nl2 = t6;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            m3 = 0x0;
                            break;
                        }
                    }
                }
                m9 = m3;
            }
            m15 = m9;
        }
        m21 = m15;
    }
    return m21;
}
