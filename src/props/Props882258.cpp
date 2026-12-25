// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100882380(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100882380");
void Fn_7100882400(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100882400");
void Fn_7100882480(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100882480");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob32 {
    u8 mData[32];
};

struct Props882258 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob32 mUnk28;  // 0x28
    Blob32 mUnk48;  // 0x48
    Blob1 mUnk68;  // 0x68
};

void Fn_7100882258(Props882258* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100882258");

// 0x7100882258
void Fn_7100882258(Props882258* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2110
        u16 size = in.ReadShort();  // count 2110
        switch (id) {  // count 2110
        case 0x60261C3D:
            Fn_7100882480(&p->mUnk48, in, scope);
            break;
        case 0xEB913EF1:
            Fn_7100882400(&p->mUnk28, in, scope);  // count 666
            break;  // count 666
        case 0x670BD24B:
            Fn_7100882380(&p->mUnk08, in, scope);  // count 444
            break;  // count 444
        case 0xC6D90C37:
            Fn_ReadBool(&p->mUnk68, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
