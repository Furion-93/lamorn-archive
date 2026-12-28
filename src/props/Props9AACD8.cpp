// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadSharedDirect69AFC0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710069AFC0");
u32 ReadEnum9AB010(CInputStream& in) __asm__("Fn_71009AB010");

struct Props9AACD8 {
    u8 _00[0x8];
    StreamVec3 mUnk08;    // 0x08
    u8 _14[0x4];
    u8 mRef18[0x10];      // 0x18
    u8 mRef28[0x10];      // 0x28
    IdAndGuid mIdGuid38;  // 0x38
    f32 mUnk4C;           // 0x4C
    f32 mUnk50;           // 0x50
    f32 mUnk54;           // 0x54
    f32 mUnk58;           // 0x58
    f32 mUnk5C;           // 0x5C
    u32 mEnum60;          // 0x60
    f32 mUnk64;           // 0x64
    f32 mUnk68;           // 0x68
    f32 mUnk6C;           // 0x6C
    f32 mUnk70;           // 0x70
    f32 mUnk74;           // 0x74
    bool mUnk78;          // 0x78
    bool mUnk79;          // 0x79
    bool mUnk7A;          // 0x7A
    bool mUnk7B;          // 0x7B
};

void ReadProps9AACD8(Props9AACD8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009AACD8");

// 0x71009AACD8
void ReadProps9AACD8(Props9AACD8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x81B4F41A:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x7FCD3C37:
            ReadFloat(&p->mUnk74, in, scope);
            break;
        case 0xFF3F1BF7:
            ReadSharedDirect69AFC0(&p->mRef18, in, scope);
            break;
        case 0xD32B0DE8:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid38 = tmp;
            }
            break;
        case 0xA2D02AFE:
            ReadSharedDirect69AFC0(&p->mRef28, in, scope);
            break;
        case 0x57CE94FE:
            ReadFloat(&p->mUnk4C, in, scope);
            break;
        case 0x7C8A6F8E:
            ReadBool(&p->mUnk78, in, scope);
            break;
        case 0x7E5402EA:
            ReadFloat(&p->mUnk6C, in, scope);
            break;
        case 0x242E3C1A:
            ReadFloat(&p->mUnk58, in, scope);
            break;
        case 0x554F37FF:
            ReadFloat(&p->mUnk54, in, scope);
            break;
        case 0x967A395E:
            ReadFloat(&p->mUnk68, in, scope);
            break;
        case 0x9D8C21D9:
            ReadFloat(&p->mUnk64, in, scope);
            break;
        case 0x8B982F3C:
            ReadBool(&p->mUnk7A, in, scope);
            break;
        case 0x97D3A669:
            ReadFloat(&p->mUnk5C, in, scope);
            break;
        case 0xF7C15B5C:
            ReadFloat(&p->mUnk70, in, scope);
            break;
        case 0x129EA1F3:
            ReadFloat(&p->mUnk50, in, scope);
            break;
        case 0xEA32546A:
            p->mEnum60 = ReadEnum9AB010(in);
            break;
        case 0x12768CD6:
            ReadBool(&p->mUnk79, in, scope);
            break;
        case 0xD0A469D8:
            ReadBool(&p->mUnk7B, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
