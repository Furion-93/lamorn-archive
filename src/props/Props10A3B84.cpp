// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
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

struct Props10A3B84 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob48 mUnk38;  // 0x38
    Blob48 mUnk68;  // 0x68
    Blob48 mUnk98;  // 0x98
    Blob48 mUnkC8;  // 0xC8
    Blob48 mUnkF8;  // 0xF8
    Blob48 mUnk128;  // 0x128
    Blob48 mUnk158;  // 0x158
    Blob4 mUnk188;  // 0x188
    Blob4 mUnk18C;  // 0x18C
    Blob4 mUnk190;  // 0x190
    Blob4 mUnk194;  // 0x194
    Blob4 mUnk198;  // 0x198
    Blob4 mUnk19C;  // 0x19C
    Blob4 mUnk1A0;  // 0x1A0
    Blob4 mUnk1A4;  // 0x1A4
    Blob4 mUnk1A8;  // 0x1A8
    Blob1 mUnk1AC;  // 0x1AC
};

void Fn_71010A3B84(Props10A3B84* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010A3B84");

// 0x71010A3B84
void Fn_71010A3B84(Props10A3B84* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x189B0622:
            Fn_ReadProperty(&p->mUnk1A0, in, scope);
            break;
        case 0x70A2960F:
            Fn_ReadProperty(&p->mUnk190, in, scope);
            break;
        case 0xEBAFA8DC:
            Fn_71001E2C20(&p->mUnk128, in, scope);
            break;
        case 0x2C5C213F:
            Fn_ReadProperty(&p->mUnk188, in, scope);
            break;
        case 0x084DFE58:
            Fn_ReadProperty(&p->mUnk18C, in, scope);
            break;
        case 0x3C85E8A6:
            Fn_ReadProperty(&p->mUnk194, in, scope);
            break;
        case 0xF8C467FB:
            Fn_ReadProperty(&p->mUnk1AC, in, scope);
            break;
        case 0x2E87022D:
            Fn_71001E2C20(&p->mUnkF8, in, scope);
            break;
        case 0x09CC14AB:
            Fn_ReadProperty(&p->mUnk19C, in, scope);
            break;
        case 0x12E4EE9C:
            Fn_71001E2C20(&p->mUnk158, in, scope);
            break;
        case 0x6AA1A5B7:
            Fn_ReadProperty(&p->mUnk1A4, in, scope);
            break;
        case 0x6CB98CC4:
            Fn_ReadProperty(&p->mUnk198, in, scope);
            break;
        case 0xC18ED056:
            Fn_71004C7AD8(&p->mUnk98, in, scope);
            break;
        case 0x293C7C0B:
            Fn_71004C7AD8(&p->mUnkC8, in, scope);
            break;
        case 0x07E50DE1:
            Fn_71001E2C20(&p->mUnk08, in, scope);
            break;
        case 0x31C278DF:
            Fn_ReadProperty(&p->mUnk1A8, in, scope);
            break;
        case 0xF4E1CD12:
            Fn_71004C7AD8(&p->mUnk68, in, scope);
            break;
        case 0x2C7D7010:
            Fn_71004C7AD8(&p->mUnk38, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
