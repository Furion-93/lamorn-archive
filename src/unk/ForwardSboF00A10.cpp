// Forwards a call with a small-buffer callback (SboEE9D10.h, by value: copied, its pointer re-pointed
// at the copy) to the member at +0x24C8 (0x7100F010F4) and returns its result. 5 callers. Names are
// guesses.
#include "util/SboEE9D10.h"

struct Result {
    u64 mWords[4];
};

Result CallWithSbo(void* target, u64 a, u32 b, SboEE9D10 callback) __asm__("Fn_7100F010F4");

Result ForwardSbo(u8* self, u64 a, u32 b, SboEE9D10 callback)
    __asm__("_Z16ForwardSboF00A10Phmj9SboEE9D10");  // 0x7100F00A10

// 0x7100F00A10
Result ForwardSbo(u8* self, u64 a, u32 b, SboEE9D10 callback) {  // hot
    return CallWithSbo(self + 0x24C8, a, b, callback);  // inline hot SboEE9D10
}
