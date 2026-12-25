// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob264 {
    u8 mData[264];
};

struct PropsC16F10 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    u8 mPadUnk1C[0x4];
    Blob24 mUnk20;  // 0x20
    Blob24 mUnk38;  // 0x38
    Blob264 mUnk50;  // 0x50
    Blob8 mUnk158;  // 0x158
    Blob4 mUnk160;  // 0x160
    Blob4 mUnk164;  // 0x164
    Blob4 mUnk168;  // 0x168
    Blob4 mUnk16C;  // 0x16C
    Blob1 mUnk170;  // 0x170
    Blob1 mUnk171;  // 0x171
    Blob1 mUnk172;  // 0x172
    Blob1 mUnk173;  // 0x173
    Blob1 mUnk174;  // 0x174
    Blob1 mUnk175;  // 0x175
    Blob1 mUnk176;  // 0x176
    Blob1 mUnk177;  // 0x177
    Blob1 mUnk178;  // 0x178
    Blob1 mUnk179;  // 0x179
    Blob1 mUnk17A;  // 0x17A
    Blob1 mUnk17B;  // 0x17B
};

void ReadPropsC16F10(PropsC16F10* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C16F10
void ReadPropsC16F10(PropsC16F10* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xE8FABF70:
            Fn_ReadProperty(&p->mUnk168, in, scope);
            break;
        case 0x192FD7FB:
            Fn_ReadBool(&p->mUnk179, in, scope);
            break;
        case 0x876E3387:
            Fn_ReadBool(&p->mUnk170, in, scope);
            break;
        case 0x4225CE16:
            Fn_71003628D0(&p->mUnk160, in, scope);
            break;
        case 0xB69CE2E5:
            Fn_ReadBool(&p->mUnk175, in, scope);
            break;
        case 0x3DCABBA3:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x0F85709D:
            Fn_ReadBool(&p->mUnk174, in, scope);
            break;
        case 0x8FBBE88C:
            Fn_ReadBool(&p->mUnk176, in, scope);
            break;
        case 0x65FD10A5:
            Fn_ReadBool(&p->mUnk178, in, scope);
            break;
        case 0x6B46CCF9:
            Fn_ReadBool(&p->mUnk172, in, scope);
            break;
        case 0x322B2B5A:
            Fn_ReadProperties450F94(&p->mUnk158, in, scope);
            break;
        case 0x13D4BDDF:
            Fn_ReadStringRefInto3E4060(&p->mUnk38, in, scope);
            break;
        case 0xBDAC6768:
            Fn_ReadProperty(&p->mUnk16C, in, scope);
            break;
        case 0x3FEE53E1:
            Fn_710034D318(&p->mUnk50, in, *(void* const*)&scope);
            break;
        case 0x22EA9C0D:
            Fn_ReadBool(&p->mUnk17A, in, scope);
            break;
        case 0x9BC810E3:
            Fn_ReadBool(&p->mUnk177, in, scope);
            break;
        case 0x7CC8E6CA:
            Fn_ReadBool(&p->mUnk173, in, scope);
            break;
        case 0xCE6F6550:
            Fn_ReadProperty(&p->mUnk164, in, scope);
            break;
        case 0x72247B32:
            Fn_ReadBool(&p->mUnk17B, in, scope);
            break;
        case 0x0DFF4B38:
            Fn_ReadBool(&p->mUnk171, in, scope);
            break;
        case 0x072B2507:
            Fn_ReadStringRefInto3E4060(&p->mUnk20, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
