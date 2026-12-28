// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_71008CE74C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008CE74C");
void ReadArrayA94F90(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A94F90");

struct PropsA94C28 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;    // 0x08
    IdAndGuid mIdGuid1C;    // 0x1C
    IdAndGuid mIdGuid30;    // 0x30
    u8 _44[0x4];
    u8 mUnk48[0x238];       // 0x48
    u8 mUnk280[0x238];      // 0x280
    u8 mArray4B8[0x20];     // 0x4B8
    StreamCurve mCurve4D8;  // 0x4D8
    StreamCurve mCurve508;  // 0x508
    IdAndGuid mIdGuid538;   // 0x538
    IdAndGuid mIdGuid54C;   // 0x54C
    IdAndGuid mIdGuid560;   // 0x560
    u8 _574[0x4];
    StreamCurve mCurve578;  // 0x578
    StreamCurve mCurve5A8;  // 0x5A8
    f32 mUnk5D8;            // 0x5D8
    f32 mUnk5DC;            // 0x5DC
};

void ReadPropsA94C28(PropsA94C28* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A94C28");

// 0x7100A94C28
void ReadPropsA94C28(PropsA94C28* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x023F5D7F:
            ReadArrayA94F90(&p->mArray4B8, in, scope);
            break;
        case 0xC2D566FF:
            ReadCurveInto(&p->mCurve578, in, scope);
            break;
        case 0x4A392E34:
            Fn_71008CE74C(&p->mUnk280, in, scope);
            break;
        case 0xA50C8AE7:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid1C = tmp;
            }
            break;
        case 0x25FC15FE:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid560 = tmp;
            }
            break;
        case 0xF265510D:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid30 = tmp;
            }
            break;
        case 0x792AF421:
            ReadCurveInto(&p->mCurve508, in, scope);
            break;
        case 0xF7A46C47:
            ReadCurveInto(&p->mCurve5A8, in, scope);
            break;
        case 0xA644F8B7:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0x2D127DFF:
            ReadCurveInto(&p->mCurve4D8, in, scope);
            break;
        case 0x9FEE40B3:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid538 = tmp;
            }
            break;
        case 0xA162E081:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid54C = tmp;
            }
            break;
        case 0x1BA7335C:
            ReadFloat(&p->mUnk5DC, in, scope);
            break;
        case 0xE81893DE:
            Fn_71008CE74C(&p->mUnk48, in, scope);
            break;
        case 0x703E110D:
            ReadFloat(&p->mUnk5D8, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
