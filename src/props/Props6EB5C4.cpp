// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps6EB770(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6EB770P11Props6EB770R12CInputStreamRK14LooseDataScope");

struct Props6EB5C4 {
    u8 mUnk00[0x24];  // 0x00
    u32 mUnk24;       // 0x24
};

void ReadProps6EB5C4(Props6EB5C4* p, CInputStream& in, const LooseDataScope& scope);

// 0x71006EB5C4
void ReadProps6EB5C4(Props6EB5C4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x1BB4D7F9:
            ReadProps6EB770(&p->mUnk00, in, scope);
            break;
        case 0xD18A65F7:
            ReadLongValue(&p->mUnk24, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
