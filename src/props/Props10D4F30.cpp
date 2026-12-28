// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");

struct Props10D4F30 {
    u8 _00[0x8];
    u8 mProps08[0x2C];  // 0x08
    StreamVec3 mUnk34;  // 0x34
    f32 mUnk40;         // 0x40
    bool mUnk44;        // 0x44
};

void ReadProps10D4F30(Props10D4F30* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010D4F30");

// 0x71010D4F30
[[gnu::cold]] void ReadProps10D4F30(Props10D4F30* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x91567948:
            ReadProperties5D78BC(&p->mProps08, in, scope);  // count 10000
            break;  // count 10000
        case 0x2525283A:
            ReadFloat(&p->mUnk40, in, scope);  // count 10000
            break;  // count 10000
        case 0xBBCED663:
            {
                StreamVec3 tmp;  // count 10000
                ReadVec3(&tmp, in);  // count 10000
                p->mUnk34.CopyFrom(tmp);  // count 10000
            }
            break;  // count 10000
        case 0xE68DE251:
            ReadBool(&p->mUnk44, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
