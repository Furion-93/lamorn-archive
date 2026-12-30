// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps4509A8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004509A8");
void Fn_71009F7A70(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009F7A70");

struct Props9F790C {
    u8 _00[0x8];
    u8 mProps08[0x40];       // 0x08
    u8 mUnk48[0x10];         // 0x48
    StreamGuid mAsset58;     // 0x58
    StreamString mString68;  // 0x68
    bool mUnk80;             // 0x80
};

void ReadProps9F790C(Props9F790C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009F790C");

// 0x71009F790C
[[gnu::cold]] void ReadProps9F790C(Props9F790C* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0xF81269D4:
                ReadProps4509A8(&p->mProps08, in, scope);  // count 100000000
                break;
            case 0xD233BA98:
                Fn_71009F7A70(&p->mUnk48, in, scope);  // count 100000000
                break;
            case 0xF1BFCF0A:
                {
                    StreamGuid tmp;
                    ReadAssetId(&tmp, in);
                    CopyByWord(&p->mAsset58, tmp);  // count 100000000
                }
                break;
            case 0x212D5A06:
                ReadString(&p->mString68, in, scope);  // count 2100000
                break;
            case 0xC1F1BC65:
                ReadBool(&p->mUnk80, in, scope);  // count 400000
                break;
            default:
                in.Skip(size);
                break;
            }
        } while (--n != 0);
    }
}
