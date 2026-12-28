// Forwards a call with a small-buffer callback (SboEE9D10.h, by value) to the member at +0xC8
// (0x7100F010F4), like ForwardSboF00A10.cpp. Names are guesses.
#include "util/SboEE9D10.h"

struct Result {
    u64 mWords[4];
};

Result CallWithSbo(void* target, u64 a, u32 b, SboEE9D10 callback) __asm__("Fn_7100F010F4");

Result ForwardSbo(u8* self, u64 a, u32 b, SboEE9D10 callback)
    __asm__("_Z16ForwardSboFE8DB4Phmj9SboEE9D10");  // 0x7100FE8DB4

// 0x7100FE8DB4
Result ForwardSbo(u8* self, u64 a, u32 b, SboEE9D10 callback) {  // hot
    return CallWithSbo(self + 0xC8, a, b, callback);  // inline hot SboEE9D10
}
