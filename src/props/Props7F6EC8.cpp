// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_71007F7140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007F7140");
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

struct Props7F6EC8 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob20 mUnk28;  // 0x28
    Blob4 mUnk3C;  // 0x3C
    Blob4 mUnk40;  // 0x40
    Blob1 mUnk44;  // 0x44
    Blob1 mUnk45;  // 0x45
};

void ReadProps7F6EC8(Props7F6EC8* p, CInputStream& in, const LooseDataScope& scope);

// 0x71007F6EC8
void ReadProps7F6EC8(Props7F6EC8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xDA0C7C55:
            Fn_ReadBool(&p->mUnk45, in, scope);
            break;
        case 0xA15D92B7:
            Fn_71007F7140(&p->mUnk08, in, scope);
            break;
        case 0x0659BD46:
            Fn_ReadProperty(&p->mUnk3C, in, scope);
            break;
        case 0xBCED95C3:
            Fn_ReadBool(&p->mUnk44, in, scope);
            break;
        case 0x4C612AAE:
            Fn_71003628D0(&p->mUnk40, in, scope);
            break;
        case 0xDCEE1C6B:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk28 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
