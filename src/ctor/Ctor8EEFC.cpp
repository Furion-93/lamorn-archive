// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 gNullControl[] __asm__("g_710182C840");
Result Fn_710008F120(u64) __asm__("Fn_710008F120");
f32 DestroyJobHandle(void*) __asm__("_ZN9JobHandleD1Ev");
void DestroyJobWeakHandle(u64) __asm__("_ZN13JobWeakHandleD1Ev");
u64 SharedControl_WeakRef(void*) __asm__("_ZN13SharedControl7WeakRefEv");

struct Obj8EEFC;

struct Arg1_8EEFC {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

void Fn_710008EEFC(Obj8EEFC* self, Arg1_8EEFC* a1, f32 f0) __asm__("Fn_710008EEFC");

// 0x710008EEFC
void Fn_710008EEFC(Obj8EEFC* self, Arg1_8EEFC* a1, f32 f0) {
    alignas(16) u8 frame[0x50];
    u32 v0 = a1->mUnk18;
    u64 m52;
    if (v0 == 0) {
        m52 = (u64)self;
    } else {
        u64 v1 = a1->mUnk20;
        u64 m37;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = v1;
        for (;;) {
            new ((frame + 0)) Result(Fn_710008F120(l2));
            u64 v2 = At<u64>(frame, 0x8);
            u64 m28;
            if (v2 != (u64)self) {
                m28 = (u64)(u8*)l2 + 0x10;
            } else {
                DestroyJobWeakHandle(l2);
                u64 v3 = a1->mUnk20;
                u64 t0 = l2 - v3;
                u64 v4 = (u64)(s32)a1->mUnk18;
                u64 t1 = (u64)&((Stride<16>*)(v3))[v4];
                u64 t2 = (u64)((s64)t0 >> 4);
                u64 m18;
                if (t1 != (u64)((u8*)l2 + 0x10)) {
                    u64 t3 = (u64)&((Stride<16>*)(v3))[t2];
                    u64 t4 = t3 + 8;
                    void* m7;
                    u64 l3 = t4;
                    u64 l4 = t2;
                    u64 l5 = (u64)(u8*)l2 + 0x10;
                    for (;;) {
                        At<u64>(frame, 0x28) = l4;
                        u64 v5 = At<u64>((void*)l5, 0);
                        u64 v6 = At<u64>((void*)l5, 0x8);
                        At<u64>((void*)l3, -8) = v5;
                        At<u64>((void*)l3, 0) = v6;
                        u64 r2 = SharedControl_WeakRef(gNullControl);
                        At<u64>((void*)l5, 0) = r2;
                        At<u64>((void*)l5, 0x8) = 0;
                        DestroyJobWeakHandle(l5);
                        u64 v7 = a1->mUnk20;
                        u64 v8 = (u64)(s32)a1->mUnk18;
                        u64 t5 = (u64)&((Stride<16>*)(v7))[v8];
                        u8* v9 = At<u8*>(frame, 0x28);
                        if ((u64)((u8*)l5 + 0x10) == t5) {
                            m7 = v9 + 0x1;
                            break;
                        }
                        l3 = (u64)(u8*)l3 + 0x10;
                        l4 = (u64)v9 + 0x1;
                        l5 = (u64)(u8*)l5 + 0x10;
                    }
                    m18 = (u64)m7;
                } else {
                    m18 = t2;
                }
                a1->mUnk18 = (u32)m18;
                m28 = l2;
            }
            f32 r4 = DestroyJobHandle((frame + 0));
            u64 v10 = a1->mUnk20;
            u64 v11 = (u64)(s32)a1->mUnk18;
            u64 t6 = (u64)&((Stride<16>*)(v10))[v11];
            if (m28 != t6) {
                l0 = r4;
                l1 = 0;
                l2 = m28;
                continue;
            }
            m37 = 0;
            break;
        }
        m52 = m37;
    }
}
