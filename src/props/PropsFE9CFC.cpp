// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_710061A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A140");
u32 Fn_7101032A70(CInputStream& in) __asm__("Fn_7101032A70");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob32 {
    u8 mData[32];
};

struct PropsFE9CFC {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    u8 mPadUnk1C[0x4];
    Blob32 mUnk20;  // 0x20
    u32 mUnk40;  // 0x40
    Blob4 mUnk44;  // 0x44
    Blob4 mUnk48;  // 0x48
    Blob1 mUnk4C;  // 0x4C
};

void Fn_7100FE9CFC(PropsFE9CFC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FE9CFC");

// 0x7100FE9CFC
[[gnu::cold]] void Fn_7100FE9CFC(PropsFE9CFC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x15C52705:
            Fn_710061A140(&p->mUnk20, in, scope);  // count 10000
            break;  // count 10000
        case 0x1E22EF5B:
            p->mUnk40 = Fn_7101032A70(in);  // count 10000
            break;  // count 10000
        case 0x5EB1BC23:
            {
                Blob20 tmp;  // count 9999
                Fn_ReadIdGuid16D604(&tmp, in);  // count 9999
                p->mUnk08 = tmp;  // count 9999
            }
            break;  // count 9999
        case 0xFAB9BDAC:
            Fn_71003628D0(&p->mUnk44, in, scope);  // count 10000
            break;  // count 10000
        case 0xD55ADBF9:
            Fn_ReadProperty(&p->mUnk48, in, scope);  // count 10000
            break;  // count 10000
        case 0x7B29BBE7:
            Fn_ReadBool(&p->mUnk4C, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
