// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob48 {
    u8 mData[48];
};

struct Props94500C {
    Blob48 mUnk00;  // 0x00
    Blob48 mUnk30;  // 0x30
    Blob48 mUnk60;  // 0x60
    Blob48 mUnk90;  // 0x90
    Blob4 mUnkC0;  // 0xC0
    Blob4 mUnkC4;  // 0xC4
    Blob1 mUnkC8;  // 0xC8
};

void Fn_710094500C(Props94500C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710094500C");

// 0x710094500C
void Fn_710094500C(Props94500C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4000
        u16 size = in.ReadShort();  // count 4000
        switch (id) {  // count 4000
        case 0x81E42EC9:
            Fn_ReadProperty(&p->mUnkC0, in, scope);
            break;
        case 0x7ED3CF27:
            Fn_ReadProperty(&p->mUnkC8, in, scope);
            break;
        case 0x55AB7EDF:
            Fn_71001E2C20(&p->mUnk00, in, scope);  // count 4000
            break;  // count 4000
        case 0xFED19216:
            Fn_71001E2C20(&p->mUnk30, in, scope);  // count 4000
            break;  // count 4000
        case 0xE642358D:
            Fn_71001E2C20(&p->mUnk60, in, scope);  // count 4000
            break;  // count 4000
        case 0x8EB5C62D:
            Fn_71001E2C20(&p->mUnk90, in, scope);  // count 4000
            break;  // count 4000
        case 0x49120D86:
            Fn_ReadProperty(&p->mUnkC4, in, scope);
            break;
        default:
            in.Skip(size);  // count 250
            break;  // count 250
        }
    }
}
