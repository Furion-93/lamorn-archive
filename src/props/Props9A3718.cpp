// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_710072B720(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710072B720");
u32 ReadEnum9A3AF0(CInputStream& in) __asm__("Fn_71009A3AF0");
u32 ReadEnum9A3B30(CInputStream& in) __asm__("Fn_71009A3B30");
void ReadProperties45CF6C(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties45CF6CP16Properties45CF6CR12CInputStream");
void ReadProps6F26F4(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6F26F4P11Props6F26F4R12CInputStreamRK14LooseDataScope");
void ReadProps9A39F0(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps9A39F0P11Props9A39F0R12CInputStreamRK14LooseDataScope");

struct Props9A3718 {
    u8 _00[0x8];
    u8 mProps08[0x28];  // 0x08
    u8 mProps30[0x4];   // 0x30
    u8 mProps34[0x4];   // 0x34
    u32 mFlags38;       // 0x38
    StreamVec3 mUnk3C;  // 0x3C
    u8 mUnk48[0x10];    // 0x48
    StreamVec3 mUnk58;  // 0x58
    u8 _64[0x4];
    u8 mProps68[0x80];  // 0x68
    u32 mEnumE8;        // 0xE8
    u32 mEnumEC;        // 0xEC
    bool mUnkF0;        // 0xF0
    bool mUnkF1;        // 0xF1
    bool mUnkF2;        // 0xF2
    bool mUnkF3;        // 0xF3
};

void ReadProps9A3718(Props9A3718* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009A3718");

// 0x71009A3718
void ReadProps9A3718(Props9A3718* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x1894001D:
            Fn_710072B720(&p->mUnk48, in, scope);
            break;
        case 0xB49041C3:
            ReadProps6F26F4(&p->mProps08, in, scope);
            break;
        case 0x4C8A3F9C:
            ReadProps9A39F0(&p->mProps34, in, scope);
            break;
        case 0xCB13BE4B:
            ReadProps5BA474(&p->mProps68, in, scope);
            break;
        case 0x0266475A:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlags38 = tmp;
            }
            break;
        case 0xA9D3C829:
            ReadProperties45CF6C(&p->mProps30, in, scope);
            break;
        case 0x39805EBF:
            ReadBool(&p->mUnkF0, in, scope);
            break;
        case 0xD104478C:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk58 = tmp;
            }
            break;
        case 0xA2B8F6CC:
            ReadBool(&p->mUnkF2, in, scope);
            break;
        case 0x49DFFB58:
            p->mEnumEC = ReadEnum9A3AF0(in);
            break;
        case 0xD158C8D6:
            ReadBool(&p->mUnkF3, in, scope);
            break;
        case 0xD71981D5:
            ReadBool(&p->mUnkF1, in, scope);
            break;
        case 0x18F8DED7:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk3C = tmp;
            }
            break;
        case 0x91F87EE2:
            p->mEnumE8 = ReadEnum9A3B30(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
