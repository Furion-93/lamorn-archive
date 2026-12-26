// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void PairsOf(void*, u64, void*, void*, void*) __asm__("Fn_7100F10720");
void Fn_7100F1096C(void*, u64) __asm__("Fn_7100F1096C");
u64 Free(u64) __asm__("_Z4FreePv");
u64 ReservePodElemsF105BC(void*, u64) __asm__("_Z21ReservePodElemsF105BCP12PodElemArrayILm40EEm");

struct ObjF10860 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void InitF10860(ObjF10860* self, u64 a1, u8* a2, u8* a3, u8* a4, u8* a5);

// 0x7100F10860
void InitF10860(ObjF10860* self, u64 a1, u8* a2, u8* a3, u8* a4, u8* a5) {
    alignas(16) u8 frame[0x40];
    self->mUnk00 = 0;
    self->mUnk08 = 0;
    u64 r0 = ReservePodElemsF105BC(self, 2);
    u64 v0 = At<u64>(a2, 0x30);
    u64 v1 = (u64)(s32)At<u32>(v0, 0x18);
    if ((u32)v1 == 0) {
    } else {
        u64 v2 = At<u64>(v0, 0x20);
        u32 v3 = At<u32>(a5, 0);
        u64 l0 = (v1 + (v1 << 3)) << 3;
        u64 l1 = v2;
        for (;;) {
            u32 v4 = At<u32>(l1, 0);
            if (v4 == v3) {
                u64 v5 = At<u64>(a3, 0);
                u64 v6 = At<u64>(a3, 0x8);
                u32 v7 = At<u32>(a3, 0x10);
                u64 v8 = At<u64>(a4, 0);
                u64 v9 = At<u64>(a4, 0x8);
                At<u64>(frame, 0x18) = v5;
                At<u64>(frame, 0x20) = v6;
                u32 v10 = At<u32>(a4, 0x10);
                At<u32>(frame, 0x28) = v7;
                At<u32>(frame, 0x10) = v10;
                At<u64>(frame, 0) = v8;
                At<u64>(frame, 0x8) = v9;
                PairsOf(frame + 0x30, a1, a2, frame + 0x18, frame);
                u64 v11 = At<u64>(frame, 0x38);
                u64 v12 = (u64)(s32)At<u32>(frame, 0x30);
                if ((u32)v12 != 0) {
                    u64 l2 = v11;
                    u64 l3 = (v12 + (v12 << 2)) << 3;
                    for (;;) {  // warm
                        u32 v13 = At<u32>(l2, 0);  // warm
                        if (v13 != At<u32>(a5, 0)) {  // warm
                            Fn_7100F1096C(self, l2);  // warm
                        }
                        u64 t4 = l3 - 0x28ull;  // warm
                        if (l3 == 0x28ull) {  // warm
                            break;  // warm
                        }
                        l2 = (u64)l2 + 0x28;  // cold
                        l3 = t4;  // cold
                    }
                }
                u64 r3 = Free(v11);
                break;
            }
            u64 t5 = l0 - 0x48ull;
            if (l0 == 0x48ull) {
                break;
            }
            l0 = t5;
            l1 = (u64)l1 + 0x48;
        }
    }

}
