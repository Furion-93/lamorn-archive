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

extern u8 G_710182C840[] __asm__("g_710182C840");
Result Fn_710008F120(u64) __asm__("Fn_710008F120");
f32 Fn_JobHandle_D1Ev(void*) __asm__("_ZN9JobHandleD1Ev");
void Fn_JobWeakHandle_D1Ev(u64) __asm__("_ZN13JobWeakHandleD1Ev");
u64 Fn_SharedControl_WeakRef(void*) __asm__("_ZN13SharedControl7WeakRefEv");

struct Obj8EEFC {
    u8 mData[1];
};

void Fn_710008EEFC(Obj8EEFC* self, u8* a1, f32 f0) __asm__("Fn_710008EEFC");

// 0x710008EEFC
void Fn_710008EEFC(Obj8EEFC* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x50];
    u32 v0 = At<u32>(a1, 0x18);
    u64 m52;
    if (v0 == 0) {
        m52 = (u64)(u64)self;
    } else {
        u64 v1 = At<u64>(a1, 0x20);
        u64 m37;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v1;
        for (;;) {
            new ((frame + 0x0)) Result(Fn_710008F120(l2));
            u64 v2 = At<u64>(frame, 0x8);
            u64 m28;
            if (v2 != (u64)(u64)self) {
                m28 = (u64)(u64)(u8*)l2 + 0x10;
            } else {
                Fn_JobWeakHandle_D1Ev(l2);
                u64 v3 = At<u64>(a1, 0x20);
                u64 t0 = (u64)(l2 - v3);
                u64 v4 = (u64)(s32)At<u32>(a1, 0x18);
                u64 t1 = (u64)&((Stride<16>*)(v3))[v4];
                u64 t2 = (u64)((s64)t0 >> 4);
                u64 m18;
                if (t1 != (u64)(u64)((u8*)l2 + 0x10)) {
                    u64 t3 = (u64)&((Stride<16>*)(v3))[t2];
                    u64 t4 = (u64)(t3 + 0x8ull);
                    void* m7;
                    u64 l3 = t4;
                    u64 l4 = t2;
                    u64 l5 = (u64)(u64)(u8*)l2 + 0x10;
                    for (;;) {
                        At<u64>(frame, 0x28) = l4;
                        u64 v5 = At<u64>((void*)l5, 0x0);
                        u64 v6 = At<u64>((void*)l5, 0x8);
                        At<u64>((void*)l3, -0x8) = v5;
                        At<u64>((void*)l3, 0x0) = v6;
                        u64 r2 = Fn_SharedControl_WeakRef(G_710182C840);
                        At<u64>((void*)l5, 0x0) = r2;
                        At<u64>((void*)l5, 0x8) = 0x0;
                        Fn_JobWeakHandle_D1Ev(l5);
                        u64 v7 = At<u64>(a1, 0x20);
                        u64 v8 = (u64)(s32)At<u32>(a1, 0x18);
                        u64 t5 = (u64)&((Stride<16>*)(v7))[v8];
                        u64 v9 = At<u64>(frame, 0x28);
                        if ((u64)(u64)((u8*)l5 + 0x10) == t5) {
                            m7 = (u8*)v9 + 0x1;
                            break;
                        } else {
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x10;
                            u64 nl4 = (u64)(u64)(u8*)v9 + 0x1;
                            u64 nl5 = (u64)(u64)(u8*)l5 + 0x10;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        }
                    }
                    m18 = (u64)(u64)m7;
                } else {
                    m18 = t2;
                }
                At<u32>(a1, 0x18) = (u32)m18;
                m28 = l2;
            }
            f32 r4 = Fn_JobHandle_D1Ev((frame + 0x0));
            u64 v10 = At<u64>(a1, 0x20);
            u64 v11 = (u64)(s32)At<u32>(a1, 0x18);
            u64 t6 = (u64)&((Stride<16>*)(v10))[v11];
            if (m28 != t6) {
                f32 nl0 = r4;
                u64 nl1 = 0x0;
                u64 nl2 = m28;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m37 = 0x0;
                break;
            }
        }
        m52 = m37;
    }
}
