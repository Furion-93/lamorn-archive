// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_71008CE74C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008CE74C");
void Fn_7100A94F90(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A94F90");

struct PropsA94C28 {
    u8 _00[0x8];
    IdAndGuid mUnk08;     // 0x08
    IdAndGuid mUnk1C;     // 0x1C
    IdAndGuid mUnk30;     // 0x30
    u8 _44[0x4];
    u8 mUnk48[0x238];     // 0x48
    u8 mUnk280[0x238];    // 0x280
    u8 mUnk4B8[0x20];     // 0x4B8
    StreamCurve mUnk4D8;  // 0x4D8
    StreamCurve mUnk508;  // 0x508
    IdAndGuid mUnk538;    // 0x538
    IdAndGuid mUnk54C;    // 0x54C
    IdAndGuid mUnk560;    // 0x560
    u8 _574[0x4];
    StreamCurve mUnk578;  // 0x578
    StreamCurve mUnk5A8;  // 0x5A8
    f32 mUnk5D8;          // 0x5D8
    f32 mUnk5DC;          // 0x5DC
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
            Fn_7100A94F90(&p->mUnk4B8, in, scope);
            break;
        case 0xC2D566FF:
            ReadCurveInto(&p->mUnk578, in, scope);
            break;
        case 0x4A392E34:
            Fn_71008CE74C(&p->mUnk280, in, scope);
            break;
        case 0xA50C8AE7:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk1C = tmp;
            }
            break;
        case 0x25FC15FE:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk560 = tmp;
            }
            break;
        case 0xF265510D:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        case 0x792AF421:
            ReadCurveInto(&p->mUnk508, in, scope);
            break;
        case 0xF7A46C47:
            ReadCurveInto(&p->mUnk5A8, in, scope);
            break;
        case 0xA644F8B7:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x2D127DFF:
            ReadCurveInto(&p->mUnk4D8, in, scope);
            break;
        case 0x9FEE40B3:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk538 = tmp;
            }
            break;
        case 0xA162E081:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk54C = tmp;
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
