// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties47A2E8(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties47A2E8P16Properties47A2E8R12CInputStreamRK14LooseDataScope");

struct Props47A1B0 {
    u8 mProps00[0x4];     // 0x00
    StreamVec3 mUnk04;    // 0x04
    StreamVec3 mUnk10;    // 0x10
    StreamGuid mAsset1C;  // 0x1C
};

void ReadProps47A1B0(Props47A1B0* p, CInputStream& in, const LooseDataScope& scope);

// 0x710047A1B0
[[gnu::cold]] void ReadProps47A1B0(Props47A1B0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2
        u16 size = in.ReadShort();  // count 2
        switch (id) {  // count 2
        case 0xED8A322F:
            {
                StreamVec3 tmp;  // count 32
                ReadVec3(&tmp, in);  // count 32
                p->mUnk04.CopyFrom(tmp);  // count 32
            }
            break;  // count 32
        case 0x018A6145:
            {
                StreamGuid tmp;  // count 16
                ReadAssetId(&tmp, in);  // count 16
                p->mAsset1C = tmp;  // count 16
            }
            break;  // count 16
        case 0x5F969FD8:
            ReadProperties47A2E8(&p->mProps00, in, scope);  // count 333
            break;  // count 333
        case 0xE94F91AD:
            {
                StreamVec3 tmp;  // count 32
                ReadVec3(&tmp, in);  // count 32
                p->mUnk10.CopyFrom(tmp);  // count 32
            }
            break;  // count 32
        default:
            in.Skip(size);  // count 16
            break;  // count 16
        }
    }
}
