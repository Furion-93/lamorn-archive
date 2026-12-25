// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");
void Fn_7100B5C240(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B5C240");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob32 {
    u8 mData[32];
};

struct PropsB5C0EC {
    Blob20 mUnk00;  // 0x00
    u8 mPadUnk14[0x4];
    Blob32 mUnk18;  // 0x18
    Blob32 mUnk38;  // 0x38
    Blob1 mUnk58;  // 0x58
    Blob1 mUnk59;  // 0x59
};

void Fn_7100B5C0EC(PropsB5C0EC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B5C0EC");

// 0x7100B5C0EC
void Fn_7100B5C0EC(PropsB5C0EC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x8320156E:
            {
                Blob20 tmp;  // count 100
                Fn_ReadIdGuid16D604(&tmp, in);  // count 100
                p->mUnk00 = tmp;  // count 100
            }
            break;  // count 100
        case 0xA19B5619:
            Fn_ReadBool(&p->mUnk58, in, scope);  // count 1
            break;  // count 1
        case 0xDA192B76:
            Fn_71006F2860(&p->mUnk18, in, scope);  // count 1
            break;  // count 1
        case 0x8A469E0F:
            Fn_7100B5C240(&p->mUnk38, in, scope);  // count 1
            break;  // count 1
        case 0xB92BBBA3:
            Fn_ReadBool(&p->mUnk59, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
