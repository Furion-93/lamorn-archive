// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71009A6970(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009A6970");

struct Props7DC844 {
    u8 _00[0x8];
    StreamGuid mAsset08;  // 0x08
    u8 mUnk18[0x20];      // 0x18
    bool mUnk38;          // 0x38
    bool mUnk39;          // 0x39
    bool mUnk3A;          // 0x3A
    bool mUnk3B;          // 0x3B
};

void ReadProps7DC844(Props7DC844* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007DC844");

// 0x71007DC844
void ReadProps7DC844(Props7DC844* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xCF8A923E:
            ReadBool(&p->mUnk38, in, scope);
            break;
        case 0xA59B4240:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset08 = tmp;
            }
            break;
        case 0x64857F54:
            ReadBool(&p->mUnk3B, in, scope);
            break;
        case 0x671E9DC4:
            ReadBool(&p->mUnk3A, in, scope);
            break;
        case 0x967095B2:
            Fn_71009A6970(&p->mUnk18, in, scope);
            break;
        case 0x0CFF1420:
            ReadBool(&p->mUnk39, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
