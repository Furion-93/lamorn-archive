// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 G_71019DB104[] __asm__("g_71019DB104");
extern u8 G_71019DB118[] __asm__("g_71019DB118");
extern u8 G_71019DB12C[] __asm__("g_71019DB12C");
extern u8 G_71019DB140[] __asm__("g_71019DB140");
extern u8 G_71019DB154[] __asm__("g_71019DB154");
extern ENGINE_API u8 G_71019DB168[] __asm__("g_71019DB168");
u64 GetNoRef() __asm__("Fn_71001CFE90");

struct ObjCA98DC;

u64 GetCA98DC(ObjCA98DC* self, u32 a1);

// 0x7100CA98DC
u64 GetCA98DC(ObjCA98DC* self, u32 a1) {
    if (((u32)a1 & 0xFFFFu) == 3) {
        return (u64)G_71019DB118;
    }
    u32 t1 = (u32)(s16)(u32)a1;
    if (t1 != 0) {
        u32 t2 = t1 - 0xEu;  // warm 10
        if (t2 > 4) {  // warm 10
            return GetNoRef();  // cold
        }  // warm 10
        switch (t2) {  // warm 300
        case 4:  // warm 300
            {
                return (u64)G_71019DB168;  // warm 300
            }
        case 0:  // warm 300
            {
                return (u64)G_71019DB12C;  // warm 300
            }
        case 1:  // warm 300
            {
                return (u64)G_71019DB140;  // warm 300
            }
        case 3:  // warm 300
            {
                return (u64)G_71019DB154;  // warm 300
            }
        case 2:  // warm 300
            {
                return GetNoRef();  // cold
            }
        }
    } else {
        return (u64)G_71019DB104;
    }
}
