// Skips a set of properties that nobody reads: their number, then each with its id and its length. Names are guesses.
#include "game/InputStream.h"

struct PropsSize {
    u64 mAlign;
    u64 mSize;
};

PropsSize SkipPropsC660F0(CInputStream* in) __asm__("Fn_7100C660F0");
// 0x7100C660F0
PropsSize SkipPropsC660F0(CInputStream* in) {  // hot
    for (u32 left = in->ReadShortInline();  // inline ReadShortInline
         left != 0; --left) {  // count 1
        in->ReadLong();  // count 1
        in->Skip(in->ReadShort());  // count 1
    }
    return {8, 0x58};  // count 1
}

PropsSize SkipPropsC52FF0(CInputStream* in) __asm__("Fn_7100C52FF0");
// 0x7100C52FF0
[[gnu::cold]] PropsSize SkipPropsC52FF0(CInputStream* in) {
    for (u32 left = in->ReadShortInline();  // inline ReadShortInline
         left != 0; --left) {
        in->ReadLong();
        in->Skip(in->ReadShort());
    }
    return {8, 0x40};
}

PropsSize SkipPropsC54E50(CInputStream* in) __asm__("Fn_7100C54E50");
// 0x7100C54E50
[[gnu::cold]] PropsSize SkipPropsC54E50(CInputStream* in) {
    for (u32 left = in->ReadShortInline();  // inline ReadShortInline
         left != 0; --left) {
        in->ReadLong();
        in->Skip(in->ReadShort());
    }
    return {8, 0x40};
}
