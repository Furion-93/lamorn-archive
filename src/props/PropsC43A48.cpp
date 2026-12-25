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
void ReadAssetId(StreamGuid* out, CInputStream* in) __asm__("Fn_710018F598");

struct PropsC43A48 {
    u8 _00[0x8];
    StreamGuid mUnk08;  // 0x08
    bool mUnk18;  // 0x18

    void Load(CInputStream& in);  // 0x7100C43A48
};

// 0x7100C43A48
void PropsC43A48::Load(CInputStream& in) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xF575A4A6:
            ReadBool(&mUnk18, &in);
            break;
        case 0x7585ECB7: {
            StreamGuid id;
            ReadAssetId(&id, &in);
            mUnk08 = id;
            break;
        }
        default:
            in.Skip(size);
            break;
        }
    }
}
