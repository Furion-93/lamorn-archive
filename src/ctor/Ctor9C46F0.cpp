// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101874CC4[] __asm__("g_7101874CC4") __attribute__((aligned(8)));
extern u8 G_7101874CCC[] __asm__("g_7101874CCC") __attribute__((aligned(8)));
u64 Fn_71009C473C(void*) __asm__("Fn_71009C473C");

struct Obj9C46F0;

Pair2 Fn_71009C46F0(Obj9C46F0* self) __asm__("Fn_71009C46F0");

// 0x71009C46F0
[[gnu::cold]] Pair2 Fn_71009C46F0(Obj9C46F0* self) {  // hot 1
    // the type and the object, set up on first use
    u64* at = (u64*)G_7101874CC4;
    u64 first = *at++;
    if (first == 0) {
        at = (u64*)G_7101874CCC;
        if (*at == 0) {
            at = (u64*)Fn_71009C473C(at);
            first = *at++;
        }
    }
    return Pair2{first, *at};
}
