// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps4509A8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004509A8");
void Fn_71009F7A70(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009F7A70");

struct Props9F790C {
    u8 _00[0x8];
    u8 mUnk08[0x40];      // 0x08
    u8 mUnk48[0x10];      // 0x48
    StreamGuid mUnk58;    // 0x58
    StreamString mUnk68;  // 0x68
    bool mUnk80;          // 0x80
};

void ReadProps9F790C(Props9F790C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009F790C");

// 0x71009F790C
void ReadProps9F790C(Props9F790C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xF1BFCF0A:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mUnk58 = tmp;
            }
            break;
        case 0xF81269D4:
            ReadProps4509A8(&p->mUnk08, in, scope);
            break;
        case 0xD233BA98:
            Fn_71009F7A70(&p->mUnk48, in, scope);
            break;
        case 0x212D5A06:
            ReadString(&p->mUnk68, in, scope);
            break;
        case 0xC1F1BC65:
            ReadBool(&p->mUnk80, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
