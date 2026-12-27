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
[[gnu::cold]] void InitF10860(ObjF10860* self, u64 a1, u8* a2, u8* a3, u8* a4, u8* a5) {
    alignas(16) u8 loc30[0x10];
    alignas(8) u8 loc18[0x18];
    alignas(16) u8 loc0[0x18];
    self->mUnk00 = 0;
    self->mUnk08 = 0;
    ReservePodElemsF105BC(self, 2);
    u64 v0 = At<u64>(a2, 0x30);
    u64 v1 = (u64)(s32)At<u32>(v0, 0x18);
    if ((u32)v1 == 0) {
    } else {
        u64 v2 = At<u64>(v0, 0x20);
        u32 v3 = At<u32>(a5, 0);
        Words<0x48>* p = (Words<0x48>*)v2;
        Words<0x48>* e = p + (s32)v1;
        do {
            u64 l1 = (u64)p;
            u32 v4 = At<u32>(l1, 0);
            if (v4 == v3) {
                u64 v5 = At<u64>(a3, 0);
                u64 v6 = At<u64>(a3, 0x8);
                u64 v8 = At<u64>(a4, 0);
                u32 v7 = At<u32>(a3, 0x10);
                At<u64>(loc18, 0x0) = v5;
                At<u64>(loc18, 0x8) = v6;
                u32 v10 = At<u32>(a4, 0x10);
                At<u64>(loc0, 0x0) = v8;
                u64 v9 = At<u64>(a4, 0x8);
                At<u32>(loc18, 0x10) = v7;
                At<u64>(loc0, 0x8) = v9;
                At<u32>(loc0, 0x10) = v10;
                PairsOf(loc30, a1, a2, loc18, loc0);
                u64 v11 = At<u64>(loc30, 0x8);
                u64 v12 = (u64)(s32)At<u32>(loc30, 0x0);
                if ((u32)v12 != 0) {
                    u64 l2 = v11;
                    u64 end0 = (u64)((u64)(v11) + ((v12 + (v12 << 2)) << 3));
                    for (; l2 != end0; l2 += 0x28) {
                        u32 v13 = At<u32>(l2, 0);
                        if (v13 != At<u32>(a5, 0)) {
                            Fn_7100F1096C(self, l2);
                        }
                    }
                }
                Free(v11);
                break;
            }
        } while (++p != e);
    }
}
