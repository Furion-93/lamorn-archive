// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum11CEDB0(CInputStream& in) __asm__("Fn_71011CEDB0");
void ReadProps11CEE7C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011CEE7C");
void ReadProps11CF280(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z16ReadProps11CF280P12Props11CF280R12CInputStreamRK14LooseDataScope");

struct Props11CEBA0 {
    StreamGuid mAsset00;  // 0x00
    u8 mProps10[0x30];    // 0x10
    u8 mProps40[0x90];    // 0x40
    u32 mEnumD0;          // 0xD0
};

void ReadProps11CEBA0(Props11CEBA0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011CEBA0
[[gnu::cold]] void ReadProps11CEBA0(Props11CEBA0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xA6D4EA3F:
            p->mEnumD0 = ReadEnum11CEDB0(in);  // count 10000
            break;  // count 10000
        case 0x46D5DA72:
            {
                StreamGuid tmp;  // count 10000
                ReadAssetId(&tmp, in);  // count 10000
                p->mAsset00 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x8391002A:
            ReadProps11CF280(&p->mProps10, in, scope);  // count 10000
            break;  // count 10000
        case 0xC41E1A9A:
            ReadProps11CEE7C(&p->mProps40, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
