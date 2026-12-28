// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props1020EC8 {
    u8 _00[0x8];
    StreamCurve mCurve08;   // 0x08
    StreamCurve mCurve38;   // 0x38
    StreamGuid mAsset68;    // 0x68
    StreamGuid mAsset78;    // 0x78
    StreamGuid mAsset88;    // 0x88
    StreamCurve mCurve98;   // 0x98
    StreamCurve mCurveC8;   // 0xC8
    StreamCurve mCurveF8;   // 0xF8
    StreamCurve mCurve128;  // 0x128
    StreamCurve mCurve158;  // 0x158
    u32 mUnk188;            // 0x188
    u32 mUnk18C;            // 0x18C
    u32 mUnk190;            // 0x190
    f32 mUnk194;            // 0x194
    f32 mUnk198;            // 0x198
    f32 mUnk19C;            // 0x19C
    f32 mUnk1A0;            // 0x1A0
    f32 mUnk1A4;            // 0x1A4
    f32 mUnk1A8;            // 0x1A8
    f32 mUnk1AC;            // 0x1AC
    f32 mUnk1B0;            // 0x1B0
    f32 mUnk1B4;            // 0x1B4
};

void ReadProps1020EC8(Props1020EC8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101020EC8");

// 0x7101020EC8
void ReadProps1020EC8(Props1020EC8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x131C967A:
            ReadFloat(&p->mUnk1B4, in, scope);
            break;
        case 0x69277E45:
            ReadLongValue(&p->mUnk188, in, scope);
            break;
        case 0xCBDCF987:
            ReadCurveInto(&p->mCurve08, in, scope);
            break;
        case 0x4A594E9C:
            ReadFloat(&p->mUnk1A4, in, scope);
            break;
        case 0x352EEF1E:
            ReadCurveInto(&p->mCurveF8, in, scope);
            break;
        case 0x7F7D75C3:
            ReadCurveInto(&p->mCurveC8, in, scope);
            break;
        case 0xA0DB62E0:
            ReadCurveInto(&p->mCurve98, in, scope);
            break;
        case 0x397ECF2B:
            ReadFloat(&p->mUnk1B0, in, scope);
            break;
        case 0xDDA27363:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset78 = tmp;
            }
            break;
        case 0xF47D0542:
            ReadFloat(&p->mUnk1A0, in, scope);
            break;
        case 0x523AFADF:
            ReadLongValue(&p->mUnk18C, in, scope);
            break;
        case 0x56FD0874:
            ReadFloat(&p->mUnk19C, in, scope);
            break;
        case 0xC10C6303:
            ReadFloat(&p->mUnk198, in, scope);
            break;
        case 0xC32E64C7:
            ReadFloat(&p->mUnk1AC, in, scope);
            break;
        case 0x39C657FA:
            ReadLongValue(&p->mUnk190, in, scope);
            break;
        case 0x41980435:
            ReadCurveInto(&p->mCurve128, in, scope);
            break;
        case 0x1E36A06D:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset88 = tmp;
            }
            break;
        case 0x1FFEF09E:
            ReadCurveInto(&p->mCurve158, in, scope);
            break;
        case 0x6C431204:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset68 = tmp;
            }
            break;
        case 0x79FA408D:
            ReadFloat(&p->mUnk1A8, in, scope);
            break;
        case 0x8951F6C0:
            ReadCurveInto(&p->mCurve38, in, scope);
            break;
        case 0x3857484E:
            ReadFloat(&p->mUnk194, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
