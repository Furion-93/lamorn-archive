// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void ReadProps7FBC18(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps7FBC18P11Props7FBC18R12CInputStreamRK14LooseDataScope");

struct Props12C61BC {
    u8 _00[0x8];
    u8 mProps08[0x80];       // 0x08
    u8 mProps88[0x8];        // 0x88
    StreamCurve mCurve90;    // 0x90
    StreamString mStringC0;  // 0xC0
    StreamString mStringD8;  // 0xD8
    u8 mPropsF0[0x8];        // 0xF0
    u8 mPropsF8[0x8];        // 0xF8
    u8 mProps100[0x8];       // 0x100
    f32 mUnk108;             // 0x108
    f32 mUnk10C;             // 0x10C
    f32 mUnk110;             // 0x110
    f32 mUnk114;             // 0x114
    f32 mUnk118;             // 0x118
    f32 mUnk11C;             // 0x11C
    f32 mUnk120;             // 0x120
    f32 mUnk124;             // 0x124
    f32 mUnk128;             // 0x128
    f32 mUnk12C;             // 0x12C
    f32 mUnk130;             // 0x130
    bool mUnk134;            // 0x134
    bool mUnk135;            // 0x135
    bool mUnk136;            // 0x136
};

void ReadProps12C61BC(Props12C61BC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71012C61BC");

// 0x71012C61BC
void ReadProps12C61BC(Props12C61BC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xDEAE2A56:
            ReadFloat(&p->mUnk110, in, scope);
            break;
        case 0x495B6033:
            ReadProperties450F94(&p->mProps100, in, scope);
            break;
        case 0xC376702F:
            ReadFloat(&p->mUnk124, in, scope);
            break;
        case 0x2B53F069:
            ReadFloat(&p->mUnk10C, in, scope);
            break;
        case 0x00B30974:
            ReadProperties450F94(&p->mPropsF8, in, scope);
            break;
        case 0x73D47E1F:
            ReadCurveInto(&p->mCurve90, in, scope);
            break;
        case 0x8BD6BD9D:
            ReadFloat(&p->mUnk114, in, scope);
            break;
        case 0x0CF4BDB0:
            ReadBool(&p->mUnk134, in, scope);
            break;
        case 0xC4468FCA:
            ReadBool(&p->mUnk136, in, scope);
            break;
        case 0xC934AB89:
            ReadProps7FBC18(&p->mProps08, in, scope);
            break;
        case 0x376DF51B:
            ReadFloat(&p->mUnk108, in, scope);
            break;
        case 0x37AD0680:
            ReadFloat(&p->mUnk130, in, scope);
            break;
        case 0x8C399C2F:
            ReadFloat(&p->mUnk128, in, scope);
            break;
        case 0xBC0CFA04:
            ReadProperties450F94(&p->mProps88, in, scope);
            break;
        case 0x145BB679:
            ReadFloat(&p->mUnk118, in, scope);
            break;
        case 0x14E8E496:
            ReadFloat(&p->mUnk120, in, scope);
            break;
        case 0xF413C993:
            ReadProperties450F94(&p->mPropsF0, in, scope);
            break;
        case 0xFEE9CC32:
            ReadString(&p->mStringD8, in, scope);
            break;
        case 0x5863D2BF:
            ReadFloat(&p->mUnk11C, in, scope);
            break;
        case 0x71012CB7:
            ReadFloat(&p->mUnk12C, in, scope);
            break;
        case 0x8688B00D:
            ReadString(&p->mStringC0, in, scope);
            break;
        case 0x03991681:
            ReadBool(&p->mUnk135, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
