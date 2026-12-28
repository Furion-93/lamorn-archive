// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
u32 ReadEnum778DF0(CInputStream& in) __asm__("Fn_7100778DF0");
u32 Fn_7100778EC0(CInputStream& in) __asm__("Fn_7100778EC0");
void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void ReadProps778E30(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps778E30P11Props778E30R12CInputStreamRK14LooseDataScope");

struct Props778A3C {
    u8 _00[0x8];
    u8 mProps08[0x8];  // 0x08
    u8 mProps10[0x8];  // 0x10
    u8 mUnk18[0x30];   // 0x18
    u32 mUnk48;        // 0x48
    u32 mUnk4C;        // 0x4C
    u32 mUnk50;        // 0x50
    u32 mUnk54;        // 0x54
    f32 mUnk58;        // 0x58
    f32 mUnk5C;        // 0x5C
    f32 mUnk60;        // 0x60
    f32 mUnk64;        // 0x64
    u32 mEnum68;       // 0x68
    f32 mUnk6C;        // 0x6C
    bool mUnk70;       // 0x70
    bool mUnk71;       // 0x71
    bool mUnk72;       // 0x72
    bool mUnk73;       // 0x73
    bool mUnk74;       // 0x74
};

void ReadProps778A3C(Props778A3C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100778A3C");

// 0x7100778A3C
void ReadProps778A3C(Props778A3C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x305960B7:
            ReadProperties450F94(&p->mProps10, in, scope);
            break;
        case 0xC78EFE10:
            ReadProps778E30(&p->mProps08, in, scope);
            break;
        case 0x1877A1FF:
            ReadLongValue(&p->mUnk48, in, scope);
            break;
        case 0x9CFE5CA9:
            ReadFloat(&p->mUnk58, in, scope);
            break;
        case 0x4920D152:
            ReadFloat(&p->mUnk64, in, scope);
            break;
        case 0xACAB1D47:
            ReadFloat(&p->mUnk5C, in, scope);
            break;
        case 0xA9CE9197:
            Fn_71004C7AD8(&p->mUnk18, in, scope);
            break;
        case 0xDC8C1B86:
            ReadBool(&p->mUnk73, in, scope);
            break;
        case 0xCC4BC9A7:
            ReadBool(&p->mUnk74, in, scope);
            break;
        case 0x3B14C889:
            ReadFloat(&p->mUnk60, in, scope);
            break;
        case 0x464F862A:
            p->mEnum68 = ReadEnum778DF0(in);
            break;
        case 0xA8B565FD:
            ReadBool(&p->mUnk71, in, scope);
            break;
        case 0xD27B7E04:
            ReadLongValue(&p->mUnk50, in, scope);
            break;
        case 0x2515D9EC:
            p->mUnk54 = Fn_7100778EC0(in);
            break;
        case 0x3DC73DF5:
            ReadBool(&p->mUnk72, in, scope);
            break;
        case 0x9D3FDB2F:
            ReadLongValue(&p->mUnk4C, in, scope);
            break;
        case 0x3B198420:
            ReadBool(&p->mUnk70, in, scope);
            break;
        case 0xBAE68865:
            ReadFloat(&p->mUnk6C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
