// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");
void ReadProperties5D7D38(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties5D7D38P16Properties5D7D38R12CInputStreamRK14LooseDataScope");

struct Props869354 {
    u8 _00[0x8];
    u8 mProps08[0x2C];  // 0x08
    u8 mProps34[0x8];   // 0x34
    u8 mProps3C[0x20];  // 0x3C
    f32 mUnk5C;         // 0x5C
    bool mUnk60;        // 0x60
    bool mUnk61;        // 0x61
    bool mUnk62;        // 0x62
    bool mUnk63;        // 0x63
};

void ReadProps869354(Props869354* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100869354");

// 0x7100869354
[[gnu::cold]] void ReadProps869354(Props869354* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3134
        u16 size = in.ReadShort();  // count 3134
        switch (id) {  // count 3134
        case 0xD411E3A6:
            ReadProperties5D78BC(&p->mProps08, in, scope);
            break;
        case 0x525CFE41:
            ReadBool(&p->mUnk60, in, scope);  // count 16
            break;  // count 16
        case 0xE50D4B64:
            ReadProperties450F94(&p->mProps34, in, scope);
            break;
        case 0x2628E219:
            ReadFloat(&p->mUnk5C, in, scope);  // count 64
            break;  // count 64
        case 0xC6771117:
            ReadProperties5D7D38(&p->mProps3C, in, scope);
            break;
        case 0x1E54CD8D:
            ReadBool(&p->mUnk61, in, scope);  // count 41
            break;  // count 41
        case 0xEECA0C36:
            ReadBool(&p->mUnk63, in, scope);  // count 1
            break;  // count 1
        case 0x3CCE0F81:
            ReadBool(&p->mUnk62, in, scope);  // count 8
            break;  // count 8
        default:
            in.Skip(size);  // count 4
            break;  // count 4
        }
    }
}
