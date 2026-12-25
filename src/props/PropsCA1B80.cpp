// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710
struct StreamGuid {
    u32 data1;
    u16 data2;
    u16 data3;
    u8 data4[8];
};
void ReadGuid(StreamGuid* out, CInputStream* in) __asm__("Fn_7100144F8C");

struct PropsCA1B80 {
    StreamGuid mUnk00;  // 0x00
    bool mUnk10;  // 0x10
    bool mUnk11;  // 0x11

    void Load(CInputStream& in);  // 0x7100CA1B80
};

// 0x7100CA1B80
void PropsCA1B80::Load(CInputStream& in) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xBE31CAF2:
            {
                StreamGuid value;
                ReadGuid(&value, &in);
                mUnk00 = value;
            }
            break;
        case 0x23FC48AA:
            mUnk11 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0xD87003EA:
            ReadBool(&mUnk10, &in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
