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

void Fn_71000876F0(void*, void*, void*, u64, f32) __asm__("Fn_71000876F0");
u64 Fn_7100212DC0(void*, void*, u32) __asm__("Fn_7100212DC0");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u32) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");

struct Obj212BF8 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x78];
    u64 mUnkC8;  // 0xC8
};

void Fn_7100212BF8(Obj212BF8* self, u8* a1, u64 a2) __asm__("Fn_7100212BF8");

// 0x7100212BF8
void Fn_7100212BF8(Obj212BF8* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0x2F8];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 v1 = self->mUnkC8;
    if ((t0 != 0xD8u) ? v1 == 0x0ull : 0) {
        goto tail0;
    } else {
        u64 r0 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xD6B7D86D);
        if ((u32)((u32)r0 + 0x1u) != 0) {
            Fn_7100212DC0(self, a1, (u64)(u32)a2);
            return;  // cold
        } else {
            At<u32>(loc8, 0x0) = 0x0;
            At<u8>(loc8, 0x4) = 0x0;
            At<u32>(loc8, 0x8) = 0x0;
            At<u64>(loc8, 0x2E0) = 0x0;
            At<u64>(loc8, 0x2E8) = 0x0;
            At<void*>(loc8, 0x2F0) = (loc8 + 0x10);
            Fn_71000876F0(self, a1, (loc8 + 0x0), (u64)(u32)a2, 0.0f);
            u64 v2 = self->mUnk48;
            if (!(v2 == 0)) {
                u32 v3 = (u32)self->mUnk1C;
                u32 t1 = (u32)(v3 & 0xF8u);
                u64 v4 = self->mUnkC8;
                u64 v5 = At<u64>((void*)v2, 0x0);
                u32 t2 = (u32)(((t1 != 0xD8u) ? v4 != 0x0ull : 1) ? 1 : 0);
                u64 v6 = At<u64>((void*)v5, 0x10);
                ((u64 (*)(u64, void*, u64))v6)(v2, (u8*)self + 0x40, (u64)t2);
            }
            u64 v7 = At<u64>(loc8, 0x2E8);
            u64 v8 = (u64)(s32)At<u32>(loc8, 0x2E0);
            u64 m24;
            if ((u32)v8 != 0) {
                u64 t3 = (u64)(v8 + (v8 << 3));  // warm 1
                u64 t4 = (u64)(t3 << 4);  // warm 1
                u64 l1 = t4;  // warm 1
                u64 l2 = (u64)((u64)v7 + 0x80);  // warm 1
                for (;;) {  // warm 1
                    u64 v9 = At<u64>((void*)l2, 0x0);  // warm 1
                    if (v9 != 0) {  // warm 1
                        At<u64>((void*)l2, 0x0) = 0x0;  // warm 1
                        u64 v10 = At<u64>((void*)v9, 0x0);  // warm 1
                        u64 v11 = At<u64>((void*)v10, 0x8);  // warm 1
                        ((u64 (*)(u64, u64))v11)(v9, JUNK_X(1));  // warm 1
                    }
                    u64 t5 = (u64)(l1 - 0x90ull);  // warm 3
                    if (l1 != 0x90ull) {  // warm 3
                        u64 nl1 = t5;  // warm 3
                        u64 nl2 = (u64)((u64)l2 + 0x90);  // warm 3
                        l1 = nl1;  // warm 3
                        l2 = nl2;  // warm 3
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v12 = At<u64>(loc8, 0x2E8);  // warm 5
                m24 = v12;  // warm 5
            } else {
                m24 = v7;
            }
            if (m24 != 0) {
                HeapFree((void*)m24);  // warm 6
            }
            u32 v19 = At<u32>(loc8, 0x8);
            if ((s32)v19 >= (s32)0x1u) {
                u64 l4 = 0x0;  // warm 9
                u64 l5 = (u64)(u64)(loc8 + 0x90);  // warm 9
                u64 l6 = (u64)v19;  // warm 9
                for (;;) {  // warm 9
                    u64 v20 = At<u64>((void*)l5, 0x0);  // warm 9
                    u64 m50;  // warm 9
                    if (v20 != 0) {  // warm 9
                        At<u64>((void*)l5, 0x0) = 0x0;  // warm 9
                        u64 v21 = At<u64>((void*)v20, 0x0);  // warm 9
                        u64 v22 = At<u64>((void*)v21, 0x8);  // warm 9
                        ((u64 (*)(u64, u64))v22)(v20, JUNK_X(1));  // warm 9
                        u32 v23 = At<u32>(loc8, 0x8);  // warm 9
                        m50 = (u64)v23;  // warm 9
                    } else {
                        m50 = l6;  // warm 10
                    }
                    if ((s64)(u64)((u64)l4 + 0x1) >= (s64)(u64)(s32)(u32)m50) {  // warm 11
                        break;
                    } else {
                        u64 nl4 = (u64)((u64)l4 + 0x1);  // warm 12
                        u64 nl5 = (u64)((u64)l5 + 0x90);  // warm 12
                        u64 nl6 = m50;  // warm 12
                        l4 = nl4;  // warm 12
                        l5 = nl5;  // warm 12
                        l6 = nl6;  // warm 12
                        continue;
                    }
                }
            }
            goto tail0;
        }
    }
    tail0:;
    {
        return;
    }
}
