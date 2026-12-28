// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadMapped710050AA90(CInputStream& in) __asm__("Fn_710050AA90");  // 0x710050AA90

struct Properties509668 {
    u32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
};

void ReadProperties509668(Properties509668* props, CInputStream& in, const LooseDataScope& scope);  // 0x7100509668

// 0x7100509668
void ReadProperties509668(Properties509668* props, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (; count != 0; count--) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0x9F0195E0:
            ReadFloat(&props->mUnk04, in, scope);
            break;
        case 0xE3E7FFC0:
            props->mUnk00 = ReadMapped710050AA90(in);
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
