// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71008A9AB0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008A9AB0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadSharedRef(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z13ReadSharedRefP10TSharedPtrIvEP12CInputStreamPv");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob32 {
    u8 mData[32];
};

struct Props8A981C {
    Blob20 mUnk00;  // 0x00
    Blob20 mUnk14;  // 0x14
    Blob32 mUnk28;  // 0x28
    Blob16 mUnk48;  // 0x48
    Blob4 mUnk58;  // 0x58
    Blob4 mUnk5C;  // 0x5C
    Blob1 mUnk60;  // 0x60
    Blob1 mUnk61;  // 0x61
};

void Fn_71008A981C(Props8A981C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008A981C");

// 0x71008A981C
void Fn_71008A981C(Props8A981C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x19505FF6:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk14 = tmp;
            }
            break;
        case 0x263E969F:
            Fn_ReadProperty(&p->mUnk58, in, scope);
            break;
        case 0x1A646AD8:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x8DE20293:
            Fn_71008A9AB0(&p->mUnk28, in, scope);
            break;
        case 0xCB5AA3D3:
            Fn_ReadSharedRef(&p->mUnk48, in, scope);
            break;
        case 0x610EBE43:
            Fn_ReadBool(&p->mUnk60, in, scope);
            break;
        case 0x6A5071C5:
            Fn_ReadBool(&p->mUnk61, in, scope);
            break;
        case 0x2F2BD8DE:
            Fn_ReadProperty(&p->mUnk5C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
