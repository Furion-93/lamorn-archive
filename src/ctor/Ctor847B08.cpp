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

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
u64 Fn_7100847CD4(u64, u64) __asm__("Fn_7100847CD4");
Result Fn_7100847D70(void*, void*, u64, void*) __asm__("Fn_7100847D70");
Result Fn_7100847E90(void*, void*, u64, void*) __asm__("Fn_7100847E90");
u64 Fn_ReserveHeapShared847F70(void*, u64) __asm__("_Z23ReserveHeapShared847F70P12PolicyVectorI10TSharedPtrIvE10HeapPolicyEm");
u64 Fn_SharedPtrArray847F70_PushMove(void*, void*) __asm__("_ZN20SharedPtrArray847F708PushMoveEP10TSharedPtrIvE");

struct Obj847B08 {
    u8 mPad0[0x50];
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
};

u64 Fn_7100847B08(Obj847B08* self, u64 a1) __asm__("Fn_7100847B08");

// 0x7100847B08
u64 Fn_7100847B08(Obj847B08* self, u64 a1) {
    alignas(16) u8 frame[0x70];
    u32 v0 = self->mUnk50;
    u64 r0 = Fn_ReserveHeapShared847F70(self, (u64)v0);
    u32 v1 = self->mUnk50;
    At<u32>(frame, 0x4C) = 0x0;
    u64 m51;
    if (v1 == 0) {
        m51 = r0;
    } else {
        u64 v2 = At<u64>(G_7101822E08, 0);
        u64 t0 = (u64)((u64)(u64)((frame + 0x28)) | 0x4ull);
        u64 m43;
        u64 l0 = 0x0;
        for (;;) {
            u64 r1 = Fn_7100847CD4(a1, (u64)(u32)l0);
            u32 v3 = self->mUnk54;
            At<u64>(frame, 0x28) = r1;
            u32 v4 = At<u32>(frame, 0x4C);
            u32 t1 = (u32)(v4 + v3);
            At<u32>(frame, 0x48) = t1;
            u32 m32;
            u64 m28;
            if ((u32)l0 == 0) {
                new ((frame + 0x8)) Result(Fn_7100847E90((frame + 0x4C), (frame + 0x28), t0, (frame + 0x48)));
                u64 v5 = At<u64>(frame, 0x8);
                u64 v6 = At<u64>(frame, 0x10);
                At<u64>(frame, 0x8) = 0x0;
                At<u64>(frame, 0x10) = v2;
                At<u64>(frame, 0x18) = v5;
                At<u64>(frame, 0x20) = v6;
                __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 r3 = Fn_SharedPtrArray847F70_PushMove(self, (frame + 0x18));
                u64 v7 = At<u64>(frame, 0x20);
                u32 m3;
                u32 t7 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m3 = t7;
                u64 m8;
                if ((s32)m3 <= (s32)0x0u) {
                    u64 v8 = At<u64>(frame, 0x20);  // warm 1
                    u64 v9 = At<u64>((void*)v8, 0x0);  // warm 1
                    u64 v10 = At<u64>((void*)v9, 0x8);  // warm 1
                    u64 r4 = ((u64 (*)(u64))v10)(v8);  // warm 1
                    m8 = r4;  // warm 1
                } else {
                    m8 = r3;
                }
                u64 v11 = At<u64>(frame, 0x10);
                u32 m11;
                u32 t11 = __atomic_sub_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m11 = t11;
                m32 = m11;
                m28 = m8;
            } else {
                new ((frame + 0x8)) Result(Fn_7100847D70((frame + 0x4C), (frame + 0x28), t0, (frame + 0x48)));
                u64 v12 = At<u64>(frame, 0x8);
                u64 v13 = At<u64>(frame, 0x10);
                At<u64>(frame, 0x8) = 0x0;
                At<u64>(frame, 0x10) = v2;
                At<u64>(frame, 0x18) = v12;
                At<u64>(frame, 0x20) = v13;
                __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 r6 = Fn_SharedPtrArray847F70_PushMove(self, (frame + 0x18));
                u64 v14 = At<u64>(frame, 0x20);
                u32 m15;
                u32 t19 = __atomic_sub_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m15 = t19;
                u64 m20;
                if ((s32)m15 <= (s32)0x0u) {
                    u64 v15 = At<u64>(frame, 0x20);  // cold
                    u64 v16 = At<u64>((void*)v15, 0x0);  // cold
                    u64 v17 = At<u64>((void*)v16, 0x8);  // cold
                    u64 r7 = ((u64 (*)(u64))v17)(v15);  // cold
                    m20 = r7;  // cold
                } else {
                    m20 = r6;
                }
                u64 v18 = At<u64>(frame, 0x10);
                u32 m23;
                u32 t23 = __atomic_sub_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m23 = t23;
                m32 = m23;
                m28 = m20;
            }
            u64 m37;
            if ((s32)m32 <= (s32)0x0u) {
                u64 v19 = At<u64>(frame, 0x10);  // cold
                u64 v20 = At<u64>((void*)v19, 0x0);  // cold
                u64 v21 = At<u64>((void*)v20, 0x8);  // cold
                u64 r8 = ((u64 (*)(u64))v21)(v19);  // cold
                m37 = r8;  // cold
            } else {
                m37 = m28;
            }
            u32 v22 = At<u32>(frame, 0x4C);
            u32 t26 = (u32)(v22 + 0x1u);
            u32 v23 = self->mUnk50;
            At<u32>(frame, 0x4C) = t26;
            if (t26 < v23) {
                l0 = (u64)t26;
                continue;
            } else {
                m43 = m37;
                break;
            }
        }
        m51 = m43;
    }
    return m51;
}
