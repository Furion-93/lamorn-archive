// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_7100751210(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100751210");
void Fn_7100751280(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100751280");
void Fn_71007512F4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007512F4");
u8 Fn_7100751460(CInputStream& in) __asm__("Fn_7100751460");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob48 {
    u8 mData[48];
};
struct Blob56 {
    u8 mData[56];
};

struct Props750F64 {
    u8 mPadUnk00[0x8];
    Blob56 mUnk08;  // 0x08
    Blob32 mUnk40;  // 0x40
    Blob48 mUnk60;  // 0x60
    Blob32 mUnk90;  // 0x90
    Blob4 mUnkB0;  // 0xB0
    u8 mUnkB4;  // 0xB4
    Blob1 mUnkB5;  // 0xB5
    Blob1 mUnkB6;  // 0xB6
    Blob1 mUnkB7;  // 0xB7
    Blob1 mUnkB8;  // 0xB8
};

void Fn_7100750F64(Props750F64* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100750F64");

// 0x7100750F64
void Fn_7100750F64(Props750F64* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xBB5C2BC0:
            Fn_ReadProperty(&p->mUnkB0, in, scope);
            break;
        case 0x51DDF4C7:
            Fn_7100751210(&p->mUnk90, in, scope);
            break;
        case 0x0BC37C6F:
            Fn_71007512F4(&p->mUnk08, in, scope);
            break;
        case 0x508300A7:
            Fn_ReadBool(&p->mUnkB5, in, scope);
            break;
        case 0xEE6CC99D:
            Fn_7100751280(&p->mUnk40, in, scope);
            break;
        case 0x8923E96C:
            Fn_ReadBool(&p->mUnkB8, in, scope);
            break;
        case 0xE9E8953D:
            Fn_ReadBool(&p->mUnkB6, in, scope);
            break;
        case 0x86F6CF69:
            p->mUnkB4 = Fn_7100751460(in);
            break;
        case 0x640E46C8:
            Fn_71001E2C20(&p->mUnk60, in, scope);
            break;
        case 0x05D247A6:
            Fn_ReadBool(&p->mUnkB7, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
