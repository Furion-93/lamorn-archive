// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_71008611B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008611B0");
void ReadProps9C5094(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps9C5094P11Props9C5094R12CInputStreamRK14LooseDataScope");
void ReadProps9C5180(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps9C5180P11Props9C5180R12CInputStreamRK14LooseDataScope");

struct Props9C4C5C {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    StreamString mString20;  // 0x20
    StreamString mString38;  // 0x38
    StreamString mString50;  // 0x50
    u8 mUnk68[0x20];         // 0x68
    u8 mProps88[0xF0];       // 0x88
    StreamCurve mCurve178;   // 0x178
    u8 mProps1A8[0xF0];      // 0x1A8
    StreamCurve mCurve298;   // 0x298
    StreamCurve mCurve2C8;   // 0x2C8
    StreamCurve mCurve2F8;   // 0x2F8
    StreamCurve mCurve328;   // 0x328
    u8 mProps358[0x40];      // 0x358
    u8 mProps398[0x40];      // 0x398
    f32 mUnk3D8;             // 0x3D8
    f32 mUnk3DC;             // 0x3DC
    f32 mUnk3E0;             // 0x3E0
    f32 mUnk3E4;             // 0x3E4
    f32 mUnk3E8;             // 0x3E8
    f32 mUnk3EC;             // 0x3EC
    f32 mUnk3F0;             // 0x3F0
    f32 mUnk3F4;             // 0x3F4
    bool mUnk3F8;            // 0x3F8
    bool mUnk3F9;            // 0x3F9
    bool mUnk3FA;            // 0x3FA
};

void ReadProps9C4C5C(Props9C4C5C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009C4C5C");

// 0x71009C4C5C
void ReadProps9C4C5C(Props9C4C5C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x70234500:
            ReadFloat(&p->mUnk3F0, in, scope);
            break;
        case 0xD74ED9E6:
            ReadBool(&p->mUnk3FA, in, scope);
            break;
        case 0x576AA237:
            ReadProps9C5094(&p->mProps398, in, scope);
            break;
        case 0x8E5492A1:
            ReadFloat(&p->mUnk3EC, in, scope);
            break;
        case 0xEE56001D:
            ReadCurveInto(&p->mCurve328, in, scope);
            break;
        case 0x5E8B14BB:
            ReadBool(&p->mUnk3F9, in, scope);
            break;
        case 0xFD131CEB:
            ReadCurveInto(&p->mCurve178, in, scope);
            break;
        case 0xB88FFCBA:
            ReadCurveInto(&p->mCurve298, in, scope);
            break;
        case 0x00553ED4:
            ReadProps9C5180(&p->mProps1A8, in, scope);
            break;
        case 0x5EF11896:
            Fn_71008611B0(&p->mUnk68, in, scope);
            break;
        case 0x6E48E7E4:
            ReadProps9C5094(&p->mProps358, in, scope);
            break;
        case 0xCE0E412B:
            ReadFloat(&p->mUnk3F4, in, scope);
            break;
        case 0xD067ED78:
            ReadFloat(&p->mUnk3DC, in, scope);
            break;
        case 0x8AFFB2D8:
            ReadCurveInto(&p->mCurve2F8, in, scope);
            break;
        case 0xDDEDD623:
            ReadCurveInto(&p->mCurve2C8, in, scope);
            break;
        case 0x5E3B0BA8:
            ReadFloat(&p->mUnk3E8, in, scope);
            break;
        case 0xEE9BC9FD:
            ReadProps9C5180(&p->mProps88, in, scope);
            break;
        case 0x91E85091:
            ReadFloat(&p->mUnk3E0, in, scope);
            break;
        case 0x5C77E0D0:
            ReadBool(&p->mUnk3F8, in, scope);
            break;
        case 0x4A24CF8C:
            ReadFloat(&p->mUnk3E4, in, scope);
            break;
        case 0x8925702C:
            ReadString(&p->mString20, in, scope);
            break;
        case 0xE4094D42:
            ReadString(&p->mString08, in, scope);
            break;
        case 0x54AB3BA6:
            ReadFloat(&p->mUnk3D8, in, scope);
            break;
        case 0x03BABCE8:
            ReadString(&p->mString50, in, scope);
            break;
        case 0x30EEC6B4:
            ReadString(&p->mString38, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
