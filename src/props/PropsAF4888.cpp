// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_710061A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A140");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob128 {
    u8 mData[128];
};

struct PropsAF4888 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob128 mUnk28;  // 0x28
    Blob4 mUnkA8;  // 0xA8
    Blob4 mUnkAC;  // 0xAC
    Blob1 mUnkB0;  // 0xB0
};

void Fn_7100AF4888(PropsAF4888* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AF4888");

// 0x7100AF4888
[[gnu::cold]] void Fn_7100AF4888(PropsAF4888* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 8000
        u16 size = in.ReadShort();  // count 8000
        switch (id) {  // count 8000
        case 0x6CA79583:
            Fn_ReadBool(&p->mUnkB0, in, scope);  // count 72
            break;  // count 72
        case 0xB52B6915:
            Fn_710061A140(&p->mUnk08, in, scope);  // count 1002
            break;  // count 1002
        case 0xC4F6F234:
            Fn_71005BA474(&p->mUnk28, in, scope);
            break;
        case 0x8D0325E9:
            Fn_ReadProperty(&p->mUnkAC, in, scope);  // count 73
            break;  // count 73
        case 0xB1EF3DBE:
            Fn_ReadProperty(&p->mUnkA8, in, scope);  // count 2000
            break;  // count 2000
        default:
            in.Skip(size);  // count 32
            break;  // count 32
        }
    }
}
