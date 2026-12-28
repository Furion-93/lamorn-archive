// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710053A930(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710053A930");
u32 ReadEnum9B81E0(CInputStream& in) __asm__("Fn_71009B81E0");

struct Props9B7F74 {
    u8 _00[0x8];
    u8 mTextures[0x20];        // 0x08
    u32 mInitialVariant;       // 0x28
    f32 mDurationBase;         // 0x2C
    u32 mIndexSource;          // 0x30
    bool mAutoStart;           // 0x34
    bool mRefreshEveryUpdate;  // 0x35
    bool mRefreshOnActivate;   // 0x36
};

void ReadProps9B7F74(Props9B7F74* p, CInputStream& in, const LooseDataScope& scope);

// 0x71009B7F74
void ReadProps9B7F74(Props9B7F74* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xCC12A600:  // TextureSwitcher.Textures
            Fn_710053A930(&p->mTextures, in, scope);
            break;
        case 0xB746D033:  // TextureSwitcher.DurationBase
            ReadFloat(&p->mDurationBase, in, scope);
            break;
        case 0x8B42EAED:  // TextureSwitcher.InitialVariant
            ReadLongValue(&p->mInitialVariant, in, scope);
            break;
        case 0xF8A07DF6:  // TextureSwitcher.AutoStart
            ReadBool(&p->mAutoStart, in, scope);
            break;
        case 0xBD5F2A8E:  // TextureSwitcher.IndexSource
            p->mIndexSource = ReadEnum9B81E0(in);
            break;
        case 0x85C9D035:  // TextureSwitcher.RefreshEveryUpdate
            ReadBool(&p->mRefreshEveryUpdate, in, scope);
            break;
        case 0xE5C36C66:  // TextureSwitcher.RefreshOnActivate
            ReadBool(&p->mRefreshOnActivate, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
