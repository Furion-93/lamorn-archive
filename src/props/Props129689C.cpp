// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct Props129689C {
    u8 _00[0x8];
    StreamGuid mUnk08;  // 0x08
    u8 mProps18[0x8];   // 0x18
    f32 mUnk20;         // 0x20
    f32 mUnk24;         // 0x24
    u32 mUnk28;         // 0x28
    bool mUnk2C;        // 0x2C
};

void ReadProps129689C(Props129689C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710129689C");

// 0x710129689C
[[gnu::cold]] void ReadProps129689C(Props129689C* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0xCFA045CF:
                {
                    StreamGuid tmp;
                    ReadAssetId(&tmp, in);  // count 20
                    CopyByWord(&p->mUnk08, tmp);  // count 20
                }
                break;
            case 0x4E98946B:
                ReadProperties450F94(&p->mProps18, in, scope);  // count 20
                break;
            case 0xC874EAF1:
                ReadFloat(&p->mUnk20, in, scope);  // count 20
                break;
            case 0x7E826CB7:
                ReadFloat(&p->mUnk24, in, scope);  // count 20
                break;
            case 0x7063D9F9:
                ReadLongValue(&p->mUnk28, in, scope);  // count 20
                break;
            case 0xBDE52580:
                ReadBool(&p->mUnk2C, in, scope);  // count 20
                break;
            default:
                in.Skip(size);  // count 20
                break;
            }
        } while (--n != 0);
    }
}
