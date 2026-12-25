// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");
void Fn_ReadProperties5D7D38(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties5D7D38P16Properties5D7D38R12CInputStreamRK14LooseDataScope");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob44 {
    u8 mData[44];
};

struct Props869354 {
    u8 mPadUnk00[0x8];
    Blob44 mUnk08;  // 0x08
    Blob8 mUnk34;  // 0x34
    Blob32 mUnk3C;  // 0x3C
    Blob4 mUnk5C;  // 0x5C
    Blob1 mUnk60;  // 0x60
    Blob1 mUnk61;  // 0x61
    Blob1 mUnk62;  // 0x62
    Blob1 mUnk63;  // 0x63
};

void Fn_7100869354(Props869354* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100869354");

// 0x7100869354
[[gnu::cold]] void Fn_7100869354(Props869354* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3134
        u16 size = in.ReadShort();  // count 3134
        switch (id) {  // count 3134
        case 0xD411E3A6:
            Fn_ReadProperties5D78BC(&p->mUnk08, in, scope);
            break;
        case 0x525CFE41:
            Fn_ReadBool(&p->mUnk60, in, scope);  // count 16
            break;  // count 16
        case 0xE50D4B64:
            Fn_ReadProperties450F94(&p->mUnk34, in, scope);
            break;
        case 0x2628E219:
            Fn_ReadProperty(&p->mUnk5C, in, scope);  // count 64
            break;  // count 64
        case 0xC6771117:
            Fn_ReadProperties5D7D38(&p->mUnk3C, in, scope);
            break;
        case 0x1E54CD8D:
            Fn_ReadBool(&p->mUnk61, in, scope);  // count 41
            break;  // count 41
        case 0xEECA0C36:
            Fn_ReadBool(&p->mUnk63, in, scope);  // count 1
            break;  // count 1
        case 0x3CCE0F81:
            Fn_ReadBool(&p->mUnk62, in, scope);  // count 8
            break;  // count 8
        default:
            in.Skip(size);  // count 4
            break;  // count 4
        }
    }
}
