// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void ReadSharedList61A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A140");
void ReadArrayA13800(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A13800");
void ReadProperties34A6E4(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties34A6E4P16Properties34A6E4R12CInputStream");

struct PropsA132FC {
    u8 _00[0x8];
    u8 mList08[0x20];        // 0x08
    u32 mFlags28;            // 0x28
    u8 _2C[0x4];
    StreamString mString30;  // 0x30
    u8 mArray48[0x20];       // 0x48
    u8 mProps68[0x80];       // 0x68
    u8 mPropsE8[0x4];        // 0xE8
    u8 mPropsEC[0x4];        // 0xEC
    StreamGuid mAssetF0;     // 0xF0
    u32 mFlags100;           // 0x100
    f32 mUnk104;             // 0x104
    f32 mUnk108;             // 0x108
    f32 mUnk10C;             // 0x10C
    f32 mUnk110;             // 0x110
    f32 mUnk114;             // 0x114
    f32 mUnk118;             // 0x118
    f32 mUnk11C;             // 0x11C
    f32 mUnk120;             // 0x120
    f32 mUnk124;             // 0x124
    f32 mUnk128;             // 0x128
    f32 mUnk12C;             // 0x12C
    bool mUnk130;            // 0x130
    bool mUnk131;            // 0x131
    bool mUnk132;            // 0x132
    bool mUnk133;            // 0x133
    bool mUnk134;            // 0x134
    bool mUnk135;            // 0x135
    bool mUnk136;            // 0x136
    bool mUnk137;            // 0x137
};

void ReadPropsA132FC(PropsA132FC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A132FC");

// 0x7100A132FC
void ReadPropsA132FC(PropsA132FC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x3C6B87F6:
            ReadString(&p->mString30, in, scope);
            break;
        case 0xB2141075:
            ReadBool(&p->mUnk135, in, scope);
            break;
        case 0x79750E47:
            ReadProps5BA474(&p->mProps68, in, scope);
            break;
        case 0xF9DCF593:
            ReadFloat(&p->mUnk114, in, scope);
            break;
        case 0x0EAE52FA:
            ReadFloat(&p->mUnk10C, in, scope);
            break;
        case 0xC5D57224:
            ReadFloat(&p->mUnk110, in, scope);
            break;
        case 0xA3678CE8:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAssetF0 = tmp;
            }
            break;
        case 0x60E079AE:
            ReadSharedList61A140(&p->mList08, in, scope);
            break;
        case 0x62314FE4:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlags100 = tmp;
            }
            break;
        case 0xB09D313D:
            ReadFloat(&p->mUnk120, in, scope);
            break;
        case 0x076E9FA2:
            ReadBool(&p->mUnk137, in, scope);
            break;
        case 0xEEE71054:
            ReadFloat(&p->mUnk118, in, scope);
            break;
        case 0x380DBD46:
            ReadBool(&p->mUnk133, in, scope);
            break;
        case 0xEE9CCFBC:
            ReadBool(&p->mUnk132, in, scope);
            break;
        case 0xAB98EFA9:
            ReadFloat(&p->mUnk11C, in, scope);
            break;
        case 0x80504078:
            ReadFloat(&p->mUnk12C, in, scope);
            break;
        case 0x5262DE63:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlags28 = tmp;
            }
            break;
        case 0xF5CA58CE:
            ReadBool(&p->mUnk134, in, scope);
            break;
        case 0x0FE87053:
            ReadFloat(&p->mUnk104, in, scope);
            break;
        case 0x49233420:
            ReadBool(&p->mUnk130, in, scope);
            break;
        case 0xC16D9D2E:
            ReadBool(&p->mUnk131, in, scope);
            break;
        case 0x75A651C0:
            ReadFloat(&p->mUnk124, in, scope);
            break;
        case 0xF575192E:
            ReadBool(&p->mUnk136, in, scope);
            break;
        case 0x348DF807:
            ReadProperties34A6E4(&p->mPropsEC, in, scope);
            break;
        case 0x3CD73365:
            ReadFloat(&p->mUnk108, in, scope);
            break;
        case 0x1375ED9F:
            ReadProperties34A6E4(&p->mPropsE8, in, scope);
            break;
        case 0xD78E9AC8:
            ReadArrayA13800(&p->mArray48, in, scope);
            break;
        case 0xB409D703:
            ReadFloat(&p->mUnk128, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
