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

void Fn_7100160830(void*, u64) __asm__("Fn_7100160830");
u64 Fn_7100160978(u64, void*) __asm__("Fn_7100160978");
Result Fn_7100D9EEE0(void*, u64) __asm__("Fn_7100D9EEE0");
void Fn_7100D9F0C0(void*) __asm__("Fn_7100D9F0C0");
u64 Fn_7100DC31C8(void*, u64) __asm__("Fn_7100DC31C8");
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_PushMaybeOwned(u64, void*) __asm__("_Z14PushMaybeOwnedP12PolicyVectorI13MaybeOwnedPtr16HeapInlinePolicyEOS0_");

struct ObjD9F240 {
    u8 mData[1];
};

void Fn_7100D9F240(ObjD9F240* self, u8* a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_7100D9F240");

// 0x7100D9F240
void Fn_7100D9F240(ObjD9F240* self, u8* a1, u64 a2, u64 a3, f32 f0) {
    alignas(16) u8 loc10[0x60];
    alignas(16) u8 loc0[0x10];
    u64 v0 = (u64)(s32)At<u32>(a1, 0x130);
    At<u64>(loc10, 0x0) = 0x0;
    At<u64>(loc10, 0x8) = 0x0;
    u64 m51;
    if ((u32)v0 == 0) {
        m51 = 0x0;
    } else {
        u64 v1 = At<u64>(a1, 0x138);
        u64 t0 = (u64)(v0 << 3);
        u64 m22;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v1;
        u64 l3 = t0;
        for (;;) {
            u64 v2 = At<u64>((void*)l2, 0x0);
            new ((loc0 + 0x0)) Result(Fn_7100D9EEE0(self, v2));
            u64 v3 = At<u64>(loc0, 0x8);
            u64 m4;
            if (v3 == 0) {
                Fn_7100D9F0C0((loc10 + 0x0));
                At<u64>(loc10, 0x28) = v2;
                u64 r2 = Fn_7100160978((u64)(u64)(loc10 + 0x0), (loc10 + 0x28));
                m4 = r2;
            } else {
                At<u64>(loc10, 0x28) = v2;
                Fn_7100160978(a2, (loc10 + 0x28));
                u64 r4 = Fn_PushMaybeOwned(a3, (loc0 + 0x0));
                m4 = r4;
            }
            u32 v4 = (u32)At<u8>(loc0, 0x0);
            u64 m16;
            if (v4 == 0) {
                m16 = m4;
            } else {
                u64 v5 = At<u64>(loc0, 0x8);
                u64 m10;
                if (v5 == 0) {
                    m10 = v5;
                } else {
                    u64 v6 = At<u64>((void*)v5, 0x0);
                    u64 v7 = At<u64>((void*)v6, 0x8);
                    u64 r5 = ((u64 (*)(u64))v7)(v5);
                    m10 = r5;
                }
                m16 = m10;
            }
            u64 t1 = (u64)(l3 - 0x8ull);
            if (l3 != 0x8ull) {
                u64 nl1 = m16;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                u64 nl3 = t1;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m22 = m16;
                break;
            }
        }
        u64 v8 = At<u64>(loc10, 0x8);
        u64 v9 = (u64)(s32)At<u32>(loc10, 0x0);
        u64 m40;
        if ((u32)v9 == 0) {
            m40 = v8;
        } else {
            u64 t2 = (u64)(v9 << 3);
            u64 l4 = m22;
            u64 l5 = v8;
            u64 l6 = t2;
            for (;;) {
                u64 v10 = At<u64>((void*)l5, 0x0);
                Fn_7100160830((u8*)a1 + 0xC8, v10);
                Fn_7100160830((u8*)a1 + 0x128, v10);
                u64 r8 = Fn_7100DC31C8(a1, v10);
                u64 t3 = (u64)(l6 - 0x8ull);
                if (l6 != 0x8ull) {
                    u64 nl4 = r8;
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x8;
                    u64 nl6 = t3;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    break;
                }
            }
            u64 v11 = At<u64>(loc10, 0x8);
            m40 = v11;
        }
        m51 = m40;
    }
    Fn_Free(m51);
}
