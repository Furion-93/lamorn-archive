// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob24 {
    u8 mData[24];
};

struct PropsB4AAC4 {
    Blob24 mUnk00;  // 0x00
    Blob24 mUnk18;  // 0x18
    Blob20 mUnk30;  // 0x30
    Blob20 mUnk44;  // 0x44
    Blob20 mUnk58;  // 0x58
    Blob20 mUnk6C;  // 0x6C
    Blob20 mUnk80;  // 0x80
    Blob20 mUnk94;  // 0x94
    Blob20 mUnkA8;  // 0xA8
    Blob20 mUnkBC;  // 0xBC
    Blob24 mUnkD0;  // 0xD0
    Blob24 mUnkE8;  // 0xE8
    Blob4 mUnk100;  // 0x100
    Blob4 mUnk104;  // 0x104
    Blob4 mUnk108;  // 0x108
    Blob4 mUnk10C;  // 0x10C
    Blob4 mUnk110;  // 0x110
    Blob4 mUnk114;  // 0x114
    Blob4 mUnk118;  // 0x118
    Blob4 mUnk11C;  // 0x11C
    Blob4 mUnk120;  // 0x120
    Blob4 mUnk124;  // 0x124
    Blob4 mUnk128;  // 0x128
    Blob4 mUnk12C;  // 0x12C
    Blob4 mUnk130;  // 0x130
    Blob4 mUnk134;  // 0x134
    Blob1 mUnk138;  // 0x138
    Blob1 mUnk139;  // 0x139
};

void ReadPropsB4AAC4(PropsB4AAC4* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100B4AAC4
void ReadPropsB4AAC4(PropsB4AAC4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x879C765C:
            Fn_ReadProperty(&p->mUnk108, in, scope);
            break;
        case 0x5315BD83:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk94 = tmp;
            }
            break;
        case 0x4079B554:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk80 = tmp;
            }
            break;
        case 0x333EAC58:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk6C = tmp;
            }
            break;
        case 0xE4C7E609:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        case 0x61BED79A:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk58 = tmp;
            }
            break;
        case 0xF361A177:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnkA8 = tmp;
            }
            break;
        case 0x3797D6F4:
            Fn_ReadStringRefInto3E4060(&p->mUnk18, in, scope);
            break;
        case 0xBC75C070:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnkBC = tmp;
            }
            break;
        case 0x43C36EDE:
            Fn_ReadProperty(&p->mUnk128, in, scope);
            break;
        case 0x3AAB69C2:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk44 = tmp;
            }
            break;
        case 0xAC96D8FE:
            Fn_ReadStringRefInto3E4060(&p->mUnkD0, in, scope);
            break;
        case 0xD2C797A5:
            Fn_ReadProperty(&p->mUnk120, in, scope);
            break;
        case 0x6769E607:
            Fn_ReadProperty(&p->mUnk134, in, scope);
            break;
        case 0xF2E638A5:
            Fn_ReadProperty(&p->mUnk12C, in, scope);
            break;
        case 0x29DEC91B:
            Fn_ReadStringRefInto3E4060(&p->mUnk00, in, scope);
            break;
        case 0xB563C03C:
            Fn_71003628D0(&p->mUnk100, in, scope);
            break;
        case 0x846F4E08:
            Fn_ReadProperty(&p->mUnk124, in, scope);
            break;
        case 0x9569720C:
            Fn_ReadProperty(&p->mUnk104, in, scope);
            break;
        case 0x4A99AF42:
            Fn_ReadProperty(&p->mUnk110, in, scope);
            break;
        case 0x43B06795:
            Fn_ReadProperty(&p->mUnk11C, in, scope);
            break;
        case 0x34D038BF:
            Fn_ReadBool(&p->mUnk139, in, scope);
            break;
        case 0x352A60B3:
            Fn_ReadProperty(&p->mUnk118, in, scope);
            break;
        case 0xD58B19AD:
            Fn_ReadStringRefInto3E4060(&p->mUnkE8, in, scope);
            break;
        case 0x6BAA82DC:
            Fn_ReadProperty(&p->mUnk114, in, scope);
            break;
        case 0xF44E2F03:
            Fn_ReadProperty(&p->mUnk130, in, scope);
            break;
        case 0x2DF37829:
            Fn_ReadBool(&p->mUnk138, in, scope);
            break;
        case 0xB77F37DA:
            Fn_ReadProperty(&p->mUnk10C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
