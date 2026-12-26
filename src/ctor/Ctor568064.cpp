// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void RemoveChild(void*, void*, u64) __asm__("Fn_71002AC260");
void Holder729814_Set(u64, u64) __asm__("_ZN12Holder7298143SetEP13Counted729814");
void Init568158(void*, void*, u64, void*, u64) __asm__("_Z10Init568158P9Obj568158PhS1_S1_S1_");

struct Obj568064;

u64 Init568064(Obj568064* self, u8* a1, u64 a2, u8* a3);

// 0x7100568064
u64 Init568064(Obj568064* self, u8* a1, u64 a2, u8* a3) {
    u64 r0 = ((u64 (*)(void*))VtableEntry(a3, 0x70))(a3);
    u64 m24;
    if (r0 == (u64)a3) {
        m24 = At<u64>(a3, 0x10);  // cold
    } else {
        u64 m20;
        if (r0 != 0) {
            Init568158(self, a1, a2, a3, r0);  // cold
            m20 = r0;  // cold
        } else {
            u64 v3 = At<u64>(a3, 0x10);
            if (v3 != 0) {
                At<u32>(v3, 0x8) = At<u32>(v3, 0x8) + 1;
            }
            if ((u64)a2 != 0) {
                Holder729814_Set(a2, v3);  // cold
            } else {
                RemoveChild(self, a1, v3);
            }
            u32 v5 = At<u16>(a1, 0x16);
            u8* t1 = (u8*)a1 + v5;
            At<u32>(t1, 0x4) = At<u32>(t1, 0x4) | (At<u32>(t1, 0x8) & 0x3Eu);
            if (v3 != 0) {
                u32 v8 = At<u32>(v3, 0x8);
                At<u32>(v3, 0x8) = v8 - 1;
                if (!((s32)v8 > (s32)1)) {
                    ((void (*)(u64))VtableEntry(v3, 0x8))(v3);
                }
            }
            m20 = v3;
        }
        m24 = m20;
    }
    return m24;
}
