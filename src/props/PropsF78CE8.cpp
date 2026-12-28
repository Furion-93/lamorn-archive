// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 Fn_710056EB10(CInputStream& in) __asm__("Fn_710056EB10");
void Fn_710056F1CC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710056F1CC");
void Fn_71005BC5B4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BC5B4");
void ReadArray84EAD0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710084EAD0");

struct PropsF78CE8 {
    u8 _00[0x8];
    u8 mUnk08[0x68];         // 0x08
    u8 mArray70[0x20];       // 0x70
    StreamVec4 mUnk90;       // 0x90
    StreamVec4 mUnkA0;       // 0xA0
    StreamString mStringB0;  // 0xB0
    StreamString mStringC8;  // 0xC8
    u8 mUnkE0[0xE0];         // 0xE0
    u32 mUnk1C0;             // 0x1C0
    f32 mUnk1C4;             // 0x1C4
    u32 mUnk1C8;             // 0x1C8
    f32 mUnk1CC;             // 0x1CC
    f32 mUnk1D0;             // 0x1D0
    f32 mUnk1D4;             // 0x1D4
    bool mUnk1D8;            // 0x1D8
    bool mUnk1D9;            // 0x1D9
    bool mUnk1DA;            // 0x1DA
    bool mUnk1DB;            // 0x1DB
    bool mUnk1DC;            // 0x1DC
    bool mUnk1DD;            // 0x1DD
    bool mUnk1DE;            // 0x1DE
    bool mUnk1DF;            // 0x1DF
};

void ReadPropsF78CE8(PropsF78CE8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100F78CE8");

// 0x7100F78CE8
void ReadPropsF78CE8(PropsF78CE8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x6AB6CBE4:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnkA0 = tmp;
            }
            break;
        case 0xC79A502E:
            ReadString(&p->mStringC8, in, scope);
            break;
        case 0x316250F6:
            ReadFloat(&p->mUnk1D4, in, scope);
            break;
        case 0xF4673A30:
            ReadFloat(&p->mUnk1C4, in, scope);
            break;
        case 0x7957864F:
            ReadBool(&p->mUnk1D8, in, scope);
            break;
        case 0x8CFE9650:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk90 = tmp;
            }
            break;
        case 0x18EDD4B2:
            ReadBool(&p->mUnk1DD, in, scope);
            break;
        case 0xD342CC1A:
            p->mUnk1C8 = Fn_710056EB10(in);
            break;
        case 0x34C1FE16:
            ReadBool(&p->mUnk1DA, in, scope);
            break;
        case 0x54059E3F:
            ReadLongValue(&p->mUnk1C0, in, scope);
            break;
        case 0x934D541F:
            Fn_71005BC5B4(&p->mUnk08, in, scope);
            break;
        case 0xABEAF3EA:
            ReadBool(&p->mUnk1DC, in, scope);
            break;
        case 0x1C59F0C1:
            ReadArray84EAD0(&p->mArray70, in, scope);
            break;
        case 0x22E3CDF9:
            ReadBool(&p->mUnk1DE, in, scope);
            break;
        case 0xDF87059F:
            ReadFloat(&p->mUnk1D0, in, scope);
            break;
        case 0xE9D49F5E:
            ReadBool(&p->mUnk1DF, in, scope);
            break;
        case 0x6B4BB8DA:
            Fn_710056F1CC(&p->mUnkE0, in, scope);
            break;
        case 0x78C4FA12:
            ReadFloat(&p->mUnk1CC, in, scope);
            break;
        case 0x8CAE5761:
            ReadBool(&p->mUnk1D9, in, scope);
            break;
        case 0x186ECD8A:
            ReadString(&p->mStringB0, in, scope);
            break;
        case 0xC93896BF:
            ReadBool(&p->mUnk1DB, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
