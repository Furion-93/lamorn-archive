// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props117446C {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    f32 mUnk1C;           // 0x1C
    f32 mUnk20;           // 0x20
    u32 mUnk24;           // 0x24
    bool mUnk28;          // 0x28
    bool mUnk29;          // 0x29
};

void ReadProps117446C(Props117446C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710117446C");

// 0x710117446C
[[gnu::cold]] void ReadProps117446C(Props117446C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x58F92E32:
            {
                IdAndGuid tmp;  // count 10000
                ReadIdAndGuid(&tmp, in);  // count 10000
                p->mIdGuid08 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x86282C16:
            ReadFloat(&p->mUnk1C, in, scope);  // count 10000
            break;  // count 10000
        case 0x19CE32B5:
            ReadFloat(&p->mUnk20, in, scope);  // count 10000
            break;  // count 10000
        case 0xDE7D29BC:
            ReadLongValue(&p->mUnk24, in, scope);  // count 10000
            break;  // count 10000
        case 0x5683DB3A:
            ReadBool(&p->mUnk28, in, scope);  // count 10000
            break;  // count 10000
        case 0x2616EFDA:
            ReadBool(&p->mUnk29, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
