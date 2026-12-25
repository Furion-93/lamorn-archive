// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71005BC5B4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BC5B4");
void Fn_710084EAD0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710084EAD0");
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
struct Blob104 {
    u8 mData[104];
};

struct Props84E98C {
    u8 mPadUnk00[0x8];
    Blob104 mUnk08;  // 0x08
    Blob32 mUnk70;  // 0x70
    Blob4 mUnk90;  // 0x90
    Blob1 mUnk94;  // 0x94
    Blob1 mUnk95;  // 0x95
};

void Fn_710084E98C(Props84E98C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710084E98C");

// 0x710084E98C
void Fn_710084E98C(Props84E98C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x1A7AC0B8:
            Fn_71005BC5B4(&p->mUnk08, in, scope);
            break;
        case 0x39CB61ED:
            Fn_ReadProperty(&p->mUnk90, in, scope);  // count 100
            break;  // count 100
        case 0x680F7045:
            Fn_ReadBool(&p->mUnk95, in, scope);  // count 32
            break;  // count 32
        case 0xB94CAEBB:
            Fn_ReadBool(&p->mUnk94, in, scope);  // count 2
            break;  // count 2
        case 0x95BAF969:
            Fn_710084EAD0(&p->mUnk70, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
