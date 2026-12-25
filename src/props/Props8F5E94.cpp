// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_71006D4BE0(CInputStream& in) __asm__("Fn_71006D4BE0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperties6D4D98(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties6D4D98P16Properties6D4D98R12CInputStreamRK14LooseDataScope");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadSharedRefGot(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z16ReadSharedRefGotP10TSharedPtrIvEP12CInputStreamPv");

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

struct Props8F5E94 {
    Blob20 mUnk00;  // 0x00
    u8 mPadUnk14[0x4];
    Blob16 mUnk18;  // 0x18
    Blob4 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    Blob4 mUnk30;  // 0x30
    Blob1 mUnk34;  // 0x34
    Blob1 mUnk35;  // 0x35
    Blob1 mUnk36;  // 0x36
    Blob1 mUnk37;  // 0x37
    Blob1 mUnk38;  // 0x38
    Blob1 mUnk39;  // 0x39
    Blob1 mUnk3A;  // 0x3A
};

void ReadProps8F5E94(Props8F5E94* p, CInputStream& in, const LooseDataScope& scope);

// 0x71008F5E94
void ReadProps8F5E94(Props8F5E94* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xC058AFC2:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x08850653:
            Fn_ReadBool(&p->mUnk39, in, scope);
            break;
        case 0xF0051617:
            p->mUnk2C = Fn_71006D4BE0(in);
            break;
        case 0xA0EFD558:
            Fn_ReadSharedRefGot(&p->mUnk18, in, scope);
            break;
        case 0x790E98F9:
            Fn_ReadBool(&p->mUnk34, in, scope);
            break;
        case 0xEE7F7975:
            Fn_ReadBool(&p->mUnk36, in, scope);
            break;
        case 0x1630FECA:
            Fn_ReadBool(&p->mUnk3A, in, scope);
            break;
        case 0xF6A14FFA:
            Fn_ReadProperties6D4D98(&p->mUnk28, in, scope);
            break;
        case 0x96C6B7F5:
            Fn_ReadBool(&p->mUnk35, in, scope);
            break;
        case 0xE23C68A2:
            Fn_ReadBool(&p->mUnk37, in, scope);
            break;
        case 0xADE804BF:
            Fn_ReadProperty(&p->mUnk30, in, scope);
            break;
        case 0x1E9FF48A:
            Fn_ReadBool(&p->mUnk38, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
