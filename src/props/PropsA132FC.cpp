// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_710061A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A140");
void Fn_7100A13800(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A13800");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadByteFlags(void* out, CInputStream& in) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
void Fn_ReadProperties34A6E4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties34A6E4P16Properties34A6E4R12CInputStream");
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
struct Blob128 {
    u8 mData[128];
};

struct PropsA132FC {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob4 mUnk28;  // 0x28
    u8 mPadUnk2C[0x4];
    Blob24 mUnk30;  // 0x30
    Blob32 mUnk48;  // 0x48
    Blob128 mUnk68;  // 0x68
    Blob4 mUnkE8;  // 0xE8
    Blob4 mUnkEC;  // 0xEC
    Blob16 mUnkF0;  // 0xF0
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
    Blob1 mUnk130;  // 0x130
    Blob1 mUnk131;  // 0x131
    Blob1 mUnk132;  // 0x132
    Blob1 mUnk133;  // 0x133
    Blob1 mUnk134;  // 0x134
    Blob1 mUnk135;  // 0x135
    Blob1 mUnk136;  // 0x136
    Blob1 mUnk137;  // 0x137
};

void Fn_7100A132FC(PropsA132FC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A132FC");

// 0x7100A132FC
void Fn_7100A132FC(PropsA132FC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x3C6B87F6:
            Fn_ReadStringRefInto3E4060(&p->mUnk30, in, scope);
            break;
        case 0xB2141075:
            Fn_ReadBool(&p->mUnk135, in, scope);
            break;
        case 0x79750E47:
            Fn_71005BA474(&p->mUnk68, in, scope);
            break;
        case 0xF9DCF593:
            Fn_ReadProperty(&p->mUnk114, in, scope);
            break;
        case 0x0EAE52FA:
            Fn_ReadProperty(&p->mUnk10C, in, scope);
            break;
        case 0xC5D57224:
            Fn_ReadProperty(&p->mUnk110, in, scope);
            break;
        case 0xA3678CE8:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnkF0 = tmp;
            }
            break;
        case 0x60E079AE:
            Fn_710061A140(&p->mUnk08, in, scope);
            break;
        case 0x62314FE4:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk100 = tmp;
            }
            break;
        case 0xB09D313D:
            Fn_ReadProperty(&p->mUnk120, in, scope);
            break;
        case 0x076E9FA2:
            Fn_ReadBool(&p->mUnk137, in, scope);
            break;
        case 0xEEE71054:
            Fn_ReadProperty(&p->mUnk118, in, scope);
            break;
        case 0x380DBD46:
            Fn_ReadBool(&p->mUnk133, in, scope);
            break;
        case 0xEE9CCFBC:
            Fn_ReadBool(&p->mUnk132, in, scope);
            break;
        case 0xAB98EFA9:
            Fn_ReadProperty(&p->mUnk11C, in, scope);
            break;
        case 0x80504078:
            Fn_ReadProperty(&p->mUnk12C, in, scope);
            break;
        case 0x5262DE63:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk28 = tmp;
            }
            break;
        case 0xF5CA58CE:
            Fn_ReadBool(&p->mUnk134, in, scope);
            break;
        case 0x0FE87053:
            Fn_ReadProperty(&p->mUnk104, in, scope);
            break;
        case 0x49233420:
            Fn_ReadBool(&p->mUnk130, in, scope);
            break;
        case 0xC16D9D2E:
            Fn_ReadBool(&p->mUnk131, in, scope);
            break;
        case 0x75A651C0:
            Fn_ReadProperty(&p->mUnk124, in, scope);
            break;
        case 0xF575192E:
            Fn_ReadBool(&p->mUnk136, in, scope);
            break;
        case 0x348DF807:
            Fn_ReadProperties34A6E4(&p->mUnkEC, in, scope);
            break;
        case 0x3CD73365:
            Fn_ReadProperty(&p->mUnk108, in, scope);
            break;
        case 0x1375ED9F:
            Fn_ReadProperties34A6E4(&p->mUnkE8, in, scope);
            break;
        case 0xD78E9AC8:
            Fn_7100A13800(&p->mUnk48, in, scope);
            break;
        case 0xB409D703:
            Fn_ReadProperty(&p->mUnk128, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
