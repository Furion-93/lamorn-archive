// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017D2D18[] __asm__("g_71017D2D18");
u64 Fn_71000895C0(u64, void*) __asm__("Fn_71000895C0");
void Fn_71001276C0(u64, void*, u64, void*) __asm__("Fn_71001276C0");
void Fn_7100210FC4(u64, void*, u64, void*) __asm__("Fn_7100210FC4");
u64 Fn_710021108C(void*, u64) __asm__("Fn_710021108C");

struct Obj210BC0 {
    u8 mData[1];
};

u32 Fn_7100210BC0(Obj210BC0* self, u64 a1) __asm__("Fn_7100210BC0");

// 0x7100210BC0
u32 Fn_7100210BC0(Obj210BC0* self, u64 a1) {
    alignas(16) u8 frame[0x80];
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    Fn_71001276C0(a1, (u8*)self + 0x38, 0xB3E4F2F1, (frame + 0x10));
    u64 v0 = At<u64>(frame, 0x18);
    u32 v1 = At<u32>(frame, 0x10);
    u64 m10;
    u64 m11;
    if (v1 != 0) {
        u64 m6;
        u64 m7;
        u64 l0 = 0xFFFFFFFF;
        u64 l1 = v0;
        for (;;) {
            u32 v2 = At<u32>((void*)l1, 0x0);
            u64 r1 = Fn_71000895C0((u64)v2, self);
            u64 m4;
            if (r1 == 0) {
                m4 = l0;
            } else {
                At<void*>(frame, 0x0) = G_71017D2D18;
                At<u32>(frame, 0x8) = 0xFFFFFFFF;
                Fn_7100210FC4(r1, self, 0x7AA90231, (frame + 0x0));
                u32 v3 = At<u32>(frame, 0x8);
                u64 m0;
                if ((u32)(v3 + 0x1u) == 0) {
                    u64 r3 = Fn_710021108C(self, r1);
                    m0 = r3;
                } else {
                    m0 = (u64)v3;
                }
                u32 t0 = (u32)(((u32)((u32)l0 + 0x1u) == 0) ? (u32)m0 : (u32)l0);
                m4 = (u64)t0;
            }
            u64 v4 = At<u64>(frame, 0x18);
            u64 v5 = (u64)(s32)At<u32>(frame, 0x10);
            u64 t1 = (u64)(v4 + (v5 << 2));
            if ((u64)((u64)l1 + 0x4) == t1) {
                m6 = v4;
                m7 = m4;
                break;
            } else {
                u64 nl0 = m4;
                u64 nl1 = (u64)((u64)l1 + 0x4);
                l0 = nl0;
                l1 = nl1;
                continue;
            }
        }
        m10 = m6;
        m11 = m7;
    } else {
        m10 = v0;
        m11 = 0xFFFFFFFF;
    }
    if (m10 != 0) {
        HeapFreeSel((void*)m10);  // inline HeapFreeSel
    }
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    Fn_71001276C0(a1, (u8*)self + 0x38, 0x6FC92A10, (frame + 0x10));
    u64 v12 = At<u64>(frame, 0x18);
    u32 v13 = At<u32>(frame, 0x10);
    u64 m26;
    if (v13 != 0) {
        u64 m23;
        u64 l2 = v12;
        for (;;) {
            u32 v14 = At<u32>((void*)l2, 0x0);
            u64 r6 = Fn_71000895C0((u64)v14, self);
            if (!(r6 == 0)) {
                At<void*>(frame, 0x0) = G_71017D2D18;
                At<u32>(frame, 0x8) = 0xFFFFFFFF;
                Fn_7100210FC4(r6, self, 0x7AA90231, (frame + 0x0));
                u32 v15 = At<u32>(frame, 0x8);
                if ((u32)(v15 + 0x1u) == 0) {
                    Fn_710021108C(self, r6);
                }
            }
            u64 v16 = At<u64>(frame, 0x18);
            u64 v17 = (u64)(s32)At<u32>(frame, 0x10);
            u64 t7 = (u64)(v16 + (v17 << 2));
            if ((u64)((u64)l2 + 0x4) == t7) {
                m23 = v16;
                break;
            } else {
                l2 = (u64)((u64)l2 + 0x4);
                continue;
            }
        }
        m26 = m23;
    } else {
        m26 = v12;
    }
    if (m26 != 0) {
        HeapFree((void*)m26);
    }
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    Fn_71001276C0(a1, (u8*)self + 0x38, 0x8484A64, (frame + 0x10));
    u64 v24 = At<u64>(frame, 0x18);
    u32 v25 = At<u32>(frame, 0x10);
    u64 m41;
    if (v25 != 0) {
        u64 m38;
        u64 l3 = v24;
        for (;;) {
            u32 v26 = At<u32>((void*)l3, 0x0);
            u64 r11 = Fn_71000895C0((u64)v26, self);
            if (!(r11 == 0)) {
                At<void*>(frame, 0x0) = G_71017D2D18;
                At<u32>(frame, 0x8) = 0xFFFFFFFF;
                Fn_7100210FC4(r11, self, 0x7AA90231, (frame + 0x0));
                u32 v27 = At<u32>(frame, 0x8);
                if ((u32)(v27 + 0x1u) == 0) {
                    Fn_710021108C(self, r11);
                }
            }
            u64 v28 = At<u64>(frame, 0x18);
            u64 v29 = (u64)(s32)At<u32>(frame, 0x10);
            u64 t13 = (u64)(v28 + (v29 << 2));
            if ((u64)((u64)l3 + 0x4) == t13) {
                m38 = v28;
                break;
            } else {
                l3 = (u64)((u64)l3 + 0x4);
                continue;
            }
        }
        m41 = m38;
    } else {
        m41 = v24;
    }
    if (m41 != 0) {
        HeapFree((void*)m41);
    }
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    Fn_71001276C0(a1, (u8*)self + 0x38, 0x92994180, (frame + 0x10));
    u64 v36 = At<u64>(frame, 0x18);
    u32 v37 = At<u32>(frame, 0x10);
    u64 m56;
    if (v37 != 0) {
        u64 m53;
        u64 l4 = v36;
        for (;;) {
            u32 v38 = At<u32>((void*)l4, 0x0);
            u64 r16 = Fn_71000895C0((u64)v38, self);
            if (!(r16 == 0)) {
                At<void*>(frame, 0x0) = G_71017D2D18;
                At<u32>(frame, 0x8) = 0xFFFFFFFF;
                Fn_7100210FC4(r16, self, 0x7AA90231, (frame + 0x0));
                u32 v39 = At<u32>(frame, 0x8);
                if ((u32)(v39 + 0x1u) == 0) {
                    Fn_710021108C(self, r16);
                }
            }
            u64 v40 = At<u64>(frame, 0x18);
            u64 v41 = (u64)(s32)At<u32>(frame, 0x10);
            u64 t19 = (u64)(v40 + (v41 << 2));
            if ((u64)((u64)l4 + 0x4) == t19) {
                m53 = v40;
                break;
            } else {
                l4 = (u64)((u64)l4 + 0x4);
                continue;
            }
        }
        m56 = m53;
    } else {
        m56 = v36;
    }
    if (m56 != 0) {
        HeapFree((void*)m56);
    }
    return (u32)m11;
}
