// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
// Status M: like the other inline-stream loaders (gen_props.py): the original reads the tag without the
// stack slot on the fast path and keeps -1 for the enum search in x28 across the calls.
#include "game/EnumMap.h"
#include "game/InputStream.h"

struct LooseDataScope {
    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
};

void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

// both get the scope as a third argument here
void ReadBoolC5CAC8(bool* out, CInputStream* in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
struct Properties450F94;
void ReadProperties450F94_C5CAC8(Properties450F94* props, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

extern const EnumMapEntry kEnumMap3D403C[7];  // 0x71013D403C

struct PropertiesC5CAC8 {
    u8 unk00[8];
    u8 mUnk08[8];  // 0x08, Properties450F94
    u32 mUnk10;    // 0x10
    f32 mUnk14;    // 0x14
    u32 mUnk18;    // 0x18
    f32 mUnk1C;    // 0x1C
    f32 mUnk20;    // 0x20
    bool mUnk24;   // 0x24
    bool mUnk25;   // 0x25
    bool mUnk26;   // 0x26
    bool mUnk27;   // 0x27
};

void ReadPropertiesC5CAC8(PropertiesC5CAC8* props, CInputStream& in, const LooseDataScope& scope);  // 0x7100C5CAC8

// 0x7100C5CAC8
void ReadPropertiesC5CAC8(PropertiesC5CAC8* props, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
#pragma nounroll
    for (u32 i = 0; i < count; i++) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0x1446E6B2:
            ReadProperties450F94_C5CAC8((Properties450F94*)props->mUnk08, in, scope);
            break;
        case 0xE17E2C82:
            props->mUnk10 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0xE61AE22F:
            ReadProperty(&props->mUnk14, in, scope);
            break;
        case 0x5D93075C:
            props->mUnk18 = LookupEnum(kEnumMap3D403C, in.ReadLongInline(), 0);  // inline ReadLongInline
            break;
        case 0x1E9F488C:
            ReadProperty(&props->mUnk1C, in, scope);
            break;
        case 0x57E0CF12:
            ReadProperty(&props->mUnk20, in, scope);
            break;
        case 0x9977B0A1:
            ReadBoolC5CAC8(&props->mUnk24, &in, scope);
            break;
        case 0x64C7B1DB:
            ReadBoolC5CAC8(&props->mUnk25, &in, scope);
            break;
        case 0xF7634162:
            ReadBoolC5CAC8(&props->mUnk26, &in, scope);
            break;
        case 0xF8B01FAB:
            ReadBoolC5CAC8(&props->mUnk27, &in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
