// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

struct LooseDataScope {
    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
};

void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct Properties46FA8C {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
};

void ReadProperties46FA8C(Properties46FA8C* props, CInputStream& in, const LooseDataScope& scope);  // 0x710046FA8C

// 0x710046FA8C
void ReadProperties46FA8C(Properties46FA8C* props, CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 tag = in.ReadLong();
        u16 size = in.ReadShort();
        switch (tag) {
        case 0x8B09E1D2:
            ReadProperty(&props->mUnk04, in, scope);
            break;
        case 0x977F7245:
            ReadProperty(&props->mUnk00, in, scope);
            break;
        case 0xA715D8C4:
            ReadProperty(&props->mUnk08, in, scope);
            break;
        case 0xDD0D928B:
            ReadProperty(&props->mUnk0C, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
