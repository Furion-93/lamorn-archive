// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100FB3190(void*, void*, u64) __asm__("Fn_7100FB3190");
u64 Fn_7100FB4130(void*, void*, u64) __asm__("Fn_7100FB4130");
void Fn_7100FB41D0(void*, u64, void*, u64) __asm__("Fn_7100FB41D0");
bool Fn_7100FB4F58(u64, void*, void*) __asm__("Fn_7100FB4F58");

struct ObjFB3190 {
    u8 mData[1];
};

void InitFB3190(ObjFB3190* self, u8* a1, u64 a2);

// 0x7100FB3190
void InitFB3190(ObjFB3190* self, u8* a1, u64 a2) {
    alignas(4) u8 loc1C[0x34];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    if ((s64)t0 >= (s64)0x8ull) {
        if (t0 > 0x53ull) {
            u64 t1 = (u64)((s64)t0 >> 2);
            u64 t2 = (u64)(t1 >> 1);
            u64 t3 = (u64)((u64)(u64)self + (t2 << 2));
            Fn_7100FB41D0(self, t3, (u8*)a1 - 0x4, a2);
            u32 v0 = At<u32>((void*)t3, 0x0);
            At<u32>(loc1C, 0x0) = v0;
            void* m19;
            u64 l0 = (u64)(u64)self;
            u64 l1 = (u64)(u64)(u8*)a1 - 0x8;
            for (;;) {
                bool m4;
                u64 l2 = l0;
                u64 l3 = l0;
                for (;;) {
                    bool r1 = Fn_7100FB4F58(a2, (u8*)l2 + 0x4, (loc1C + 0x0));
                    if (r1) {
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m4 = r1;
                        break;
                    }
                }
                bool l4 = m4;
                u64 l5 = (u64)(u64)(u8*)l1 + 0x4;
                for (;;) {
                    bool r2 = Fn_7100FB4F58(a2, (loc1C + 0x0), (u8*)l5 - 0x4);
                    if (r2) {
                        bool nl4 = r2;
                        u64 nl5 = (u64)(u64)(u8*)l5 - 0x4;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
                if ((u64)(u64)((u8*)l2 + 0x4) >= (u64)(u64)((u8*)l5 - 0x4)) {
                    m19 = (u8*)l3 + 0x4;
                    break;
                } else {
                    u32 v1 = At<u32>((void*)l2, 0x4);
                    u32 v2 = At<u32>((void*)l5, -0x4);
                    At<u32>((void*)l2, 0x4) = v2;
                    At<u32>((void*)l5, -0x4) = v1;
                    u64 nl0 = (u64)(u64)(u8*)l2 + 0x4;
                    u64 nl1 = (u64)(u64)(u8*)l5 - 0x8;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                }
            }
            Fn_7100FB3190(self, m19, a2);
            u64 r4 = Fn_7100FB3190(m19, a1, a2);
            return;
        } else {
            Fn_7100FB4130(self, a1, a2);
            return;
        }
    } else {
        return;
    }
}
