// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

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

u64 Fn_7100160978(u64, void*) __asm__("Fn_7100160978");
u64 Fn_710016985C() __asm__("Fn_710016985C");
void Fn_7100D8BF30(void*) __asm__("Fn_7100D8BF30");
void Fn_7100D9F0C0(void*) __asm__("Fn_7100D9F0C0");
u64 Fn_7100DA0148(u64) __asm__("Fn_7100DA0148");
Pair2 Fn_7100DC2FE0(void*) __asm__("Fn_7100DC2FE0");
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_Init16C588(u64, u64) __asm__("_Z10Init16C588P9Obj16C588m");
Result Fn_InitB8883C(u64, void*, u64, u64, u64, void*, u64, u64) __asm__("_Z10InitB8883CP9ObjB8883CmmmmPhmm");
void Fn_PointerListSet_RemoveFromABC(u64, u64) __asm__("_ZN14PointerListSet13RemoveFromABCEPv");
u64 Fn_PushMaybeOwned(u64, void*) __asm__("_Z14PushMaybeOwnedP12PolicyVectorI13MaybeOwnedPtr16HeapInlinePolicyEOS0_");

struct ObjD9F590 {
    u8 mData[1];
};

void InitD9F590(ObjD9F590* self, u64 a1, u64 a2, u64 a3, u8* a4, u64 a5, u64 a6, u64 a7, u64 a8);

// 0x7100D9F590
void InitD9F590(ObjD9F590* self, u64 a1, u64 a2, u64 a3, u8* a4, u64 a5, u64 a6, u64 a7, u64 a8) {
    alignas(16) u8 loc0[0x18];
    alignas(8) u8 loc18[0x8];
    alignas(16) u8 loc20[0xA0];
    At<void*>(loc0, 0x0) = (u8*)a4 + 0x160;
    At<void*>(loc0, 0x8) = a4;
    At<u64>(loc0, 0x10) = a7;
    At<u64>(loc20, 0x30) = 0x0;
    At<u64>(loc20, 0x38) = 0x0;
    Pair2 p0 = Fn_7100DC2FE0((u8*)a4 + 0x160);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u64 m61;
    if (y0 == 0) {
        m61 = 0x0;
    } else {
        u64 t0 = (u64)(y0 << 3);
        u64 m30;
        u64 l0 = t0;
        u64 l1 = r0;
        for (;;) {
            u64 v0 = At<u64>((void*)l1, 0x0);
            u64 r1 = Fn_7100DA0148(v0);
            u64 m4;
            if (r1 == 0) {
                u64 r2 = Fn_710016985C();
                m4 = r2;
            } else {
                u64 r3 = Fn_7100DA0148(v0);
                m4 = r3;
            }
            u64 v1 = At<u64>((void*)m4, 0x0);
            u64 v2 = At<u64>((void*)m4, 0x8);
            u64 v3 = At<u64>((void*)m4, 0x10);
            u32 v4 = At<u32>((void*)m4, 0x18);
            At<u32>(loc20, 0x28) = v4;
            At<u64>(loc20, 0x18) = v2;
            At<u64>(loc20, 0x20) = v3;
            At<u64>(loc20, 0x10) = v1;
            Fn_7100D8BF30((loc20 + 0x10));
            new ((loc20 + 0x0)) Result(Fn_InitB8883C(a6, self, a1, a2, v0, (loc20 + 0x10), a3, a5));
            u64 v5 = At<u64>(loc20, 0x8);
            u64 m10;
            if (v5 == 0) {
                Fn_7100D9F0C0((loc20 + 0x30));
                At<u64>(loc18, 0x0) = v0;
                u64 r7 = Fn_7100160978((u64)(u64)(loc20 + 0x30), (loc18 + 0x0));
                m10 = r7;
            } else {
                u64 v6 = At<u64>(loc0, 0x10);
                At<u64>(loc18, 0x0) = v0;
                Fn_7100160978(v6, (loc18 + 0x0));
                u64 r9 = Fn_PushMaybeOwned(a8, (loc20 + 0x0));
                m10 = r9;
            }
            u32 v7 = (u32)At<u8>(loc20, 0x0);
            u64 m23;
            if (v7 == 0) {
                m23 = m10;
            } else {
                u64 v8 = At<u64>(loc20, 0x8);
                u64 m16;
                if (v8 == 0) {
                    m16 = v8;
                } else {
                    u64 v9 = At<u64>((void*)v8, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x8);
                    u64 r10 = ((u64 (*)(u64))v10)(v8);
                    m16 = r10;
                }
                m23 = m16;
            }
            u64 t1 = (u64)(l0 - 0x8ull);
            if (l0 != 0x8ull) {
                u64 nl0 = t1;
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m30 = m23;
                break;
            }
        }
        u64 v11 = At<u64>(loc20, 0x38);
        u64 v12 = (u64)(s32)At<u32>(loc20, 0x30);
        u64 m49;
        if ((u32)v12 == 0) {
            m49 = v11;
        } else {
            u64 v13 = At<u64>(loc0, 0x0);
            u64 v14 = At<u64>(loc0, 0x8);
            u64 t2 = (u64)(v12 << 3);
            u64 l2 = m30;
            u64 l3 = v11;
            u64 l4 = t2;
            for (;;) {
                u64 v15 = At<u64>((void*)l3, 0x0);
                Fn_PointerListSet_RemoveFromABC(v13, v15);
                u64 r12 = Fn_Init16C588(v14, v15);
                u64 t3 = (u64)(l4 - 0x8ull);
                if (l4 != 0x8ull) {
                    u64 nl2 = r12;
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x8;
                    u64 nl4 = t3;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    break;
                }
            }
            u64 v16 = At<u64>(loc20, 0x38);
            m49 = v16;
        }
        m61 = m49;
    }
    Fn_Free(m61);
}
