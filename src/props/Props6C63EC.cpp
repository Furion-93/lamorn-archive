// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");

struct Props6C63EC {
    u8 _00[0x8];
    u8 mProps08[0x2C];  // 0x08
    bool mUnk34;        // 0x34
};

void ReadProps6C63EC(Props6C63EC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006C63EC");

// 0x71006C63EC
void ReadProps6C63EC(Props6C63EC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1100
        u16 size = in.ReadShort();  // count 1100
        switch (id) {  // count 1100
        case 0xE0E714CA:
            ReadProperties5D78BC(&p->mProps08, in, scope);
            break;
        case 0xC3167C66:
            ReadBool(&p->mUnk34, in, scope);  // count 100
            break;  // count 100
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
