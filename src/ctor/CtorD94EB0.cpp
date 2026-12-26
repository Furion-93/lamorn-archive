// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100D95F64[] __asm__("g_7100D95F64");
extern u8 G_7100D96364[] __asm__("g_7100D96364");
extern u8 G_7101782170[] __asm__("g_7101782170");
extern u8 G_7101782198[] __asm__("g_7101782198");
extern ENGINE_API u8 G_71017821C0[] __asm__("g_71017821C0");

struct ObjD94EB0;

u64 GetD94EB0(ObjD94EB0* self, u64 a1, u64 a2, u8* a3);

// 0x7100D94EB0
u64 GetD94EB0(ObjD94EB0* self, u64 a1, u64 a2, u8* a3) {
    if ((((u32)a1 & 0xFFFFu) - 1) <= 9) {
        u32 v0 = At<u32>(a3, 0);
        if (((v0 >> 3) & 1) != 0) {
            u32 t3 = (v0 & 0xFFFFFFF6u) - 2;
            if (t3 >= 5) {
                return 0;
            }
            u64 t4 = (u64)(G_7101782170) + ((u64)(s32)t3 << 3);
            return At<u64>(t4, 0);
        }
        if (((v0 >> 0) & 1) != 0) {
            u32 t6 = (v0 & 0xFFFFFFFEu) - 2;
            if (t6 >= 5) {
                return (u64)G_7100D95F64;
            }
            u64 t7 = (u64)(G_7101782198) + ((u64)(s32)t6 << 3);
            return At<u64>(t7, 0);
        }
        u32 t8 = v0 - 2;
        if (t8 > 4) {
            return (u64)G_7100D96364;
        }
        u64 t9 = (u64)(G_71017821C0) + ((u64)(s32)t8 << 3);
        return At<u64>(t9, 0);
    }
    return 0;
}
