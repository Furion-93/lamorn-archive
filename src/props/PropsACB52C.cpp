// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob48 {
    u8 mData[48];
};

struct PropsACB52C {
    Blob48 mUnk00;  // 0x00
    Blob48 mUnk30;  // 0x30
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
    Blob4 mUnk98;  // 0x98
    Blob4 mUnk9C;  // 0x9C
    Blob4 mUnkA0;  // 0xA0
    Blob4 mUnkA4;  // 0xA4
    Blob4 mUnkA8;  // 0xA8
    Blob4 mUnkAC;  // 0xAC
    Blob4 mUnkB0;  // 0xB0
    Blob1 mUnkB4;  // 0xB4
};

void ReadPropsACB52C(PropsACB52C* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100ACB52C
void ReadPropsACB52C(PropsACB52C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x0B8F36CF:
            Fn_71003628D0(&p->mUnk64, in, scope);
            break;
        case 0x40A17A1B:
            Fn_71001E2C20(&p->mUnk30, in, scope);
            break;
        case 0xAFC03D3B:
            Fn_71003628D0(&p->mUnk6C, in, scope);
            break;
        case 0x17682E36:
            Fn_71001E2C20(&p->mUnk00, in, scope);
            break;
        case 0xFADD4881:
            Fn_ReadProperty(&p->mUnk94, in, scope);
            break;
        case 0x480BD75A:
            Fn_ReadProperty(&p->mUnkB4, in, scope);
            break;
        case 0x718AB9A8:
            Fn_ReadProperty(&p->mUnkA0, in, scope);
            break;
        case 0x9D208492:
            Fn_ReadProperty(&p->mUnk78, in, scope);
            break;
        case 0xAE4B364D:
            Fn_ReadProperty(&p->mUnk9C, in, scope);
            break;
        case 0xD79C1BDB:
            Fn_ReadProperty(&p->mUnk68, in, scope);
            break;
        case 0xEB67EF0B:
            Fn_ReadProperty(&p->mUnk74, in, scope);
            break;
        case 0x283D93FE:
            Fn_ReadProperty(&p->mUnk90, in, scope);
            break;
        case 0x3D26A7C3:
            Fn_ReadProperty(&p->mUnkAC, in, scope);
            break;
        case 0x76AC5261:
            Fn_ReadProperty(&p->mUnk88, in, scope);
            break;
        case 0xF498665E:
            Fn_ReadProperty(&p->mUnk80, in, scope);
            break;
        case 0x102120E4:
            Fn_ReadProperty(&p->mUnkB0, in, scope);
            break;
        case 0x68587284:
            Fn_ReadProperty(&p->mUnk7C, in, scope);
            break;
        case 0x937BF4F3:
            Fn_ReadProperty(&p->mUnk60, in, scope);
            break;
        case 0xA0A69B75:
            Fn_ReadProperty(&p->mUnk98, in, scope);
            break;
        case 0xC8515592:
            Fn_ReadProperty(&p->mUnkA4, in, scope);
            break;
        case 0xD9418500:
            Fn_ReadProperty(&p->mUnkA8, in, scope);
            break;
        case 0x18FED8D0:
            Fn_ReadProperty(&p->mUnk8C, in, scope);
            break;
        case 0x39210739:
            Fn_ReadProperty(&p->mUnk84, in, scope);
            break;
        case 0x71AE9C20:
            Fn_ReadProperty(&p->mUnk70, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
