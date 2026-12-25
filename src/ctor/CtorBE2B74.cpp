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
void Fn_CEntityComponent_SendState(void*, u32, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
void Fn_DelegateListPU_Invoke(void*, u64, u32) __asm__("_ZN14DelegateListPU6InvokeEPvj");
u64 Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjBE2B74 {
    u8 mData[1];
};

u64 InitBE2B74(ObjBE2B74* self, u64 a1, u32 a2, u32 a3);

// 0x7100BE2B74
u64 InitBE2B74(ObjBE2B74* self, u64 a1, u32 a2, u32 a3) {
    alignas(8) u8 loc8[0xB8];
    void* m11;
    if ((((u32)a3 >> 0) & 1) == 0) {
        m11 = self;
    } else {
        Fn_DelegateListPU_Invoke((u8*)self + 0xB0, a1, (u64)(u32)a2);
        Fn_CEntityComponent_SendState(self, 0xCB76090D, a1);
        m11 = self;
    }
    u64 v0 = At<u64>((void*)m11, 0x10);
    At<void*>(loc8, 0x58) = (u8*)v0 + 0x20;
    At<u64>(loc8, 0x60) = 0xCEAE52013F24174;
    Pair2 p2 = Fn_FindEntry50B01C((loc8 + 0x58));
    u64 r2 = p2.x;
    u64 y2 = p2.y;
    u64 v1 = At<u64>(loc8, 0x58);
    At<u64>(loc8, 0x48) = r2;
    At<u64>(loc8, 0x50) = y2;
    u64 v2 = At<u64>((void*)v1, 0x18);
    u64 v3 = (u64)(s32)At<u32>((void*)v1, 0x10);
    u64 t0 = (u64)(v2 + (v3 << 6));
    u64 m50;
    if ((u8*)t0 == (u8*)y2) {
        m50 = r2;
    } else {
        u64 v4 = (u64)Got_7101822E08;
        u64 m43;
        u64 l0 = y2;
        for (;;) {
            u64 v5 = At<u64>((void*)l0, 0x20);
            u32 v6 = At<u32>((void*)v5, 0x8);
            if (v6 == (u32)a2) {
                At<u64>(loc8, 0x38) = 0x0;
                At<u64>(loc8, 0x40) = v4;
                for (;;) {
                    u32 t1 = __atomic_load_n((u32*)((u8*)v4 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t2 = (u32)(t1 + 0x1u);
                    u32 t3 = t1;
                    u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t4 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v7 = At<u64>((void*)m11, 0x20);
                u32 v8 = At<u32>((void*)m11, 0x18);
                At<u8>(loc8, 0x34) = 0x1;
                At<u32>(loc8, 0x0) = v8;
                u64 v9 = At<u64>((void*)v7, 0x38);
                Fn_memcpy((loc8 + 0x4), v9, 0x30);
                Fn_FireConnection(m11, a1, l0, (loc8 + 0x38), (loc8 + 0x0));
                u64 v10 = At<u64>(loc8, 0x40);
                u32 m20;
                for (;;) {
                    u32 t5 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t6 = (u32)(t5 - 0x1u);
                    u32 t7 = t5;
                    u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t8 != 0) {
                        continue;
                    } else {
                        m20 = t6;
                        break;
                    }
                }
                if (!((s32)m20 > (s32)0x0u)) {
                    u64 v11 = At<u64>(loc8, 0x40);
                    u64 v12 = At<u64>((void*)v11, 0x0);
                    u64 v13 = At<u64>((void*)v12, 0x8);
                    ((void (*)(u64))v13)(v11);
                }
            }
            u64 r6 = Fn_FilteredIterator_Next((loc8 + 0x48));
            u64 v14 = At<u64>(loc8, 0x50);
            if ((u8*)v14 != (u8*)t0) {
                l0 = v14;
                continue;
            } else {
                m43 = r6;
                break;
            }
        }
        m50 = m43;
    }
    return m50;
}
