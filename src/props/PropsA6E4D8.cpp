// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_710053A930(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710053A930");
void Fn_7100A6E7D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A6E7D0");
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

struct PropsA6E4D8 {
    Blob32 mUnk00;  // 0x00
    Blob32 mUnk20;  // 0x20
    Blob32 mUnk40;  // 0x40
    Blob4 mUnk60;  // 0x60
    Blob4 mUnk64;  // 0x64
    Blob4 mUnk68;  // 0x68
    Blob4 mUnk6C;  // 0x6C
    Blob4 mUnk70;  // 0x70
    Blob4 mUnk74;  // 0x74
    Blob4 mUnk78;  // 0x78
    Blob4 mUnk7C;  // 0x7C
    Blob4 mUnk80;  // 0x80
    Blob4 mUnk84;  // 0x84
    Blob4 mUnk88;  // 0x88
    Blob4 mUnk8C;  // 0x8C
    Blob4 mUnk90;  // 0x90
    Blob4 mUnk94;  // 0x94
    Blob1 mUnk98;  // 0x98
};

void Fn_7100A6E4D8(PropsA6E4D8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A6E4D8");

// 0x7100A6E4D8
void Fn_7100A6E4D8(PropsA6E4D8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x81CA5E98:
            Fn_71003628D0(&p->mUnk94, in, scope);
            break;
        case 0x18E450BF:
            Fn_ReadProperty(&p->mUnk6C, in, scope);
            break;
        case 0xFF4738D0:
            Fn_71003628D0(&p->mUnk98, in, scope);
            break;
        case 0x0B6C3A5C:
            Fn_ReadProperty(&p->mUnk70, in, scope);
            break;
        case 0x32D3B3A4:
            Fn_ReadProperty(&p->mUnk60, in, scope);
            break;
        case 0xC2BCAD6B:
            Fn_ReadProperty(&p->mUnk64, in, scope);
            break;
        case 0xF669B2F0:
            Fn_710053A930(&p->mUnk00, in, scope);
            break;
        case 0xA71E9A19:
            Fn_710053A930(&p->mUnk40, in, scope);
            break;
        case 0x31D0D03F:
            Fn_ReadProperty(&p->mUnk84, in, scope);
            break;
        case 0x09A35842:
            Fn_ReadProperty(&p->mUnk8C, in, scope);
            break;
        case 0x159A28FD:
            Fn_ReadProperty(&p->mUnk74, in, scope);
            break;
        case 0x39B97CC8:
            Fn_7100A6E7D0(&p->mUnk20, in, scope);
            break;
        case 0x8CF32374:
            Fn_ReadProperty(&p->mUnk7C, in, scope);
            break;
        case 0xA518961B:
            Fn_ReadProperty(&p->mUnk68, in, scope);
            break;
        case 0x260D088E:
            Fn_ReadProperty(&p->mUnk80, in, scope);
            break;
        case 0x0D94DEB4:
            Fn_ReadProperty(&p->mUnk78, in, scope);
            break;
        case 0x3720C357:
            Fn_ReadProperty(&p->mUnk90, in, scope);
            break;
        case 0x04DC8F5E:
            Fn_ReadProperty(&p->mUnk88, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
