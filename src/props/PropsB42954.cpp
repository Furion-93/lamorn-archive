// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void Fn_7100B430A0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B430A0");
void Fn_7100B43114(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B43114");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob48 {
    u8 mData[48];
};
struct Blob352 {
    u8 mData[352];
};

struct PropsB42954 {
    u8 mPadUnk00[0x8];
    Blob352 mUnk08;  // 0x08
    Blob32 mUnk168;  // 0x168
    Blob24 mUnk188;  // 0x188
    Blob24 mUnk1A0;  // 0x1A0
    Blob24 mUnk1B8;  // 0x1B8
    Blob24 mUnk1D0;  // 0x1D0
    Blob24 mUnk1E8;  // 0x1E8
    Blob24 mUnk200;  // 0x200
    Blob24 mUnk218;  // 0x218
    Blob24 mUnk230;  // 0x230
    Blob24 mUnk248;  // 0x248
    Blob24 mUnk260;  // 0x260
    Blob24 mUnk278;  // 0x278
    Blob24 mUnk290;  // 0x290
    Blob24 mUnk2A8;  // 0x2A8
    Blob24 mUnk2C0;  // 0x2C0
    Blob24 mUnk2D8;  // 0x2D8
    Blob24 mUnk2F0;  // 0x2F0
    Blob24 mUnk308;  // 0x308
    Blob24 mUnk320;  // 0x320
    Blob24 mUnk338;  // 0x338
    Blob24 mUnk350;  // 0x350
    Blob48 mUnk368;  // 0x368
    Blob48 mUnk398;  // 0x398
    Blob48 mUnk3C8;  // 0x3C8
    Blob4 mUnk3F8;  // 0x3F8
    Blob4 mUnk3FC;  // 0x3FC
    Blob4 mUnk400;  // 0x400
    Blob4 mUnk404;  // 0x404
    Blob4 mUnk408;  // 0x408
    Blob4 mUnk40C;  // 0x40C
    Blob4 mUnk410;  // 0x410
    Blob4 mUnk414;  // 0x414
    Blob4 mUnk418;  // 0x418
    Blob4 mUnk41C;  // 0x41C
    Blob4 mUnk420;  // 0x420
    Blob4 mUnk424;  // 0x424
    Blob4 mUnk428;  // 0x428
    Blob4 mUnk42C;  // 0x42C
    Blob4 mUnk430;  // 0x430
    Blob4 mUnk434;  // 0x434
    Blob4 mUnk438;  // 0x438
    Blob4 mUnk43C;  // 0x43C
    Blob4 mUnk440;  // 0x440
    Blob4 mUnk444;  // 0x444
    Blob4 mUnk448;  // 0x448
    Blob4 mUnk44C;  // 0x44C
    Blob4 mUnk450;  // 0x450
    Blob1 mUnk454;  // 0x454
    Blob1 mUnk455;  // 0x455
    Blob1 mUnk456;  // 0x456
    Blob1 mUnk457;  // 0x457
    Blob1 mUnk458;  // 0x458
};

void Fn_7100B42954(PropsB42954* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B42954");

// 0x7100B42954
void Fn_7100B42954(PropsB42954* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xB26BDF01:
            Fn_71001E2C20(&p->mUnk3C8, in, scope);
            break;
        case 0xE7011D2F:
            Fn_ReadProperty(&p->mUnk43C, in, scope);
            break;
        case 0x93651D6A:
            Fn_71001E2C20(&p->mUnk398, in, scope);
            break;
        case 0x4B4C1E8C:
            Fn_7100B43114(&p->mUnk08, in, scope);
            break;
        case 0xDEF6ADFD:
            Fn_ReadStringRefInto3E4060(&p->mUnk1A0, in, scope);
            break;
        case 0x9F5FA972:
            Fn_ReadProperty(&p->mUnk3F8, in, scope);
            break;
        case 0x817F2AE3:
            Fn_7100B430A0(&p->mUnk168, in, scope);
            break;
        case 0x71B2C753:
            Fn_ReadProperty(&p->mUnk400, in, scope);
            break;
        case 0xC218CC03:
            Fn_ReadBool(&p->mUnk455, in, scope);
            break;
        case 0xE67D8081:
            Fn_71004C7AD8(&p->mUnk368, in, scope);
            break;
        case 0x14126F02:
            Fn_ReadStringRefInto3E4060(&p->mUnk188, in, scope);
            break;
        case 0xD6F0DB46:
            Fn_ReadProperty(&p->mUnk438, in, scope);
            break;
        case 0xACB28ABE:
            Fn_ReadBool(&p->mUnk454, in, scope);
            break;
        case 0x90C94C21:
            Fn_ReadStringRefInto3E4060(&p->mUnk308, in, scope);
            break;
        case 0x97A84907:
            Fn_ReadBool(&p->mUnk457, in, scope);
            break;
        case 0x81EEE134:
            Fn_ReadStringRefInto3E4060(&p->mUnk320, in, scope);
            break;
        case 0xF2B224B6:
            Fn_ReadProperty(&p->mUnk404, in, scope);
            break;
        case 0xDAA5F6F0:
            Fn_ReadStringRefInto3E4060(&p->mUnk338, in, scope);
            break;
        case 0x657B6C56:
            Fn_ReadProperty(&p->mUnk414, in, scope);
            break;
        case 0x32A76D66:
            Fn_ReadStringRefInto3E4060(&p->mUnk2D8, in, scope);
            break;
        case 0xB39B9000:
            Fn_ReadProperty(&p->mUnk448, in, scope);
            break;
        case 0x3645B88A:
            Fn_ReadStringRefInto3E4060(&p->mUnk2F0, in, scope);
            break;
        case 0x785A9B20:
            Fn_ReadProperty(&p->mUnk41C, in, scope);
            break;
        case 0xC4D33A09:
            Fn_ReadProperty(&p->mUnk424, in, scope);
            break;
        case 0xC8072BA7:
            Fn_ReadProperty(&p->mUnk434, in, scope);
            break;
        case 0xA8E883B3:
            Fn_ReadStringRefInto3E4060(&p->mUnk248, in, scope);
            break;
        case 0x9014543D:
            Fn_ReadStringRefInto3E4060(&p->mUnk1B8, in, scope);
            break;
        case 0xE6895D8B:
            Fn_ReadProperty(&p->mUnk440, in, scope);
            break;
        case 0xE969D0D1:
            Fn_ReadProperty(&p->mUnk450, in, scope);
            break;
        case 0xDC8C2AD8:
            Fn_ReadProperty(&p->mUnk408, in, scope);
            break;
        case 0xDF9EE151:
            Fn_ReadProperty(&p->mUnk420, in, scope);
            break;
        case 0x80472106:
            Fn_ReadStringRefInto3E4060(&p->mUnk278, in, scope);
            break;
        case 0xE64C36FC:
            Fn_ReadStringRefInto3E4060(&p->mUnk200, in, scope);
            break;
        case 0x0C0C7321:
            Fn_ReadStringRefInto3E4060(&p->mUnk290, in, scope);
            break;
        case 0x1CDE5C88:
            Fn_ReadStringRefInto3E4060(&p->mUnk260, in, scope);
            break;
        case 0xD403E2E8:
            Fn_ReadStringRefInto3E4060(&p->mUnk1D0, in, scope);
            break;
        case 0xD7271BA9:
            Fn_ReadProperty(&p->mUnk430, in, scope);
            break;
        case 0x91011D1C:
            Fn_ReadBool(&p->mUnk458, in, scope);
            break;
        case 0x9F0EF9C2:
            Fn_ReadStringRefInto3E4060(&p->mUnk350, in, scope);
            break;
        case 0x892288AF:
            Fn_ReadProperty(&p->mUnk42C, in, scope);
            break;
        case 0xEAAA6F4D:
            Fn_ReadBool(&p->mUnk456, in, scope);
            break;
        case 0x0A751A82:
            Fn_ReadProperty(&p->mUnk428, in, scope);
            break;
        case 0x5805FC1E:
            Fn_ReadProperty(&p->mUnk40C, in, scope);
            break;
        case 0x6BF43481:
            Fn_ReadStringRefInto3E4060(&p->mUnk2C0, in, scope);
            break;
        case 0x2CF3CD6B:
            Fn_ReadStringRefInto3E4060(&p->mUnk2A8, in, scope);
            break;
        case 0x3393586B:
            Fn_ReadStringRefInto3E4060(&p->mUnk218, in, scope);
            break;
        case 0xBE1552F8:
            Fn_ReadProperty(&p->mUnk410, in, scope);
            break;
        case 0x43A1D04B:
            Fn_ReadProperty(&p->mUnk3FC, in, scope);
            break;
        case 0x78B6A9AC:
            Fn_ReadStringRefInto3E4060(&p->mUnk1E8, in, scope);
            break;
        case 0xC6A26D6D:
            Fn_ReadProperty(&p->mUnk44C, in, scope);
            break;
        case 0xD2D458F2:
            Fn_ReadProperty(&p->mUnk418, in, scope);
            break;
        case 0xA924DBE6:
            Fn_ReadStringRefInto3E4060(&p->mUnk230, in, scope);
            break;
        case 0x900462BF:
            Fn_ReadProperty(&p->mUnk444, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
