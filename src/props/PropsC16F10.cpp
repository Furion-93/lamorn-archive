// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct PropsC16F10 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;     // 0x08
    u8 _1C[0x4];
    StreamString mString20;  // 0x20
    StreamString mString38;  // 0x38
    u8 mUnk50[0x108];        // 0x50
    u8 mProps158[0x8];       // 0x158
    u32 mUnk160;             // 0x160
    f32 mUnk164;             // 0x164
    f32 mUnk168;             // 0x168
    f32 mUnk16C;             // 0x16C
    bool mUnk170;            // 0x170
    bool mUnk171;            // 0x171
    bool mUnk172;            // 0x172
    bool mUnk173;            // 0x173
    bool mUnk174;            // 0x174
    bool mUnk175;            // 0x175
    bool mUnk176;            // 0x176
    bool mUnk177;            // 0x177
    bool mUnk178;            // 0x178
    bool mUnk179;            // 0x179
    bool mUnk17A;            // 0x17A
    bool mUnk17B;            // 0x17B
};

void ReadPropsC16F10(PropsC16F10* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C16F10
void ReadPropsC16F10(PropsC16F10* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xE8FABF70:
            ReadFloat(&p->mUnk168, in, scope);
            break;
        case 0x192FD7FB:
            ReadBool(&p->mUnk179, in, scope);
            break;
        case 0x876E3387:
            ReadBool(&p->mUnk170, in, scope);
            break;
        case 0x4225CE16:
            ReadLongValue(&p->mUnk160, in, scope);
            break;
        case 0xB69CE2E5:
            ReadBool(&p->mUnk175, in, scope);
            break;
        case 0x3DCABBA3:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0x0F85709D:
            ReadBool(&p->mUnk174, in, scope);
            break;
        case 0x8FBBE88C:
            ReadBool(&p->mUnk176, in, scope);
            break;
        case 0x65FD10A5:
            ReadBool(&p->mUnk178, in, scope);
            break;
        case 0x6B46CCF9:
            ReadBool(&p->mUnk172, in, scope);
            break;
        case 0x322B2B5A:
            ReadProperties450F94(&p->mProps158, in, scope);
            break;
        case 0x13D4BDDF:
            ReadString(&p->mString38, in, scope);
            break;
        case 0xBDAC6768:
            ReadFloat(&p->mUnk16C, in, scope);
            break;
        case 0x3FEE53E1:
            Fn_710034D318(&p->mUnk50, in, *(void* const*)&scope);
            break;
        case 0x22EA9C0D:
            ReadBool(&p->mUnk17A, in, scope);
            break;
        case 0x9BC810E3:
            ReadBool(&p->mUnk177, in, scope);
            break;
        case 0x7CC8E6CA:
            ReadBool(&p->mUnk173, in, scope);
            break;
        case 0xCE6F6550:
            ReadFloat(&p->mUnk164, in, scope);
            break;
        case 0x72247B32:
            ReadBool(&p->mUnk17B, in, scope);
            break;
        case 0x0DFF4B38:
            ReadBool(&p->mUnk171, in, scope);
            break;
        case 0x072B2507:
            ReadString(&p->mString20, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
