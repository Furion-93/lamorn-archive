// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100FB3190(void*, void*, u64) __asm__("Fn_7100FB3190");
u64 Fn_7100FB4130(void*, void*, u64) __asm__("Fn_7100FB4130");
void Fn_7100FB41D0(void*, u64, void*, u64) __asm__("Fn_7100FB41D0");
bool Fn_7100FB4F58(u64, void*, void*) __asm__("Fn_7100FB4F58");

struct ObjFB3190;

void InitFB3190(ObjFB3190* self, u8* a1, u64 a2);

// 0x7100FB3190
void InitFB3190(ObjFB3190* self, u8* a1, u64 a2) {
    alignas(4) u8 loc1C[0x34];
    u64 t0 = (u64)((u64)a1 - (u64)self);
    if ((s64)t0 >= (s64)8) {
        if (t0 > 0x53ull) {
            u64 t1 = (u64)((s64)t0 >> 2);
            u64 t3 = (u64)((u64)self + ((t1 >> 1) << 2));
            Fn_7100FB41D0(self, t3, (u8*)a1 - 4, a2);
            At<u32>(loc1C, 0) = At<u32>((void*)t3, 0);
            void* m19;
            u64 l0 = (u64)self;
            u64 l1 = (u64)(u8*)a1 - 8;
            for (;;) {
                bool m4;
                u64 l2 = l0;
                u64 l3 = l0;
                for (;;) {
                    bool r1 = Fn_7100FB4F58(a2, (u8*)l2 + 0x4, (loc1C + 0));
                    if (r1) {
                        l2 = (u64)(u8*)l2 + 0x4;
                        l3 = (u64)(u8*)l3 + 0x4;
                        continue;
                    }
                    m4 = r1;
                    break;
                }
                bool l4 = m4;
                u64 l5 = (u64)(u8*)l1 + 0x4;
                for (;;) {
                    bool r2 = Fn_7100FB4F58(a2, (loc1C + 0), (u8*)l5 - 4);
                    if (r2) {
                        l4 = r2;
                        l5 = (u64)(u8*)l5 - 4;
                        continue;
                    }
                    break;
                }
                if ((u64)((u8*)l2 + 0x4) >= (u64)((u8*)l5 - 4)) {
                    m19 = (u8*)l3 + 0x4;
                    break;
                }
                u32 v1 = At<u32>((void*)l2, 0x4);
                At<u32>((void*)l2, 0x4) = At<u32>((void*)l5, -4);
                At<u32>((void*)l5, -4) = v1;
                l0 = (u64)(u8*)l2 + 0x4;
                l1 = (u64)(u8*)l5 - 8;
            }
            Fn_7100FB3190(self, m19, a2);
            u64 r4 = Fn_7100FB3190(m19, a1, a2);
            return;
        }
        Fn_7100FB4130(self, a1, a2);
        return;
    }
}
