// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");

struct Props5A2308 {
    u8 mUnk00[0x108];     // 0x00
    StreamCurve mUnk108;  // 0x108
    StreamCurve mUnk138;  // 0x138
    f32 mUnk168;          // 0x168
    bool mUnk16C;         // 0x16C
};

void ReadProps5A2308(Props5A2308* p, CInputStream& in, const LooseDataScope& scope);

// 0x71005A2308
void ReadProps5A2308(Props5A2308* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xD360852F:
            {
                StreamCurve tmp;
                ReadCurve(&tmp, &in, nullptr);
                MoveCurve(&p->mUnk108, &tmp);
            }
            break;
        case 0x11810F65:
            Fn_710034D318(&p->mUnk00, in, *(void* const*)&scope);
            break;
        case 0x96EAF041:
            {
                StreamCurve tmp;
                ReadCurve(&tmp, &in, nullptr);
                MoveCurve(&p->mUnk138, &tmp);
            }
            break;
        case 0x2719127B:
            ReadBool(&p->mUnk16C, in, scope);
            break;
        case 0xE258DED0:
            ReadFloat(&p->mUnk168, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
