// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Pair2 Fn_71005C4944(void*, u64, u64) __asm__("Fn_71005C4944");
Pair2 Fn_71005C4954(void*) __asm__("Fn_71005C4954") NOCAPTURE;
bool Fn_71005C4970(void*, void*) __asm__("Fn_71005C4970") NOCAPTURE;
void Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv") NOCAPTURE;
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C") NOCAPTURE;
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;
void Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;

struct ObjF33D68 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x70];
    u32 mUnk98;  // 0x98
};

u64 Fn_7100F33D68(ObjF33D68* self, u64 a1) __asm__("Fn_7100F33D68");

// 0x7100F33D68
u64 Fn_7100F33D68(ObjF33D68* self, u64 a1) {
    alignas(8) u8 loc8[0x78];
    Pair2 p0 = Fn_71005C4944(self, 0x5BBFE7C1, 0xCEAE520);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    At<u64>(loc8, 0x68) = r0;
    At<u64>(loc8, 0x70) = y0;
    Pair2 p1 = Fn_FindEntry50B01C((loc8 + 0x68));
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    At<u64>(loc8, 0x58) = r1;
    At<u64>(loc8, 0x60) = y1;
    Pair2 p2 = Fn_71005C4954((loc8 + 0x68));
    u64 r2 = p2.x;
    u64 y2 = p2.y;
    At<u64>(loc8, 0x48) = r2;
    At<u64>(loc8, 0x50) = y2;
    bool r3 = Fn_71005C4970((loc8 + 0x58), (loc8 + 0x48));
    bool m21;
    if (!r3) {
        m21 = r3;
    } else {
        u64 v0 = (u64)Got_7101822E08;
        bool m14;
        for (;;) {
            u64 v1 = At<u64>(loc8, 0x60);
            u32 v2 = self->mUnk98;
            u64 v3 = At<u64>((void*)v1, 0x20);
            u32 v4 = At<u32>((void*)v3, 0x8);
            if (!(v4 != v2)) {
                At<u64>(loc8, 0x38) = 0x0;
                At<u64>(loc8, 0x40) = v0;
                for (;;) {
                    u32 t0 = __atomic_load_n((u32*)((u8*)v0 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t1 = (u32)(t0 + 0x1u);
                    u32 t2 = t0;
                    u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v0 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t3 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v5 = self->mUnk20;
                u32 v6 = self->mUnk18;
                At<u8>(loc8, 0x34) = 0x1;
                At<u32>(loc8, 0x0) = v6;
                u64 v7 = At<u64>((void*)v5, 0x38);
                Fn_memcpy((loc8 + 0x4), v7, 0x30);
                Fn_FireConnection(self, a1, v1, (loc8 + 0x38), (loc8 + 0x0));
                u64 v8 = At<u64>(loc8, 0x40);
                u32 m3;
                for (;;) {
                    u32 t4 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t5 = (u32)(t4 - 0x1u);
                    u32 t6 = t4;
                    u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t7 != 0) {
                        continue;
                    } else {
                        m3 = t5;
                        break;
                    }
                }
                if ((s32)m3 <= (s32)0x0u) {
                    u64 v9 = At<u64>(loc8, 0x40);
                    u64 v10 = At<u64>((void*)v9, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x8);
                    ((void (*)(u64))v11)(v9);
                }
            }
            Fn_FilteredIterator_Next((loc8 + 0x58));
            bool r8 = Fn_71005C4970((loc8 + 0x58), (loc8 + 0x48));
            if (r8) {
                continue;
            } else {
                m14 = r8;
                break;
            }
        }
        m21 = m14;
    }
    return m21;
}
