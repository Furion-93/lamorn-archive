// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

bool Fn_71008AAD10(void*, u64) __asm__("Fn_71008AAD10");
u64 LargeChannelUser_FindLinkedChannel(void*, u64) __asm__("_ZN16LargeChannelUser17FindLinkedChannelEP11ObjectTable");

struct Obj8AACB4;

u32 Fn_71008AACB4(Obj8AACB4* self, u64 a1) __asm__("Fn_71008AACB4");

// 0x71008AACB4
[[gnu::cold]] u32 Fn_71008AACB4(Obj8AACB4* self, u64 a1) {
    u32 r = 0;
    if (!Fn_71008AAD10(self, a1)) {  // cold
        u64 r1 = LargeChannelUser_FindLinkedChannel(self, a1);  // cold
        u32 m;
        if (r1 != 0) {  // cold
            m = At<u8>(r1, 0x2E4) == 0;  // cold
        } else {
            m = ({ register u32 j_ __asm__("w8"); __asm__ volatile("" : "=r"(j_)); j_; });
        }
        u32 has = r1 != 0;  // cold
        asm("" : "+r"(has));  // cold
        r = has & m;  // cold
    }
    return r;
}
