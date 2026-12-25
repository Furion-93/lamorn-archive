// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_7100274644(u64, void*, u64) __asm__("Fn_7100274644");
Result Fn_7100275030(void*, u64) __asm__("Fn_7100275030");
u64 Fn_710049BE64(u64) __asm__("Fn_710049BE64");
void Fn_71009CB54C(void*, void*, void*) __asm__("Fn_71009CB54C");
u64 Fn_7100A8BA18(u64) __asm__("Fn_7100A8BA18");
void Fn_7100A8BA40(u64, void*) __asm__("Fn_7100A8BA40");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_SlotParams_Reserve(u64, u64) __asm__("_ZN10SlotParams7ReserveEl");
u64 Fn_SortedMapFind87321C(void*, u64) __asm__("_Z19SortedMapFind87321CP15SortedMap87321Cj");

struct ObjA8B8CC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

void Fn_7100A8B8CC(ObjA8B8CC* self, u64 a1, u64 a2) __asm__("Fn_7100A8B8CC");

// 0x7100A8B8CC
void Fn_7100A8B8CC(ObjA8B8CC* self, u64 a1, u64 a2) {
    alignas(4) u8 loc4[0x2CC];
    u64 r0 = Fn_7100A8BA18(a2);
    if (!(r0 == 0)) {
        u32 v0 = At<u32>((void*)r0, 0xC);
        u64 r1 = Fn_SortedMapFind87321C((u8*)self + 0x1A0, (u64)v0);
        if (!(r1 != 0)) {
            At<u32>(loc4, 0x2AC) = v0;
            At<u64>(loc4, 0x4) = 0x0;
            At<u64>(loc4, 0xC) = 0x0;
            Fn_71009CB54C((u8*)self + 0x1A0, (loc4 + 0x2AC), (loc4 + 0x4));
            u64 v1 = At<u64>(loc4, 0xC);
            Fn_Free(v1);
            u64 v2 = self->mUnk20;
            u64 r4 = Fn_710049BE64(v2);
            new ((loc4 + 0x2AC)) Result(Fn_7100275030((u8*)r0 + 0x10, r4));
            u32 v3 = (u32)At<u8>(loc4, 0x2C4);
            if (!(v3 == 0)) {
                At<u32>(loc4, 0x4) = 0x0;
                At<u64>(loc4, 0x294) = 0x0;
                u64 v4 = At<u64>(loc4, 0x2BC);
                At<u64>(loc4, 0x29C) = 0x0;
                At<void*>(loc4, 0x2A4) = (loc4 + 0x10);
                u32 v5 = (u32)At<u8>((void*)r0, 0x20);
                At<u8>(loc4, 0x8) = 0x0;
                At<u32>(loc4, 0xC) = 0x0;
                u32 t0 = (u32)((v5 == 0x0u) ? 1 : 0);
                Fn_7100274644(v4, (loc4 + 0x4), (u64)t0);
                u64 v6 = (u64)(s32)At<u32>(loc4, 0x4);
                if (!((u32)v6 == 0)) {
                    u64 r7 = Fn_SortedMapFind87321C((u8*)self + 0x1A0, (u64)v0);
                    Fn_SlotParams_Reserve(r7, v6);
                    u64 v7 = (u64)(s32)At<u32>(loc4, 0x4);
                    if (!((u32)v7 == 0)) {
                        u64 v8 = At<u64>(loc4, 0x2A4);
                        u64 t1 = (u64)(v7 + (v7 << 2));
                        u64 t2 = (u64)(t1 << 2);
                        u64 l0 = v8;
                        u64 l1 = t2;
                        for (;;) {
                            u32 v9 = At<u32>((void*)l0, 0x0);
                            At<u32>(loc4, 0x0) = v9;
                            Fn_7100A8BA40(r7, (loc4 + 0x0));
                            u64 t3 = (u64)(l1 - 0x14ull);
                            if (l1 != 0x14ull) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x14;
                                u64 nl1 = t3;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
                u64 v10 = At<u64>(loc4, 0x29C);
                Fn_Free(v10);
                u32 v11 = (u32)At<u8>(loc4, 0x2C4);
                if (!(v11 == 0)) {
                    Fn_7100019F00((loc4 + 0x2AC));
                }
            }
        }
    }
}
