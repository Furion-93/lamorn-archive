// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013C476E[] __asm__("g_71013C476E");
extern u8 G_71013C4772[] __asm__("g_71013C4772");
extern u8 G_71013C4776[] __asm__("g_71013C4776");
extern u8 G_71013C477A[] __asm__("g_71013C477A");
extern u8 G_71013C477E[] __asm__("g_71013C477E");
extern u8 G_71013C4782[] __asm__("g_71013C4782");
extern u8 G_71013C4786[] __asm__("g_71013C4786");
extern u8 G_71013C478A[] __asm__("g_71013C478A");
extern u8 G_71013C478E[] __asm__("g_71013C478E");
extern u8 G_71013C4792[] __asm__("g_71013C4792");
extern u8 G_71013C479A[] __asm__("g_71013C479A");
extern u8 G_71013C479B[] __asm__("g_71013C479B");
void Fn_7100848274(void*, void*, void*, void*, void*, void*, void*) __asm__("Fn_7100848274") NOCAPTURE;
u64 Fn_7100848410(void*, u64) __asm__("Fn_7100848410");
void Fn_71008484A0(void*, u64) __asm__("Fn_71008484A0");

struct Obj84809C;

u64 Init84809C(Obj84809C* self, u64 a1);

// 0x710084809C
u64 Init84809C(Obj84809C* self, u64 a1) {
    alignas(4) u8 from0[0x4];
    alignas(4) u8 to0[0x4];
    alignas(4) u8 from1[0x4];
    alignas(4) u8 to1[0x4];
    alignas(4) u8 from2[0x4];
    alignas(4) u8 to2[0x4];
    alignas(4) u8 from3[0x4];
    alignas(4) u8 to3[0x4];
    alignas(4) u8 from4[0x4];
    alignas(4) u8 to4[0x4];
    alignas(4) u8 from5[0x4];
    alignas(4) u8 to5[0x4];
    alignas(4) u8 from6[0x4];
    alignas(4) u8 to6[0x4];
    u8* table = (u8*)self + 0x28;
    Fn_71008484A0(table, 7);
    *from0 = 2;
    *to0 = 0;
    Fn_7100848274(table, from0, to0, G_71013C476E, G_71013C479A, G_71013C4782, G_71013C479B);
    *from1 = 2;
    *to1 = 1;
    Fn_7100848274(table, from1, to1, G_71013C476E, G_71013C479A, G_71013C478A, G_71013C479A);
    *from2 = 2;
    *to2 = 2;
    Fn_7100848274(table, from2, to2, G_71013C478E, G_71013C479A, G_71013C4792, G_71013C479A);
    *from3 = 4;
    *to3 = 3;
    Fn_7100848274(table, from3, to3, G_71013C4776, G_71013C479A, G_71013C477A, G_71013C479A);
    *from4 = 5;
    *to4 = 4;
    Fn_7100848274(table, from4, to4, G_71013C477E, G_71013C479A, G_71013C4782, G_71013C479B);
    *from5 = 3;
    *to5 = 5;
    Fn_7100848274(table, from5, to5, G_71013C4786, G_71013C479B, G_71013C4772, G_71013C479B);
    *from6 = 1;
    *to6 = 6;
    Fn_7100848274(table, from6, to6, G_71013C477E, G_71013C479A, G_71013C4772, G_71013C479A);
    return Fn_7100848410(self, a1);
}
