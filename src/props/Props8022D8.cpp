// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void ReadArray8025A0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008025A0");
void Fn_7100802620(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100802620");
u32 ReadEnum8027A0(CInputStream& in) __asm__("Fn_71008027A0");
void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct Props8022D8 {
    u8 _00[0x8];
    u8 mUnk08[0x108];      // 0x08
    u8 mUnk110[0x108];     // 0x110
    IdAndGuid mIdGuid218;  // 0x218
    u8 mProps22C[0xC];     // 0x22C
    u8 mUnk238[0x20];      // 0x238
    u8 mArray258[0x20];    // 0x258
    u32 mEnum278;          // 0x278
    f32 mUnk27C;           // 0x27C
    bool mUnk280;          // 0x280
};

void ReadProps8022D8(Props8022D8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008022D8");

// 0x71008022D8
void ReadProps8022D8(Props8022D8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x383CE948:
            ReadFloat(&p->mUnk27C, in, scope);
            break;
        case 0xF117F016:
            ReadBool(&p->mUnk280, in, scope);
            break;
        case 0x133C4725:
            Fn_710034D318(&p->mUnk08, in, *(void* const*)&scope);
            break;
        case 0xF3EC0D60:
            ReadArray8025A0(&p->mArray258, in, scope);
            break;
        case 0xE031659A:
            ReadProperties450F94(&p->mProps22C, in, scope);
            break;
        case 0x7FC829DA:
            Fn_710034D318(&p->mUnk110, in, *(void* const*)&scope);
            break;
        case 0x36B5003E:
            Fn_7100802620(&p->mUnk238, in, scope);
            break;
        case 0xF664612F:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid218 = tmp;
            }
            break;
        case 0x95C5A408:
            p->mEnum278 = ReadEnum8027A0(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
