// Forwards a call with a small-buffer callback (SboEE9D10.h, by value: copied, its pointer re-pointed
// at the copy) to the member at +0x24C8 (0x7100F010F4) and returns its result. 5 callers. Names are
// guesses.
#include "util/SboEE9D10.h"

struct ResultF00A10 {
    u64 mWords[4];
};

ResultF00A10 CallWithSboF010F4(void* target, u64 a, u32 b, SboEE9D10 callback) __asm__("Fn_7100F010F4");

ResultF00A10 ForwardSboF00A10(u8* self, u64 a, u32 b, SboEE9D10 callback);  // 0x7100F00A10

// 0x7100F00A10
ResultF00A10 ForwardSboF00A10(u8* self, u64 a, u32 b, SboEE9D10 callback) {  // hot
    return CallWithSboF010F4(self + 0x24C8, a, b, callback);  // inline hot SboEE9D10
}
