// A property block with three words, three floats (read through the loose-data scope) and two flags
// (loaded through a vtable). Names are guesses.
#include "game/PropertyStream.h"

struct LooseDataScope;
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct PropsC695 {
    void* vtable;
    u32 mUnk08;
    u32 mUnk0C;
    f32 mUnk10;
    f32 mUnk14;
    u32 mUnk18;
    f32 mUnk1C;
    bool mFlag20;
    bool mFlag21;

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100C695BC
};

// 0x7100C695BC
void PropsC695::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = ReadShortInline(in); count != 0; count--) {
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = ReadShortInline(in);
        switch (id) {
        case 0x9881DB50:
            mUnk08 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0xB8F2FEE8:
            mFlag20 = ReadBoolInline(in);
            break;
        case 0x8DE6A416:
            mFlag21 = ReadBoolInline(in);
            break;
        case 0x05FDBD37:
            ReadProperty(&mUnk1C, in, scope);
            break;
        case 0xC9B70A4A:
            ReadProperty(&mUnk14, in, scope);
            break;
        case 0xDEAEFE7C:
            ReadProperty(&mUnk10, in, scope);
            break;
        case 0x3E186CD0:
            mUnk18 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0x7B4DF5DB:
            mUnk0C = in.ReadLongInline();  // inline ReadLongInline
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
