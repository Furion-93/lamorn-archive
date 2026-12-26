// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71001FBAF0(u64, u64) __asm__("Fn_71001FBAF0");
void ResetLazyObj(void*, u64) __asm__("Fn_71001FBD80");
u64 CreateLazyObj(u64) __asm__("Fn_71001FBE10");
u64 Fn_7100480868(u64) __asm__("Fn_7100480868");
u64 AssetReady75D580_IsReady(u64) __asm__("_ZN16AssetReady75D5807IsReadyEv");

struct Obj1FB9FC {
    u8 mPad00[0x70];
    u64 mUnk70;  // 0x70
};

void Init1FB9FC(Obj1FB9FC* self, u64 a1);

// 0x71001FB9FC
void Init1FB9FC(Obj1FB9FC* self, u64 a1) {
    u64 v0 = self->mUnk70;
    u64 m5;
    if (v0 == 0) {
        u64 r0 = CreateLazyObj(0);  // warm 300
        ResetLazyObj((u8*)self + 0x70, r0);  // warm 300
        m5 = self->mUnk70;  // warm 300
    } else {
        m5 = v0;
    }
    Fn_71001FBAF0(a1, m5);
    if (At<u32>((void*)m5, 0) != 0) {
        u64 l0 = 0;
        u64 l1 = 0;
        for (;;) {
            u64 v3 = At<u64>((void*)m5, 0x38);
            u64 t2 = (u64)((u8*)v3) + ((l1 >> 3) & 0x1FFFFFFFFFFFFFFCull);
            u32 v4 = At<u32>((void*)t2, 0);
            u32 t3 = (u32)(v4 >> ((u32)l1 & 31));
            if (!(((t3 >> 0) & 1) == 0)) {
                u64 t4 = (u64)((u8*)m5) + 0x8C60ull;
                u64 t5 = At<u64>((void*)t4, 0) + l0;
                if (((u32)At<u8>((void*)t5, 0xF8)) != 0) {
                    u32 v7 = (u32)At<u8>((void*)t5, 0xD8);
                    u64 v8 = At<u64>((void*)t5, 0xF0);
                    if (!((v7 != 0) ? v8 != 0 : 0)) {
                        u64 r3 = Fn_7100480868(t5 + 0xE0ull);
                        if ((((u32)r3 >> 0) & 1) != 0) {
                            u64 r4 = AssetReady75D580_IsReady(At<u64>((void*)t5, 0xF0));  // cold
                            if (!((((u32)r4 >> 0) & 1) == 0)) {  // cold
                                At<u8>((void*)t5, 0xD8) = 1;
                            }
                        }
                    }
                }
            }
            if ((u64)((u8*)l1 + 0x1) >= (u64)At<u32>((void*)m5, 0)) {
                break;
            }
            l0 = (u64)(u8*)l0 + 0x118;
            l1 = (u64)(u8*)l1 + 0x1;
        }
    }
}
