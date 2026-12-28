// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");
void ReadProps9D9404(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps9D9404P11Props9D9404R12CInputStreamRK14LooseDataScope");

struct Props9D8FBC {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;    // 0x08
    IdAndGuid mIdGuid1C;    // 0x1C
    IdAndGuid mIdGuid30;    // 0x30
    u8 _44[0x4];
    u8 mUnk48[0x20];        // 0x48
    IdAndGuid mIdGuid68;    // 0x68
    IdAndGuid mIdGuid7C;    // 0x7C
    IdAndGuid mIdGuid90;    // 0x90
    IdAndGuid mIdGuidA4;    // 0xA4
    u32 mFlagsB8;           // 0xB8
    u32 mFlagsBC;           // 0xBC
    u32 mFlagsC0;           // 0xC0
    u32 mFlagsC4;           // 0xC4
    StreamGuid mGuidC8;     // 0xC8
    StreamCurve mCurveD8;   // 0xD8
    StreamCurve mCurve108;  // 0x108
    u8 mProps138[0x180];    // 0x138
    u8 mProps2B8[0x180];    // 0x2B8
    StreamCurve mCurve438;  // 0x438
    IdAndGuid mIdGuid468;   // 0x468
    u32 mFlags47C;          // 0x47C
};

void ReadProps9D8FBC(Props9D8FBC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009D8FBC");

// 0x71009D8FBC
void ReadProps9D8FBC(Props9D8FBC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x99C9A8BD:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlagsC0 = tmp;
            }
            break;
        case 0x7D4B6102:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid468 = tmp;
            }
            break;
        case 0xF2E22D9F:
            Fn_71006F2860(&p->mUnk48, in, scope);
            break;
        case 0x0AC0BA88:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid68 = tmp;
            }
            break;
        case 0x8EDE9927:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid1C = tmp;
            }
            break;
        case 0x2AAD2B81:
            ReadCurveInto(&p->mCurve108, in, scope);
            break;
        case 0xBABDE783:
            ReadCurveInto(&p->mCurve438, in, scope);
            break;
        case 0x12FC30B0:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid7C = tmp;
            }
            break;
        case 0x93B61DD9:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid90 = tmp;
            }
            break;
        case 0x98488780:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0x658AA592:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlagsBC = tmp;
            }
            break;
        case 0x69A469C5:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlagsC4 = tmp;
            }
            break;
        case 0xE3DC9605:
            ReadProps9D9404(&p->mProps138, in, scope);
            break;
        case 0xE5EAEC80:
            ReadCurveInto(&p->mCurveD8, in, scope);
            break;
        case 0xF7794F5E:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlags47C = tmp;
            }
            break;
        case 0x872E3C2F:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuidA4 = tmp;
            }
            break;
        case 0x28582ACB:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid30 = tmp;
            }
            break;
        case 0x9B04F7DA:
            ReadProps9D9404(&p->mProps2B8, in, scope);
            break;
        case 0x0EB3741D:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuidC8 = tmp;
            }
            break;
        case 0x0390ECE7:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlagsB8 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
