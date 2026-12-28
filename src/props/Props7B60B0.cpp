// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71007B6390(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007B6390");

struct Props7B60B0 {
    u8 _00[0x8];
    u8 mUnk08[0x20];  // 0x08
    u32 mUnk28;       // 0x28
    u32 mUnk2C;       // 0x2C
    u32 mUnk30;       // 0x30
    bool mUnk34;      // 0x34
    bool mUnk35;      // 0x35
};

void ReadProps7B60B0(Props7B60B0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71007B60B0
void ReadProps7B60B0(Props7B60B0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xF4F1A0B7:
            p->mUnk30 = ReadLongHot(in);
            break;
        case 0x7BE830FB:
            p->mUnk34 = ReadBoolHot(in);
            break;
        case 0x84266008:
            Fn_71007B6390(&p->mUnk08, in, scope);
            break;
        case 0x6506B164:
            ReadLongValue(&p->mUnk28, in, scope);
            break;
        case 0x6D5EA15C:
            ReadBool(&p->mUnk35, in, scope);
            break;
        case 0xF79485BD:
            ReadLongValue(&p->mUnk2C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
