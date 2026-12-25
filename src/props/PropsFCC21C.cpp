// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob12 {
    u8 mData[12];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob48 {
    u8 mData[48];
};

struct PropsFCC21C {
    u8 mPadUnk00[0x8];
    Blob12 mUnk08;  // 0x08
    Blob12 mUnk14;  // 0x14
    Blob12 mUnk20;  // 0x20
    Blob12 mUnk2C;  // 0x2C
    Blob12 mUnk38;  // 0x38
    u8 mPadUnk44[0x4];
    Blob48 mUnk48;  // 0x48
    Blob20 mUnk78;  // 0x78
    Blob20 mUnk8C;  // 0x8C
    Blob20 mUnkA0;  // 0xA0
    Blob20 mUnkB4;  // 0xB4
    Blob20 mUnkC8;  // 0xC8
    Blob20 mUnkDC;  // 0xDC
    Blob4 mUnkF0;  // 0xF0
    Blob4 mUnkF4;  // 0xF4
    Blob1 mUnkF8;  // 0xF8
};

void Fn_7100FCC21C(PropsFCC21C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FCC21C");

// 0x7100FCC21C
void Fn_7100FCC21C(PropsFCC21C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xF7B6BBF9:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk38 = tmp;
            }
            break;
        case 0xAAB46FDF:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk78 = tmp;
            }
            break;
        case 0x65A3B9CB:
            Fn_ReadProperty(&p->mUnkF8, in, scope);
            break;
        case 0x8E5B5D74:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnkC8 = tmp;
            }
            break;
        case 0xB920FAB1:
            Fn_ReadProperty(&p->mUnkF4, in, scope);
            break;
        case 0x138E9974:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk8C = tmp;
            }
            break;
        case 0x7B8E9E60:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk2C = tmp;
            }
            break;
        case 0xA86569F1:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnkDC = tmp;
            }
            break;
        case 0xACF288EA:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnkA0 = tmp;
            }
            break;
        case 0xEF0D5127:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk20 = tmp;
            }
            break;
        case 0x5107E572:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk14 = tmp;
            }
            break;
        case 0x8CEE9C93:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnkB4 = tmp;
            }
            break;
        case 0x8DFBEC96:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x13037DE0:
            Fn_ReadProperty(&p->mUnkF0, in, scope);
            break;
        case 0x677C9F69:
            Fn_71001E2C20(&p->mUnk48, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
