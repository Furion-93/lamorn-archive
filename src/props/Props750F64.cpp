// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadArray751210(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100751210");
void ReadArray751280(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100751280");
void ReadProps7512F4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007512F4");
u8 Fn_7100751460(CInputStream& in) __asm__("Fn_7100751460");

struct Props750F64 {
    u8 _00[0x8];
    u8 mVolume[0x38];            // 0x08
    u8 mPresets[0x20];           // 0x40
    StreamCurve mCurve60;        // 0x60
    u8 mSituationFilters[0x20];  // 0x90
    f32 mUnkB0;                  // 0xB0
    u8 mUnkB4;                   // 0xB4
    bool mUnkB5;                 // 0xB5
    bool mUnkB6;                 // 0xB6
    bool mUnkB7;                 // 0xB7
    bool mUnkB8;                 // 0xB8
};

void ReadProps750F64(Props750F64* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100750F64");

// 0x7100750F64
void ReadProps750F64(Props750F64* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xBB5C2BC0:
            ReadFloat(&p->mUnkB0, in, scope);
            break;
        case 0x51DDF4C7:  // AudioFilterPreset.SituationFilters
            ReadArray751210(&p->mSituationFilters, in, scope);
            break;
        case 0x0BC37C6F:  // AudioFilterPreset.Volume
            ReadProps7512F4(&p->mVolume, in, scope);
            break;
        case 0x508300A7:
            ReadBool(&p->mUnkB5, in, scope);
            break;
        case 0xEE6CC99D:  // AudioFilterPreset.Presets
            ReadArray751280(&p->mPresets, in, scope);
            break;
        case 0x8923E96C:
            ReadBool(&p->mUnkB8, in, scope);
            break;
        case 0xE9E8953D:
            ReadBool(&p->mUnkB6, in, scope);
            break;
        case 0x86F6CF69:
            p->mUnkB4 = Fn_7100751460(in);
            break;
        case 0x640E46C8:
            ReadCurveInto(&p->mCurve60, in, scope);
            break;
        case 0x05D247A6:
            ReadBool(&p->mUnkB7, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
