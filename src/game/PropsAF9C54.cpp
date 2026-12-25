// A property block with five words, a float and a mapped enum (loaded through a vtable). Names are
// guesses.
#include "game/PropertyStream.h"

struct LooseDataScope;
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690
u32 ReadPropsAF9CEnum(CInputStream& in) __asm__("Fn_7100AFA1A0");              // generated (shapes)

struct PropsAF9C {
    void* vtable;
    u32 mUnk08;
    u32 mUnk0C;
    u32 mUnk10;
    u32 mUnk14;
    f32 mUnk18;
    u32 mUnk1C;
    u32 mEnum20;

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100AF9C54
};

// 0x7100AF9C54
void PropsAF9C::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = ReadShortInline(in); count != 0; count--) {
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = ReadShortInline(in);
        switch (id) {
        case 0x839D334C:
            mUnk14 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0x038F85DA:
            mUnk0C = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0xB9F6606A:
            ReadProperty(&mUnk18, in, scope);
            break;
        case 0xA9AEF33E:
            mEnum20 = ReadPropsAF9CEnum(in);
            break;
        case 0x682F8A1F:
            mUnk10 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0x590D6843:
            mUnk08 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0x3DACE129:
            mUnk1C = in.ReadLongInline();  // inline ReadLongInline
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
