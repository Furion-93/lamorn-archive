// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadSharedDirect69AFC0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710069AFC0");
void Fn_7100851180(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100851180");
void ReadSharedList87A3A0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710087A3A0");
void Fn_710087A570(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710087A570");

struct Props879FB8 {
    u8 _00[0x8];
    u8 mList08[0x20];   // 0x08
    u8 mUnk28[0x10];    // 0x28
    StreamVec3 mUnk38;  // 0x38
    u8 _44[0x4];
    u8 mUnk48[0x20];    // 0x48
    u8 mRef68[0x10];    // 0x68
    f32 mUnk78;         // 0x78
    f32 mUnk7C;         // 0x7C
    f32 mUnk80;         // 0x80
    f32 mUnk84;         // 0x84
    f32 mUnk88;         // 0x88
    f32 mUnk8C;         // 0x8C
    f32 mUnk90;         // 0x90
    f32 mUnk94;         // 0x94
    bool mUnk98;        // 0x98
    bool mUnk99;        // 0x99
    bool mUnk9A;        // 0x9A
    bool mUnk9B;        // 0x9B
    bool mUnk9C;        // 0x9C
    bool mUnk9D;        // 0x9D
    bool mUnk9E;        // 0x9E
};

void ReadProps879FB8(Props879FB8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100879FB8");

// 0x7100879FB8
void ReadProps879FB8(Props879FB8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x79817922:
            ReadSharedDirect69AFC0(&p->mRef68, in, scope);
            break;
        case 0xBA299345:
            ReadBool(&p->mUnk9E, in, scope);
            break;
        case 0x823E54F4:
            ReadSharedList87A3A0(&p->mList08, in, scope);
            break;
        case 0x050CC969:
            ReadFloat(&p->mUnk84, in, scope);
            break;
        case 0x7118D2DB:
            Fn_710087A570(&p->mUnk28, in, scope);
            break;
        case 0xDE1AD3DB:
            Fn_7100851180(&p->mUnk48, in, scope);
            break;
        case 0x5C96DAC2:
            ReadFloat(&p->mUnk94, in, scope);
            break;
        case 0xAE78C1C6:
            ReadFloat(&p->mUnk8C, in, scope);
            break;
        case 0xC7BAEEFA:
            ReadBool(&p->mUnk98, in, scope);
            break;
        case 0x26C37C5C:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk38 = tmp;
            }
            break;
        case 0xDD803785:
            ReadBool(&p->mUnk99, in, scope);
            break;
        case 0xD2E12957:
            ReadFloat(&p->mUnk90, in, scope);
            break;
        case 0x129695D9:
            ReadBool(&p->mUnk9D, in, scope);
            break;
        case 0xBE36F496:
            ReadFloat(&p->mUnk78, in, scope);
            break;
        case 0x41A369FE:
            ReadBool(&p->mUnk9A, in, scope);
            break;
        case 0x8F9B662D:
            ReadBool(&p->mUnk9B, in, scope);
            break;
        case 0x6E2A2CB8:
            ReadFloat(&p->mUnk7C, in, scope);
            break;
        case 0xD79A41F7:
            ReadBool(&p->mUnk9C, in, scope);
            break;
        case 0xCAC473A4:
            ReadFloat(&p->mUnk80, in, scope);
            break;
        case 0xE8AE1224:
            ReadFloat(&p->mUnk88, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
