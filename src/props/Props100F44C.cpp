// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties0043714C(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z22ReadProperties0043714CP18Properties0043714CR12CInputStream");

struct Props100F44C {
    u8 _00[0x8];
    StreamGuid mUnk08;       // 0x08
    StreamString mString18;  // 0x18
    u8 mProps30[0xC];        // 0x30
    u8 mProps3C[0xC];        // 0x3C
    f32 mUnk48;              // 0x48
    f32 mUnk4C;              // 0x4C
    f32 mUnk50;              // 0x50
    f32 mUnk54;              // 0x54
    f32 mUnk58;              // 0x58
    f32 mUnk5C;              // 0x5C
    f32 mUnk60;              // 0x60
    f32 mUnk64;              // 0x64
    f32 mUnk68;              // 0x68
    u32 mUnk6C;              // 0x6C
    f32 mUnk70;              // 0x70
    bool mUnk74;             // 0x74
};

void ReadProps100F44C(Props100F44C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710100F44C");

// 0x710100F44C
[[gnu::cold]] void ReadProps100F44C(Props100F44C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();  // count 100000
        switch (id) {
        case 0xE1811B8E:
            ReadString(&p->mString18, in, scope);
            break;
        case 0xC673B016:
            ReadProperties0043714C(&p->mProps30, in, scope);
            break;
        case 0xBB4200A9:
            ReadProperties0043714C(&p->mProps3C, in, scope);
            break;
        case 0x67DFF0B3:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                CopyByWord(&p->mUnk08, tmp);
            }
            break;
        case 0x58892B35:
            ReadFloat(&p->mUnk48, in, scope);
            break;
        case 0x017940E8:
            ReadFloat(&p->mUnk4C, in, scope);
            break;
        case 0xC02C6C18:
            ReadFloat(&p->mUnk50, in, scope);
            break;
        case 0xEEBB5E9B:
            ReadFloat(&p->mUnk54, in, scope);
            break;
        case 0xDA756041:
            ReadFloat(&p->mUnk58, in, scope);
            break;
        case 0xC9444A0F:
            ReadFloat(&p->mUnk5C, in, scope);
            break;
        case 0xA97D28EA:
            ReadFloat(&p->mUnk60, in, scope);
            break;
        case 0xAA1FBAAE:
            ReadFloat(&p->mUnk64, in, scope);
            break;
        case 0x4A31B0D9:
            ReadFloat(&p->mUnk68, in, scope);
            break;
        case 0xE2D25248:
            ReadLongValue(&p->mUnk6C, in, scope);
            break;
        case 0xE950006D:
            ReadFloat(&p->mUnk70, in, scope);
            break;
        case 0x8B95978E:
            ReadBool(&p->mUnk74, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
