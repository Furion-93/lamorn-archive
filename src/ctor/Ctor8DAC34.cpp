// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityWorld.h"
#include "game/EntityLookup.h"
#include "util/Opaque.h"
#include "util/RawMemory.h"

extern u8 gFrameStepTimes[] __asm__("g_71013BF400");
extern u32 G_7101826D70 __asm__("g_7101826D70");
u32 Fn_710075255C(u64, u32, f32) __asm__("Fn_710075255C");
u64 Fn_71008DACE0(u64) __asm__("Fn_71008DACE0");

struct Obj8DAC34 {
    u64 mUnk00;  // 0x00
};

u32 Fn_71008DAC34(Obj8DAC34* self, u64 a1, u64 a2) __asm__("Fn_71008DAC34");

// 0x71008DAC34
u32 Fn_71008DAC34(Obj8DAC34* self, u64 a1, u64 a2) {
    u64 key = Fn_71008DACE0(a2);
    u32 flag;
    if (key != 0) {
        u64 owner = At<u64>(self->mUnk00, 8);  // cold
        u8* table = At<u8*>(owner, 8);  // cold
        u64 count = At<u16>(table, 0x3C);  // cold
        u32 index;  // cold
        if (count != 0) {  // cold
            u32 id = At<u32>(key, 0xC);
            u32* ids = At<u32*>(table, 0xE0);
            index = 0xFFFFFFFF;
            for (u64 i = 0; i != count; ++i) {
                bool notEq = ids[i] != id;
                __builtin_assume(notEq | (self != 0));
                if (!notEq) {
                    index = (u32)i;
                    break;
                }
            }
        } else {
            index = Opaque(0xFFFFFFFFu);  // count 20
        }
        flag = (u32)Fn_710075255C(owner, (u64)index, ((f32*)gFrameStepTimes)[(u32)(G_7101826D70 == 0)]) ^ 1;  // cold
    } else {
        asm("" : "=r"(flag));  // cold
    }
    u32 has = key != 0;
    asm("" : "+r"(has));
    return has & flag;
}
