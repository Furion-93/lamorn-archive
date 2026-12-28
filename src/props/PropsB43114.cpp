// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void ReadPropsB4352C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B4352C");
void ReadPropsB436B8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B436B8");
void ReadPropsB43498(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadPropsB43498P11PropsB43498R12CInputStreamRK14LooseDataScope");
void ReadPropsB435EC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadPropsB435ECP11PropsB435ECR12CInputStreamRK14LooseDataScope");

struct PropsB43114 {
    StreamVec3 mUnk00;        // 0x00
    u8 _0C[0x4];
    u8 mUnk10[0x30];          // 0x10
    StreamCurve mCurve40;     // 0x40
    u8 mProps70[0x4];         // 0x70
    u8 mProps74[0xC];         // 0x74
    u8 mProps80[0x8];         // 0x80
    u8 mProps88[0x10];        // 0x88
    StreamString mString98;   // 0x98
    StreamCurve mCurveB0;     // 0xB0
    StreamString mStringE0;   // 0xE0
    StreamString mStringF8;   // 0xF8
    StreamString mString110;  // 0x110
    StreamString mString128;  // 0x128
    f32 mUnk140;              // 0x140
    f32 mUnk144;              // 0x144
    f32 mUnk148;              // 0x148
    f32 mUnk14C;              // 0x14C
    f32 mUnk150;              // 0x150
    f32 mUnk154;              // 0x154
    f32 mUnk158;              // 0x158
    f32 mUnk15C;              // 0x15C
};

void ReadPropsB43114(PropsB43114* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100B43114
void ReadPropsB43114(PropsB43114* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x155DBE8D:
            ReadPropsB436B8(&p->mProps74, in, scope);
            break;
        case 0xB26EE028:
            ReadPropsB435EC(&p->mProps88, in, scope);
            break;
        case 0x4F032E6B:
            ReadCurveInto(&p->mCurve40, in, scope);
            break;
        case 0xD1543CBA:
            Fn_71004C7AD8(&p->mUnk10, in, scope);
            break;
        case 0xCEBBF584:
            ReadPropsB43498(&p->mProps70, in, scope);
            break;
        case 0x38EBF8FE:
            ReadPropsB4352C(&p->mProps80, in, scope);
            break;
        case 0x72842752:
            ReadCurveInto(&p->mCurveB0, in, scope);
            break;
        case 0xF7173541:
            ReadString(&p->mString110, in, scope);
            break;
        case 0x11F64C80:
            ReadFloat(&p->mUnk14C, in, scope);
            break;
        case 0xEB77DF89:
            ReadFloat(&p->mUnk15C, in, scope);
            break;
        case 0x97D290CB:
            ReadFloat(&p->mUnk140, in, scope);
            break;
        case 0xCDF0DB58:
            ReadFloat(&p->mUnk154, in, scope);
            break;
        case 0x3A5ADBA5:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0xCFFBFFE9:
            ReadString(&p->mStringE0, in, scope);
            break;
        case 0x27CE9C2F:
            ReadString(&p->mString98, in, scope);
            break;
        case 0x6961F660:
            ReadString(&p->mStringF8, in, scope);
            break;
        case 0x0028217F:
            ReadFloat(&p->mUnk158, in, scope);
            break;
        case 0xA20CF049:
            ReadFloat(&p->mUnk150, in, scope);
            break;
        case 0xF0B49262:
            ReadString(&p->mString128, in, scope);
            break;
        case 0xF7462422:
            ReadFloat(&p->mUnk148, in, scope);
            break;
        case 0xB7FE2353:
            ReadFloat(&p->mUnk144, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
