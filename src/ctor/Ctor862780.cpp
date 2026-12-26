// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100862780(void*, void*) __asm__("Fn_7100862780");
void Fn_7100862890(void*, void*) __asm__("Fn_7100862890");
u64 Fn_7100862950(void*, void*) __asm__("Fn_7100862950");
void Fn_7100862A80(void*, u64, void*) __asm__("Fn_7100862A80");

struct Obj862780;

void Init862780(Obj862780* self, u8* a1);

// 0x7100862780
void Init862780(Obj862780* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    u64 t0 = (u64)((u64)a1 - (u64)self);
    u64 m16;
    if ((s64)t0 < (s64)0x80ull) {
        m16 = (u64)self;
        goto tail0;
    } else {
        if (t0 > 0x53Full) {
            u64 t1 = (u64)((s64)t0 >> 6);
            u64 t3 = (u64)((u64)self + ((t1 >> 1) << 6));
            Fn_7100862A80(self, t3, (u8*)a1 - 0x40);
            u64 v0 = At<u64>((void*)t3, 0);
            u64 v1 = At<u64>((void*)t3, 0x8);
            At<u64>(frame, 0) = v0;
            At<u64>(frame, 0x8) = v1;
            u64 v2 = At<u64>((void*)t3, 0x10);
            u64 v3 = At<u64>((void*)t3, 0x18);
            At<u64>(frame, 0x10) = v2;
            At<u64>(frame, 0x18) = v3;
            u64 v4 = At<u64>((void*)t3, 0x20);
            u64 v5 = At<u64>((void*)t3, 0x28);
            At<u64>(frame, 0x20) = v4;
            At<u64>(frame, 0x28) = v5;
            u64 v6 = At<u64>((void*)t3, 0x30);
            At<u64>(frame, 0x30) = v6;
            if (v6 != 0) {
                At<void*>(frame, 0x18) = (frame + 0x18);
            }
            At<u32>(frame, 0x38) = At<u32>((void*)t3, 0x38);
            void* m4;
            u64 l0 = (u64)self;
            u64 l1 = (u64)((u64)a1 - 0x80);
            for (;;) {
                u32 v8 = At<u32>(frame, 0);
                u64 l2 = l0;
                for (;;) {
                    if ((s32)At<u32>((void*)l2, 0x40) < (s32)v8) {
                        l2 = (u64)((u64)l2 + 0x40);
                        continue;
                    }
                    break;
                }
                u64 l3 = l1;
                for (;;) {
                    if ((s32)v8 < (s32)At<u32>((void*)l3, 0)) {
                        l3 = (u64)((u64)l3 - 0x40);
                        continue;
                    }
                    break;
                }
                if ((u64)((u64)l2 + 0x40) >= (u64)((u8*)l3)) {
                    m4 = (u8*)l2 + 0x40;
                    break;
                }
                Fn_7100862890((u8*)l2 + 0x40, (u8*)l3);
                l0 = (u64)((u64)l2 + 0x40);
                l1 = (u64)((u64)l3 - 0x40);
            }
            Fn_7100862780(self, m4);
            u64 r3 = Fn_7100862780(m4, a1);
            m16 = r3;
            goto tail0;
        } else {
            Fn_7100862950(self, a1);
            return;
        }
    }
    tail0:;
    {
        return;
    }
}
