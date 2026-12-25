// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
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
struct Blob48 {
    u8 mData[48];
};
struct Blob128 {
    u8 mData[128];
};

struct Props9A24BC {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob12 mUnk38;  // 0x38
    u8 mPadUnk44[0x4];
    Blob48 mUnk48;  // 0x48
    Blob48 mUnk78;  // 0x78
    Blob48 mUnkA8;  // 0xA8
    Blob48 mUnkD8;  // 0xD8
    Blob128 mUnk108;  // 0x108
    Blob128 mUnk188;  // 0x188
    Blob4 mUnk208;  // 0x208
    Blob4 mUnk20C;  // 0x20C
    Blob4 mUnk210;  // 0x210
    Blob4 mUnk214;  // 0x214
    Blob4 mUnk218;  // 0x218
    Blob4 mUnk21C;  // 0x21C
    Blob4 mUnk220;  // 0x220
    Blob4 mUnk224;  // 0x224
    Blob4 mUnk228;  // 0x228
    Blob4 mUnk22C;  // 0x22C
    Blob1 mUnk230;  // 0x230
};

void Fn_71009A24BC(Props9A24BC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009A24BC");

// 0x71009A24BC
void Fn_71009A24BC(Props9A24BC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x03625428:
            Fn_ReadProperty(&p->mUnk20C, in, scope);
            break;
        case 0x77CE8B73:
            Fn_ReadProperty(&p->mUnk210, in, scope);
            break;
        case 0xB6942A26:
            Fn_71001E2C20(&p->mUnkD8, in, scope);
            break;
        case 0x295FC13F:
            Fn_71001E2C20(&p->mUnk08, in, scope);
            break;
        case 0xC570897A:
            Fn_71005BA474(&p->mUnk188, in, scope);
            break;
        case 0x0019FD50:
            Fn_71005BA474(&p->mUnk108, in, scope);
            break;
        case 0x4FC64C0D:
            Fn_71001E2C20(&p->mUnk48, in, scope);
            break;
        case 0x24A1139A:
            Fn_ReadProperty(&p->mUnk214, in, scope);
            break;
        case 0xF75497B1:
            Fn_71001E2C20(&p->mUnk78, in, scope);
            break;
        case 0x32C0B734:
            Fn_71001E2C20(&p->mUnkA8, in, scope);
            break;
        case 0xA2E30EAC:
            Fn_ReadProperty(&p->mUnk218, in, scope);
            break;
        case 0xDEC5903F:
            Fn_ReadProperty(&p->mUnk220, in, scope);
            break;
        case 0x94472864:
            Fn_ReadProperty(&p->mUnk208, in, scope);
            break;
        case 0x976EE7E3:
            Fn_ReadProperty(&p->mUnk228, in, scope);
            break;
        case 0x2793A6F3:
            Fn_ReadProperty(&p->mUnk224, in, scope);
            break;
        case 0xBABE33EF:
            Fn_ReadProperty(&p->mUnk22C, in, scope);
            break;
        case 0xA31FB7D6:
            Fn_ReadProperty(&p->mUnk21C, in, scope);
            break;
        case 0xD7DABB6D:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk38 = tmp;
            }
            break;
        case 0xD8957DEB:
            Fn_ReadProperty(&p->mUnk230, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
