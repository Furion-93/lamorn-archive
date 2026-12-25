// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71004B0F58(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004B0F58");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob48 {
    u8 mData[48];
};

struct Props1122C98 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob4 mUnk38;  // 0x38
    Blob4 mUnk3C;  // 0x3C
    Blob4 mUnk40;  // 0x40
    Blob1 mUnk44;  // 0x44
};

void Fn_7101122C98(Props1122C98* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101122C98");

// 0x7101122C98
[[gnu::cold]] void Fn_7101122C98(Props1122C98* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x8D98D05A:
            Fn_71004B0F58(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0xC539B7F5:
            Fn_ReadProperty(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        case 0x873AF13D:
            Fn_ReadProperty(&p->mUnk3C, in, scope);  // count 10000
            break;  // count 10000
        case 0x8650F81D:
            Fn_ReadProperty(&p->mUnk40, in, scope);  // count 10000
            break;  // count 10000
        case 0xD4AE6632:
            Fn_ReadBool(&p->mUnk44, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
