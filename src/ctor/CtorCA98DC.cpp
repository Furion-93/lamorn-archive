// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

extern u8 G_71019DB104[] __asm__("g_71019DB104");
extern u8 G_71019DB118[] __asm__("g_71019DB118");
extern u8 G_71019DB12C[] __asm__("g_71019DB12C");
extern u8 G_71019DB140[] __asm__("g_71019DB140");
extern u8 G_71019DB154[] __asm__("g_71019DB154");
extern ENGINE_API u8 G_71019DB168[] __asm__("g_71019DB168");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");

struct ObjCA98DC {
    u8 mData[1];
};

u64 GetCA98DC(ObjCA98DC* self, u32 a1);

// 0x7100CA98DC
u64 GetCA98DC(ObjCA98DC* self, u32 a1) {
    u32 t0 = (u32)((u32)a1 & 0xFFFFu);
    if (t0 == 0x3u) {
        return (u64)(u64)G_71019DB118;
    } else {
        u32 t1 = (u32)(s16)(u32)a1;
        if (t1 != 0) {
            u32 t2 = (u32)(t1 - 0xEu);  // warm 10
            if (t2 > 0x4u) {  // warm 10
                return Fn_71001CFE90();  // cold
            } else {  // warm 10
                switch (t2) {  // warm 300
                case 4:  // warm 300
                    {
                        return (u64)(u64)G_71019DB168;  // warm 300
                    }
                case 0:  // warm 300
                    {
                        return (u64)(u64)G_71019DB12C;  // warm 300
                    }
                case 1:  // warm 300
                    {
                        return (u64)(u64)G_71019DB140;  // warm 300
                    }
                case 3:  // warm 300
                    {
                        return (u64)(u64)G_71019DB154;  // warm 300
                    }
                case 2:  // warm 300
                    {
                        return Fn_71001CFE90();  // cold
                    }
                }
            }
        } else {
            return (u64)(u64)G_71019DB104;
        }
    }
}
