// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_FireConnection(void*, u64, u64, void*, u64) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct ObjCEDC20 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

void Fn_7100CEDC20(ObjCEDC20* self, u64 a1, u8* a2, u64 a3, f32 f0) __asm__("Fn_7100CEDC20");

// 0x7100CEDC20
void Fn_7100CEDC20(ObjCEDC20* self, u64 a1, u8* a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x70];
    u64 v0 = self->mUnk10;
    u64 v1 = At<u64>((void*)v0, 0x38);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0x30);
    u64 m4;
    u64 m3;
    if ((u32)v2 == 0) {
        m4 = 0x0;
        m3 = v1;
    } else {
        u64 t0 = (u64)(v1 + (v2 << 6));
        u64 t1 = (u64)(v2 << 6);
        u64 m2;
        u64 l0 = t1;
        u64 l1 = v1;
        for (;;) {
            u64 t2 = (u64)(l0 - 0x40ull);
            u64 nl1 = (u64)((u64)l1 + 0x40);
            u32 v3 = At<u32>((void*)l1, 0x0);
            if (v3 == 0x79E60F1Du) {
                m2 = l1;
                break;
            } else {
                if (l0 != 0x40ull) {
                    u64 nl0 = t2;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m2 = t0;
                    break;
                }
            }
        }
        m4 = v2;
        m3 = m2;
    }
    u64 t3 = (u64)(v1 + (m4 << 6));
    if (!(m3 == t3)) {
        u8* l4 = (u8*)(m3);
        for (;;) {
            u64 v4 = At<u64>(l4, 0x20);
            u32 v5 = At<u32>(a2, 0x0);
            u32 v6 = At<u32>((void*)v4, 0x8);
            if (v5 == v6) {
                At<u64>(frame, 0x0) = 0x0;  // warm 1
                At<void*>(frame, 0x8) = G_7101825338;  // warm 1
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                Fn_FireConnection(self, a1, (u64)l4, (frame + 0x0), a3);  // warm 1
                u64 v7 = At<u64>(frame, 0x8);  // warm 1
                u32 m8;  // warm 1
                u32 t9 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                m8 = t9;  // warm 1
                if ((s32)m8 <= (s32)0x0u) {  // warm 1
                    u64 v8 = At<u64>(frame, 0x8);  // warm 1
                    u64 v9 = At<u64>((void*)v8, 0x0);  // warm 1
                    u64 v10 = At<u64>((void*)v9, 0x8);  // warm 1
                    ((void (*)(u64))v10)(v8);  // warm 1
                }
            }
            u64 v11 = At<u64>((void*)v0, 0x38);
            u64 v12 = (u64)(s32)At<u32>((void*)v0, 0x30);
            u64 t12 = (u64)(v11 + (v12 << 6));
            u64 m19;
            if ((u8*)(l4 + 0x40) == (u8*)t12) {
                m19 = (u64)(l4 + 0x40);
            } else {
                u64 m17;
                u64 l5 = (u64)(l4 + 0x40);
                for (;;) {  // warm
                    u32 v13 = At<u32>((void*)l5, 0x0);  // warm 10
                    if (v13 == 0x79E60F1Du) {  // warm 10
                        m17 = l5;  // warm 10
                        break;  // warm 10
                    } else {
                        if ((u8*)((u64)l5 + 0x40) != (u8*)t12) {  // warm 10
                            l5 = (u64)((u64)l5 + 0x40);  // warm 10
                            continue;  // warm 10
                        } else {
                            m17 = t12;  // warm 10
                            break;  // warm 10
                        }
                    }
                }
                m19 = m17;
            }
            if (m19 != t3) {
                u64 nl4 = m19;
                l4 = (u8*)(nl4);
                continue;
            } else {
                break;
            }
        }
    }
}
