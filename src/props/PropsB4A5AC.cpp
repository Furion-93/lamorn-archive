// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_7100825110(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100825110");
void Fn_71008611B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008611B0");
void ReadArrayB4A9E0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B4A9E0");
void ReadArrayB4AA50(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B4AA50");
void ReadPropsB4AAC4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B4AAC4");

struct PropsB4A5AC {
    u8 _00[0x8];
    StreamVec3 mUnk08;       // 0x08
    u8 _14[0x4];
    StreamString mString18;  // 0x18
    StreamVec3 mUnk30;       // 0x30
    StreamVec3 mUnk3C;       // 0x3C
    u8 mUnk48[0x20];         // 0x48
    u8 mArray68[0x20];       // 0x68
    IdAndGuid mIdGuid88;     // 0x88
    u8 _9C[0x4];
    u8 mPropsA0[0x140];      // 0xA0
    u8 mArray1E0[0x20];      // 0x1E0
    u8 mUnk200[0x20];        // 0x200
    u8 mUnk220[0x20];        // 0x220
    u8 mUnk240[0x20];        // 0x240
    IdAndGuid mIdGuid260;    // 0x260
    f32 mUnk274;             // 0x274
    f32 mUnk278;             // 0x278
    f32 mUnk27C;             // 0x27C
    u32 mUnk280;             // 0x280
    u32 mUnk284;             // 0x284
    u32 mUnk288;             // 0x288
    f32 mUnk28C;             // 0x28C
    f32 mUnk290;             // 0x290
    f32 mUnk294;             // 0x294
    bool mUnk298;            // 0x298
};

void ReadPropsB4A5AC(PropsB4A5AC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B4A5AC");

// 0x7100B4A5AC
void ReadPropsB4A5AC(PropsB4A5AC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE67F110C:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid260 = tmp;
            }
            break;
        case 0xD3CEE1BC:
            ReadPropsB4AAC4(&p->mPropsA0, in, scope);
            break;
        case 0x752F0002:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x843131D8:
            ReadString(&p->mString18, in, scope);
            break;
        case 0xA4B9C1DD:
            Fn_71008611B0(&p->mUnk240, in, scope);
            break;
        case 0x481744EC:
            Fn_71008611B0(&p->mUnk200, in, scope);
            break;
        case 0x600D7A27:
            Fn_7100825110(&p->mUnk48, in, scope);
            break;
        case 0x8B935D81:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid88 = tmp;
            }
            break;
        case 0xD3EFA6E6:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        case 0x7434C5A2:
            ReadLongValue(&p->mUnk280, in, scope);
            break;
        case 0x81EA3B82:
            ReadLongValue(&p->mUnk284, in, scope);
            break;
        case 0x928D82E8:
            ReadFloat(&p->mUnk290, in, scope);
            break;
        case 0x57170519:
            ReadFloat(&p->mUnk274, in, scope);
            break;
        case 0x8A1A4FF3:
            ReadArrayB4AA50(&p->mArray1E0, in, scope);
            break;
        case 0xE4E61301:
            ReadBool(&p->mUnk298, in, scope);
            break;
        case 0x2C3038C2:
            Fn_71008611B0(&p->mUnk220, in, scope);
            break;
        case 0x37F02395:
            ReadArrayB4A9E0(&p->mArray68, in, scope);
            break;
        case 0xC5A52364:
            ReadFloat(&p->mUnk294, in, scope);
            break;
        case 0x12CBF22A:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk3C = tmp;
            }
            break;
        case 0xD6735FBB:
            ReadFloat(&p->mUnk27C, in, scope);
            break;
        case 0x9EFBFFD0:
            ReadFloat(&p->mUnk278, in, scope);
            break;
        case 0xC282F3DA:
            ReadLongValue(&p->mUnk288, in, scope);
            break;
        case 0x79C4634A:
            ReadFloat(&p->mUnk28C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
