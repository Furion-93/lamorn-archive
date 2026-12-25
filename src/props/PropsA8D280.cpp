// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_7100A8D420(CInputStream& in) __asm__("Fn_7100A8D420");
void Fn_7100A8D470(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A8D470");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob24 {
    u8 mData[24];
};

struct PropsA8D280 {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob16 mUnk20;  // 0x20
    Blob20 mUnk30;  // 0x30
    u32 mUnk44;  // 0x44
    Blob1 mUnk48;  // 0x48
    Blob1 mUnk49;  // 0x49
    Blob1 mUnk4A;  // 0x4A
};

void Fn_7100A8D280(PropsA8D280* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A8D280");

// 0x7100A8D280
void Fn_7100A8D280(PropsA8D280* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x577D9B50:
            Fn_ReadBool(&p->mUnk48, in, scope);
            break;
        case 0xE32D203B:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        case 0x657331FE:
            Fn_ReadBool(&p->mUnk49, in, scope);
            break;
        case 0x8D08B8FD:
            Fn_7100A8D470(&p->mUnk20, in, scope);
            break;
        case 0x3567ECF7:
            Fn_ReadBool(&p->mUnk4A, in, scope);
            break;
        case 0x19DAA432:
            p->mUnk44 = Fn_7100A8D420(in);
            break;
        case 0xC006A4AE:
            Fn_ReadStringRefInto3E4060(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
