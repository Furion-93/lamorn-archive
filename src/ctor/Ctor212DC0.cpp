// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

u32 FindNamed(u64, void*, u64, u64) __asm__("Fn_7100065570");
void Collect(u64, void*, void*, u64, f32) __asm__("Fn_71000876F0");
u32 FindLinkedTarget0A6F8C(u64, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");

struct Obj212DC0;

void Fn_7100212DC0(Obj212DC0* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_7100212DC0");

// 0x7100212DC0
void Fn_7100212DC0(Obj212DC0* self, u8* a1, u64 a2, f32 f0) {
    alignas(8) u8 loc8[0x2F8];
    u64 l2 = (u64)self;
    for (;;) {
        u32 r0 = FindLinkedTarget0A6F8C(l2, (u8*)a1 + 0x38, 0xD6B7D86D);
        if ((u32)(r0 + 1) == 0) {
            break;
        }
        u32 r1 = FindNamed(l2, (u8*)a1 + 0x38, 0xD6B7D86D, 0xF78649C8);  // warm 300
        if ((u32)(r1 + 1) == 0) {  // warm 300
            break;
        }  // warm 300
        u32 t0 = (u32)(r1 & 0x1FFFFu);
        u64 t1 = (u64)(((u64)t0 & 0xFFFFFFFF) << 4);
        u8* t2 = (u8*)((u64)((u8*)a1 + 0x570160) + t1);
        u64 v0 = At<u64>(t2, 0);
        if (v0 == 0) {
            break;
        }
        if (At<u32>((void*)v0, 0x18) != r1) {
            break;
        }
        u32 t3 = (u32)(((u32)At<u8>((void*)v0, 0x1C)) & 6);
        if (t3 != 2) {
            break;
        }
        u32 r2 = ((u32 (*)(u64))(At<u64>(At<u8*>((void*)v0, 0), 0x10)))(v0);
        if (r2 != 0xF78649C8u) {
            break;
        }
        l2 = v0;
    }
    At<u32>(loc8, 0) = 0;
    At<u8>(loc8, 0x4) = 0;
    At<u32>(loc8, 0x8) = 0;
    At<u64>(loc8, 0x2E0) = 0;
    At<u64>(loc8, 0x2E8) = 0;
    At<void*>(loc8, 0x2F0) = (loc8 + 0x10);
    Collect(l2, a1, (loc8 + 0), (u64)(u32)a2, 0.0f);
    u64 v5 = At<u64>((void*)l2, 0x48);
    if (v5 != 0) {
        u32 t4 = (u32)(((u32)At<u8>((void*)l2, 0x1C)) & 0xF8u);
        u64 v7 = At<u64>((void*)l2, 0xC8);
        u8* v8 = At<u8*>((void*)v5, 0);
        u32 t5 = (u32)(((t4 != 0xD8u) ? v7 != 0 : 1) ? 1 : 0);
        ((u64 (*)(u64, void*, u64))At<u64>(v8, 0x10))(v5, (u8*)l2 + 0x40, (u64)t5);
    }
    u64 v10 = At<u64>(loc8, 0x2E8);
    u64 v11 = (u64)(s32)At<u32>(loc8, 0x2E0);
    u64 m15;
    if ((u32)v11 != 0) {
        u64 t6 = (u64)(v11 + (v11 << 3));  // cold
        u64 t7 = (u64)(t6 << 4);  // cold
        u64 l4 = v10;  // cold
        u64 l5 = t7;  // cold
        u64 l6 = (u64)((u64)v10 + 0x80);  // cold
        for (;;) {  // cold
            u64 nl6 = (u64)((u64)l6 + 0x90);
            u64 v12 = At<u64>((void*)l6, 0);  // cold
            u64 m10;  // cold
            if (v12 != 0) {  // cold
                At<u64>((void*)l6, 0) = 0;  // cold
                Pair2 p5 = ((Pair2 (*)(u64, u64))(At<u64>(At<u8*>((void*)v12, 0), 0x8)))(v12, l4);  // cold
                m10 = p5.y;  // cold
            } else {
                m10 = l4;  // warm 1
            }
            u64 t8 = (u64)(l5 - 0x90ull);  // warm 2
            if (l5 == 0x90ull) {  // warm 2
                break;
            }
            l4 = m10;  // warm 2
            l5 = t8;  // warm 2
            l6 = nl6;  // warm 2
        }
        m15 = At<u64>(loc8, 0x2E8);  // warm 4
    } else {
        m15 = v10;
    }
    u64 m21;
    if (m15 != 0) {
        u64 t13 = (u64)HeapOwner((void*)m15);  // warm 5
        u64 m19;  // warm 5
        if (t13 == 0) {  // warm 5
            m19 = m15;  // warm 5
        } else {
            Pair2 p6 = ((Pair2 (*)(u64, u64))(At<u64>(At<u8*>((void*)t13, 0), 0x30)))(t13, m15);  // warm 6
            m19 = p6.y;  // warm 6
        }
        m21 = m19;  // warm 7
    } else {
        m21 = m15;
    }
    u32 v22 = At<u32>(loc8, 0x8);
    if ((s32)v22 >= (s32)1) {
        u64 l8 = m21;  // warm
        u64 l9 = 0;  // warm
        u64 l10 = (u64)(loc8 + 0x90);  // warm
        u64 l11 = (u64)v22;  // warm
        bool again;
#pragma nounroll
        do {  // warm
            u64 nl9 = (u64)((u64)l9 + 0x1);  // warm
            u64 nl10 = (u64)((u64)l10 + 0x90);  // warm
            u64 v23 = At<u64>((void*)l10, 0);  // warm
            u64 m24;  // warm
            u64 m23;  // warm
            if (v23 != 0) {  // warm
                At<u64>((void*)l10, 0) = 0;  // warm
                Pair2 p7 = ((Pair2 (*)(u64, u64))(At<u64>(At<u8*>((void*)v23, 0), 0x8)))(v23, l8);  // warm
                m24 = (u64)At<u32>(loc8, 0x8);  // warm
                m23 = p7.y;  // warm
            } else {
                m24 = l11;  // warm
                m23 = l8;  // warm
            }
            again = !((s64)(u64)((u64)l9 + 0x1) >= (s64)(u64)(s32)(u32)m24);  // warm
            l8 = m23;  // warm
            l9 = nl9;  // warm
            l10 = nl10;  // warm
            l11 = m24;  // warm
        } while (again);  // warm
    }
}
