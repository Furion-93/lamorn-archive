// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_710190F6CC {
    u64 f_0;
    u64 f_8;
    u64 f_10;
    u64 f_18;
    u64 f_20;
    u64 f_28;
    u64 f_30;
    u64 f_38;
    u64 f_40;
    u64 f_48;
    u64 f_50;
    u8 pad_58[4];
    u8 f_5C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710190F72C {
    u32 f_0;
    u32 f_4;
    u64 f_8;
    u64 f_10;
    u64 f_18;
    u64 f_20;
    u64 f_28;
    u64 f_30;
    u64 f_38;
    u64 f_40;
    u64 f_48;
    u64 f_50;
    u8 pad_58[4];
    u8 f_5C;
};

extern Obj_710190F6CC g_710190F6CC;  // 0x710190F6CC
extern Obj_710190F72C g_710190F72C;  // 0x710190F72C

void Init_00F96950() {  // 0x7100F96950
    g_710190F6CC.f_5C = 0;
    g_710190F6CC.f_0 = 0x53F666666;
    g_710190F6CC.f_8 = 0x3F8000003F800000;
    g_710190F6CC.f_10 = 0x3F8000003F800000;
    g_710190F6CC.f_18 = 0x3F8000003F800000;
    g_710190F6CC.f_50 = 0x3F8000003F800000;
    g_710190F6CC.f_20 = 0x3F8000003F800000;
    g_710190F6CC.f_28 = 0x3F8000003F800000;
    g_710190F6CC.f_30 = 0x3F8000003F800000;
    g_710190F6CC.f_38 = 0x3F8000003F800000;
    g_710190F6CC.f_40 = 0x3F8000003F800000;
    g_710190F6CC.f_48 = 0x3F8000003F800000;
    g_710190F72C.f_5C = 0;
    g_710190F72C.f_8 = 0x3F8000003F800000;
    g_710190F72C.f_10 = 0x3F8000003F800000;
    g_710190F72C.f_18 = 0x3F8000003F800000;
    g_710190F72C.f_20 = 0x3F8000003F800000;
    g_710190F72C.f_28 = 0x3F8000003F800000;
    g_710190F72C.f_30 = 0x3F8000003F800000;
    g_710190F72C.f_38 = 0x3F8000003F800000;
    g_710190F72C.f_40 = 0x3F8000003F800000;
    g_710190F72C.f_48 = 0x3F8000003F800000;
    g_710190F72C.f_50 = 0x3F8000003F800000;
    g_710190F72C.f_0 = 0x7F7FFFFF;
    g_710190F72C.f_4 = 5;
}
