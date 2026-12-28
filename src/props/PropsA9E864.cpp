// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_7100825110(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100825110");
void Fn_71008611B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008611B0");
void ReadArrayA9EC40(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A9EC40");
void ReadArrayA9ECB0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A9ECB0");
void Fn_7100A9ED20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A9ED20");

struct PropsA9E864 {
    u8 _00[0x8];
    u8 mUnk08[0x20];         // 0x08
    u8 mUnk28[0x20];         // 0x28
    u8 mArray48[0x20];       // 0x48
    StreamString mString68;  // 0x68
    StreamCurve mCurve80;    // 0x80
    u8 mUnkB0[0x20];         // 0xB0
    u8 mUnkD0[0x20];         // 0xD0
    StreamCurve mCurveF0;    // 0xF0
    StreamCurve mCurve120;   // 0x120
    StreamCurve mCurve150;   // 0x150
    u8 mArray180[0x20];      // 0x180
    StreamCurve mCurve1A0;   // 0x1A0
    f32 mUnk1D0;             // 0x1D0
    f32 mUnk1D4;             // 0x1D4
    f32 mUnk1D8;             // 0x1D8
    f32 mUnk1DC;             // 0x1DC
    f32 mUnk1E0;             // 0x1E0
    f32 mUnk1E4;             // 0x1E4
    f32 mUnk1E8;             // 0x1E8
    f32 mUnk1EC;             // 0x1EC
    f32 mUnk1F0;             // 0x1F0
    f32 mUnk1F4;             // 0x1F4
};

void ReadPropsA9E864(PropsA9E864* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A9E864");

// 0x7100A9E864
void ReadPropsA9E864(PropsA9E864* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x009114DA:
            ReadFloat(&p->mUnk1E4, in, scope);
            break;
        case 0x5D064151:
            ReadFloat(&p->mUnk1EC, in, scope);
            break;
        case 0xB0227CBC:
            ReadCurveInto(&p->mCurve1A0, in, scope);
            break;
        case 0x3B4C1648:
            ReadArrayA9ECB0(&p->mArray180, in, scope);
            break;
        case 0x207A3090:
            ReadCurveInto(&p->mCurve120, in, scope);
            break;
        case 0x6789BA00:
            ReadFloat(&p->mUnk1E0, in, scope);
            break;
        case 0xC9AB33DB:
            ReadCurveInto(&p->mCurve150, in, scope);
            break;
        case 0x34C88AB0:
            Fn_7100825110(&p->mUnk28, in, scope);
            break;
        case 0xD1CB61C8:
            ReadCurveInto(&p->mCurveF0, in, scope);
            break;
        case 0xF57EC45A:
            ReadFloat(&p->mUnk1D8, in, scope);
            break;
        case 0x4C650DCF:
            Fn_7100A9ED20(&p->mUnkD0, in, scope);
            break;
        case 0x9236DFBE:
            ReadFloat(&p->mUnk1F0, in, scope);
            break;
        case 0x35DB8267:
            ReadFloat(&p->mUnk1E8, in, scope);
            break;
        case 0x0DF8E65F:
            ReadArrayA9EC40(&p->mArray48, in, scope);
            break;
        case 0x6220D112:
            ReadCurveInto(&p->mCurve80, in, scope);
            break;
        case 0xC0806FA1:
            Fn_71008611B0(&p->mUnkB0, in, scope);
            break;
        case 0x215DAD02:
            Fn_7100825110(&p->mUnk08, in, scope);
            break;
        case 0x552EA5C1:
            ReadFloat(&p->mUnk1D4, in, scope);
            break;
        case 0x9FE4ACFE:
            ReadString(&p->mString68, in, scope);
            break;
        case 0x43F25EE9:
            ReadFloat(&p->mUnk1D0, in, scope);
            break;
        case 0x0C94B68E:
            ReadFloat(&p->mUnk1DC, in, scope);
            break;
        case 0x5F1E4C17:
            ReadFloat(&p->mUnk1F4, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
