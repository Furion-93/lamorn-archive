// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

struct Properties0048A118 {
    u32 mUnk00;   // 0x00
    bool mUnk04;  // 0x04
    bool mUnk05;  // 0x05
    bool mUnk06;  // 0x06
};

void ReadProperties0048A118(Properties0048A118* props, CInputStream& in);  // 0x710048A118

// 0x710048A118
void ReadProperties0048A118(Properties0048A118* props, CInputStream& in) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (; count != 0; count--) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0xDD24B4B2:
            props->mUnk00 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0x4440E44C:
            props->mUnk04 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0xC5E97577:
            props->mUnk05 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x319A91C2:
            props->mUnk06 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
