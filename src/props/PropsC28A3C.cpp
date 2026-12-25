// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100144F8C(void* out, CInputStream& in) __asm__("Fn_7100144F8C");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_710052B570(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710052B570");
u32 Fn_710052BC80(CInputStream& in) __asm__("Fn_710052BC80");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob32 {
    u8 mData[32];
};

struct PropsC28A3C {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob32 mUnk18;  // 0x18
    Blob24 mUnk38;  // 0x38
    Blob24 mUnk50;  // 0x50
    u32 mUnk68;  // 0x68
    Blob4 mUnk6C;  // 0x6C
    Blob4 mUnk70;  // 0x70
    Blob4 mUnk74;  // 0x74
    Blob4 mUnk78;  // 0x78
    Blob4 mUnk7C;  // 0x7C
    Blob4 mUnk80;  // 0x80
    Blob4 mUnk84;  // 0x84
    Blob4 mUnk88;  // 0x88
    Blob1 mUnk8C;  // 0x8C
    Blob1 mUnk8D;  // 0x8D
    Blob1 mUnk8E;  // 0x8E
    Blob1 mUnk8F;  // 0x8F
    Blob1 mUnk90;  // 0x90
    Blob1 mUnk91;  // 0x91
};

void ReadPropsC28A3C(PropsC28A3C* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C28A3C
void ReadPropsC28A3C(PropsC28A3C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xCBC3A88B:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x79AE3474:
            Fn_710052B570(&p->mUnk18, in, scope);
            break;
        case 0x86A30415:
            Fn_ReadBool(&p->mUnk8C, in, scope);
            break;
        case 0xE8DDBDEE:
            Fn_ReadProperty(&p->mUnk6C, in, scope);
            break;
        case 0xA37EA8DF:
            Fn_ReadProperty(&p->mUnk78, in, scope);
            break;
        case 0x0901EE84:
            Fn_ReadProperty(&p->mUnk70, in, scope);
            break;
        case 0x8137979B:
            Fn_ReadBool(&p->mUnk90, in, scope);
            break;
        case 0xA48C2A5A:
            Fn_ReadStringRefInto3E4060(&p->mUnk38, in, scope);
            break;
        case 0x8087F769:
            Fn_ReadStringRefInto3E4060(&p->mUnk50, in, scope);
            break;
        case 0xE26A9727:
            Fn_71003628D0(&p->mUnk74, in, scope);
            break;
        case 0x798B5308:
            p->mUnk68 = Fn_710052BC80(in);
            break;
        case 0x5480135E:
            Fn_71003628D0(&p->mUnk88, in, scope);
            break;
        case 0x844FB9D7:
            Fn_ReadBool(&p->mUnk8F, in, scope);
            break;
        case 0xF746A6F5:
            Fn_ReadProperty(&p->mUnk80, in, scope);
            break;
        case 0x728858C4:
            Fn_71003628D0(&p->mUnk7C, in, scope);
            break;
        case 0x7630AA60:
            Fn_ReadBool(&p->mUnk8E, in, scope);
            break;
        case 0x0DCA7173:
            Fn_ReadBool(&p->mUnk8D, in, scope);
            break;
        case 0x45543EC1:
            Fn_ReadProperty(&p->mUnk84, in, scope);
            break;
        case 0x6D24E41F:
            Fn_ReadBool(&p->mUnk91, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
