// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");
void ReadArray9DA090(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009DA090");
void Fn_71009DA110(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009DA110");

struct Props9D9F9C {
    u8 mContexts[0x20];  // 0x00
    u8 mActions[0x20];   // 0x20
    u8 mButtons[0x1];    // 0x40
};

void ReadProps9D9F9C(Props9D9F9C* p, CInputStream& in, const LooseDataScope& scope);

// 0x71009D9F9C
[[gnu::cold]] void ReadProps9D9F9C(Props9D9F9C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x7F229334:  // InputConfig.Contexts
            ReadArray9DA090(&p->mContexts, in, scope);  // count 1000
            break;  // count 1000
        case 0x0E111432:  // InputConfig.Actions
            Fn_71006F2860(&p->mActions, in, scope);  // count 1000
            break;  // count 1000
        case 0xBF230319:  // InputConfig.Buttons
            Fn_71009DA110(&p->mButtons, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
