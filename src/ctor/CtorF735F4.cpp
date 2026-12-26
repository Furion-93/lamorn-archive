// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kSteepC[] __asm__("g_71013BE978");
extern u8 kKindAC[] __asm__("g_71019C343C");
void Fn_71009E9C40(void*, u64, u64) __asm__("Fn_71009E9C40");

struct ObjF735F4;

void InitF735F4(ObjF735F4* self, u64 a1, u8* a2, u8* a3);

// 0x7100F735F4
void InitF735F4(ObjF735F4* self, u64 a1, u8* a2, u8* a3) {
    u8* r0 = (u8*)(((u64 (*)(void*))VtableEntry(a2, 0x80))(a2));
    u32 v2 = At<u32>(a3, 0);
    if (r0 != 0 && v2 != 0) {
        u64 v3 = (u64)(s32)At<u32>(a3, 0x48);
        if ((u32)v3 != 0) {
            u64 t0 = v3 + (v3 << 3);
            u32 v4 = At<u32>(r0, 0);
            f32 v6 = At<f32>(kSteepC, 0);
            u64 l0 = At<u64>(a3, 0x968);
            u64 l1 = t0 << 4;
            for (;;) {  // warm
                u64 t2 = (u64)((At<u32>(l0, 0x30) != v4) ? l0 : (u64)((u8*)l0 + 0x48));  // warm
                u32 v8 = At<u8>(t2, 0x44);  // warm
                u32 v9 = At<u32>(t2, 0x1C);  // warm
                u32 v10 = At<u32>(kKindAC, 0);  // warm
                u8* t5 = (u8*)((u64)((v8 == 0) ? (t2 + 8) : (t2 + 0x38ull)));  // warm
                if (v9 != v10) {  // warm
                    if (v9 != At<u32>(kKindAC, 0x28)) {  // warm
                        if (v9 != At<u32>(kKindAC, 0x14)) {  // warm
                            if (At<f32>(t5, 0x4) > v6) {  // warm
                                Fn_71009E9C40(self, a1, 2);  // warm
                            }
                        }
                    }
                } else {
                    Fn_71009E9C40(self, a1, 2);  // warm
                }
                u64 t6 = l1 - 0x90ull;  // warm
                if (l1 == 0x90ull) {  // warm
                    break;  // warm
                }
                l0 = (u64)l0 + 0x90;  // cold
                l1 = t6;  // cold
            }
        }
    }
}
