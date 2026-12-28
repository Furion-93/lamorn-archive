// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void ReadArrayB430A0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B430A0");
void ReadPropsB43114(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B43114");

struct PropsB42954 {
    u8 _00[0x8];
    u8 mProps08[0x160];       // 0x08
    u8 mArray168[0x20];       // 0x168
    StreamString mString188;  // 0x188
    StreamString mString1A0;  // 0x1A0
    StreamString mString1B8;  // 0x1B8
    StreamString mString1D0;  // 0x1D0
    StreamString mString1E8;  // 0x1E8
    StreamString mString200;  // 0x200
    StreamString mString218;  // 0x218
    StreamString mString230;  // 0x230
    StreamString mString248;  // 0x248
    StreamString mString260;  // 0x260
    StreamString mString278;  // 0x278
    StreamString mString290;  // 0x290
    StreamString mString2A8;  // 0x2A8
    StreamString mString2C0;  // 0x2C0
    StreamString mString2D8;  // 0x2D8
    StreamString mString2F0;  // 0x2F0
    StreamString mString308;  // 0x308
    StreamString mString320;  // 0x320
    StreamString mString338;  // 0x338
    StreamString mString350;  // 0x350
    u8 mUnk368[0x30];         // 0x368
    StreamCurve mCurve398;    // 0x398
    StreamCurve mCurve3C8;    // 0x3C8
    f32 mUnk3F8;              // 0x3F8
    f32 mUnk3FC;              // 0x3FC
    f32 mUnk400;              // 0x400
    f32 mUnk404;              // 0x404
    f32 mUnk408;              // 0x408
    f32 mUnk40C;              // 0x40C
    f32 mUnk410;              // 0x410
    f32 mUnk414;              // 0x414
    f32 mUnk418;              // 0x418
    f32 mUnk41C;              // 0x41C
    f32 mUnk420;              // 0x420
    f32 mUnk424;              // 0x424
    f32 mUnk428;              // 0x428
    f32 mUnk42C;              // 0x42C
    f32 mUnk430;              // 0x430
    f32 mUnk434;              // 0x434
    f32 mUnk438;              // 0x438
    f32 mUnk43C;              // 0x43C
    f32 mUnk440;              // 0x440
    f32 mUnk444;              // 0x444
    f32 mUnk448;              // 0x448
    f32 mUnk44C;              // 0x44C
    f32 mUnk450;              // 0x450
    bool mUnk454;             // 0x454
    bool mUnk455;             // 0x455
    bool mUnk456;             // 0x456
    bool mUnk457;             // 0x457
    bool mUnk458;             // 0x458
};

void ReadPropsB42954(PropsB42954* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B42954");

// 0x7100B42954
void ReadPropsB42954(PropsB42954* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xB26BDF01:
            ReadCurveInto(&p->mCurve3C8, in, scope);
            break;
        case 0xE7011D2F:
            ReadFloat(&p->mUnk43C, in, scope);
            break;
        case 0x93651D6A:
            ReadCurveInto(&p->mCurve398, in, scope);
            break;
        case 0x4B4C1E8C:
            ReadPropsB43114(&p->mProps08, in, scope);
            break;
        case 0xDEF6ADFD:
            ReadString(&p->mString1A0, in, scope);
            break;
        case 0x9F5FA972:
            ReadFloat(&p->mUnk3F8, in, scope);
            break;
        case 0x817F2AE3:
            ReadArrayB430A0(&p->mArray168, in, scope);
            break;
        case 0x71B2C753:
            ReadFloat(&p->mUnk400, in, scope);
            break;
        case 0xC218CC03:
            ReadBool(&p->mUnk455, in, scope);
            break;
        case 0xE67D8081:
            Fn_71004C7AD8(&p->mUnk368, in, scope);
            break;
        case 0x14126F02:
            ReadString(&p->mString188, in, scope);
            break;
        case 0xD6F0DB46:
            ReadFloat(&p->mUnk438, in, scope);
            break;
        case 0xACB28ABE:
            ReadBool(&p->mUnk454, in, scope);
            break;
        case 0x90C94C21:
            ReadString(&p->mString308, in, scope);
            break;
        case 0x97A84907:
            ReadBool(&p->mUnk457, in, scope);
            break;
        case 0x81EEE134:
            ReadString(&p->mString320, in, scope);
            break;
        case 0xF2B224B6:
            ReadFloat(&p->mUnk404, in, scope);
            break;
        case 0xDAA5F6F0:
            ReadString(&p->mString338, in, scope);
            break;
        case 0x657B6C56:
            ReadFloat(&p->mUnk414, in, scope);
            break;
        case 0x32A76D66:
            ReadString(&p->mString2D8, in, scope);
            break;
        case 0xB39B9000:
            ReadFloat(&p->mUnk448, in, scope);
            break;
        case 0x3645B88A:
            ReadString(&p->mString2F0, in, scope);
            break;
        case 0x785A9B20:
            ReadFloat(&p->mUnk41C, in, scope);
            break;
        case 0xC4D33A09:
            ReadFloat(&p->mUnk424, in, scope);
            break;
        case 0xC8072BA7:
            ReadFloat(&p->mUnk434, in, scope);
            break;
        case 0xA8E883B3:
            ReadString(&p->mString248, in, scope);
            break;
        case 0x9014543D:
            ReadString(&p->mString1B8, in, scope);
            break;
        case 0xE6895D8B:
            ReadFloat(&p->mUnk440, in, scope);
            break;
        case 0xE969D0D1:
            ReadFloat(&p->mUnk450, in, scope);
            break;
        case 0xDC8C2AD8:
            ReadFloat(&p->mUnk408, in, scope);
            break;
        case 0xDF9EE151:
            ReadFloat(&p->mUnk420, in, scope);
            break;
        case 0x80472106:
            ReadString(&p->mString278, in, scope);
            break;
        case 0xE64C36FC:
            ReadString(&p->mString200, in, scope);
            break;
        case 0x0C0C7321:
            ReadString(&p->mString290, in, scope);
            break;
        case 0x1CDE5C88:
            ReadString(&p->mString260, in, scope);
            break;
        case 0xD403E2E8:
            ReadString(&p->mString1D0, in, scope);
            break;
        case 0xD7271BA9:
            ReadFloat(&p->mUnk430, in, scope);
            break;
        case 0x91011D1C:
            ReadBool(&p->mUnk458, in, scope);
            break;
        case 0x9F0EF9C2:
            ReadString(&p->mString350, in, scope);
            break;
        case 0x892288AF:
            ReadFloat(&p->mUnk42C, in, scope);
            break;
        case 0xEAAA6F4D:
            ReadBool(&p->mUnk456, in, scope);
            break;
        case 0x0A751A82:
            ReadFloat(&p->mUnk428, in, scope);
            break;
        case 0x5805FC1E:
            ReadFloat(&p->mUnk40C, in, scope);
            break;
        case 0x6BF43481:
            ReadString(&p->mString2C0, in, scope);
            break;
        case 0x2CF3CD6B:
            ReadString(&p->mString2A8, in, scope);
            break;
        case 0x3393586B:
            ReadString(&p->mString218, in, scope);
            break;
        case 0xBE1552F8:
            ReadFloat(&p->mUnk410, in, scope);
            break;
        case 0x43A1D04B:
            ReadFloat(&p->mUnk3FC, in, scope);
            break;
        case 0x78B6A9AC:
            ReadString(&p->mString1E8, in, scope);
            break;
        case 0xC6A26D6D:
            ReadFloat(&p->mUnk44C, in, scope);
            break;
        case 0xD2D458F2:
            ReadFloat(&p->mUnk418, in, scope);
            break;
        case 0xA924DBE6:
            ReadString(&p->mString230, in, scope);
            break;
        case 0x900462BF:
            ReadFloat(&p->mUnk444, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
