// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Properties004BC00C;
void ReadProperties004BC00C(Properties004BC00C* props, CInputStream& in);  // 0x71004BC00C

struct Properties6FE4D8 {
    u8 _00[0x8];
    u8 mUnk08[0xA];  // 0x08
    bool mUnk12;     // 0x12
};

void ReadProperties6FE4D8(Properties6FE4D8* props, CInputStream& in, const LooseDataScope& scope)
    __asm__("Fn_71006FE4D8");  // 0x71006FE4D8

void ReadProperties004BC00CScoped(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z22ReadProperties004BC00CP18Properties004BC00CR12CInputStream");

// 0x71006FE4D8
[[gnu::cold]] void ReadProperties6FE4D8(Properties6FE4D8* props, CInputStream& in, const LooseDataScope& scope) {  // hot 2
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 tag = in.ReadLong();
        u16 size = in.ReadShort();
        switch (tag) {
        case 0x5012F193:
            ReadProperties004BC00CScoped((Properties004BC00C*)&props->mUnk08, in, scope);
            break;
        case 0x1AD57DA2:
            ReadBool(&props->mUnk12, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
