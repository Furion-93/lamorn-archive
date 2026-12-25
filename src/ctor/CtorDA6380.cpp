// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101782E48[] __asm__("g_7101782E48");
extern u8 G_7101823AD8[] __asm__("g_7101823AD8");
void Fn_710016C33C(u64) __asm__("Fn_710016C33C");
void Fn__ZdlPv(u64) __asm__("_ZdlPv");

struct ObjDA6380 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x18];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x68];
    u8 mUnk90;  // 0x90
    u8 mPad91[0x7];
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x28];
    u8 mUnkC8;  // 0xC8
    u8 mPadC9[0x7];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    void* mUnkE0;  // 0xE0
    u8 mPadE8[0x18];
    u64 mUnk100;  // 0x100
    u8 mPad108[0x68];
    u8 mUnk170;  // 0x170
    u8 mPad171[0x7];
    u64 mUnk178;  // 0x178
    u8 mPad180[0x28];
    u8 mUnk1A8;  // 0x1A8
    u8 mPad1A9[0x7];
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    void* mUnk1C0;  // 0x1C0
    u8 mPad1C8[0x18];
    u64 mUnk1E0;  // 0x1E0
    u8 mPad1E8[0x68];
    u8 mUnk250;  // 0x250
    u8 mPad251[0x7];
    u64 mUnk258;  // 0x258
    u8 mPad260[0x28];
    u8 mUnk288;  // 0x288
    u8 mPad289[0x7];
    u64 mUnk290;  // 0x290
    u64 mUnk298;  // 0x298
    void* mUnk2A0;  // 0x2A0
    u8 mPad2A8[0x18];
    u64 mUnk2C0;  // 0x2C0
    u8 mPad2C8[0x68];
    u8 mUnk330;  // 0x330
    u8 mPad331[0x7];
    u64 mUnk338;  // 0x338
    u8 mPad340[0x28];
    u8 mUnk368;  // 0x368
    u8 mPad369[0x7];
    u64 mUnk370;  // 0x370
    u64 mUnk378;  // 0x378
    void* mUnk380;  // 0x380
    u8 mPad388[0x18];
    u64 mUnk3A0;  // 0x3A0
    u8 mPad3A8[0x68];
    u8 mUnk410;  // 0x410
    u8 mPad411[0x7];
    u64 mUnk418;  // 0x418
    u8 mPad420[0x28];
    u8 mUnk448;  // 0x448
    u8 mPad449[0x7];
    u64 mUnk450;  // 0x450
    u64 mUnk458;  // 0x458
    void* mUnk460;  // 0x460
    u8 mPad468[0x18];
    u64 mUnk480;  // 0x480
    u8 mPad488[0x68];
    u8 mUnk4F0;  // 0x4F0
    u8 mPad4F1[0x7];
    u64 mUnk4F8;  // 0x4F8
    u8 mPad500[0x28];
    u8 mUnk528;  // 0x528
    u8 mPad529[0x7];
    u64 mUnk530;  // 0x530
    u64 mUnk538;  // 0x538
    void* mUnk540;  // 0x540
    u8 mPad548[0x18];
    u64 mUnk560;  // 0x560
    u8 mPad568[0x68];
    u8 mUnk5D0;  // 0x5D0
    u8 mPad5D1[0x7];
    u64 mUnk5D8;  // 0x5D8
    u8 mPad5E0[0x28];
    u8 mUnk608;  // 0x608
    u8 mPad609[0x7];
    u64 mUnk610;  // 0x610
    u64 mUnk618;  // 0x618
    void* mUnk620;  // 0x620
    u8 mPad628[0x18];
    u64 mUnk640;  // 0x640
    u8 mPad648[0x68];
    u8 mUnk6B0;  // 0x6B0
    u8 mPad6B1[0x7];
    u64 mUnk6B8;  // 0x6B8
    u8 mPad6C0[0x28];
    u8 mUnk6E8;  // 0x6E8
    u8 mPad6E9[0x7];
    u64 mUnk6F0;  // 0x6F0
    u64 mUnk6F8;  // 0x6F8
    void* mUnk700;  // 0x700
    u8 mPad708[0x18];
    u64 mUnk720;  // 0x720
    u8 mPad728[0x68];
    u8 mUnk790;  // 0x790
    u8 mPad791[0x7];
    u64 mUnk798;  // 0x798
    u8 mPad7A0[0x28];
    u8 mUnk7C8;  // 0x7C8
    u8 mPad7C9[0x7];
    u64 mUnk7D0;  // 0x7D0
    u64 mUnk7D8;  // 0x7D8
    void* mUnk7E0;  // 0x7E0
    u8 mPad7E8[0x18];
    u64 mUnk800;  // 0x800
    u8 mPad808[0x68];
    u8 mUnk870;  // 0x870
    u8 mPad871[0x7];
    u64 mUnk878;  // 0x878
    u8 mPad880[0x28];
    u8 mUnk8A8;  // 0x8A8
    u8 mPad8A9[0x7];
    u64 mUnk8B0;  // 0x8B0
    u64 mUnk8B8;  // 0x8B8
    void* mUnk8C0;  // 0x8C0
    u8 mPad8C8[0x18];
    u64 mUnk8E0;  // 0x8E0
    u8 mPad8E8[0x68];
    u8 mUnk950;  // 0x950
    u8 mPad951[0x7];
    u64 mUnk958;  // 0x958
    u8 mPad960[0x28];
    u8 mUnk988;  // 0x988
    u8 mPad989[0x7];
    u64 mUnk990;  // 0x990
    u64 mUnk998;  // 0x998
    void* mUnk9A0;  // 0x9A0
    u8 mPad9A8[0x18];
    u64 mUnk9C0;  // 0x9C0
    u8 mPad9C8[0x68];
    u8 mUnkA30;  // 0xA30
    u8 mPadA31[0x7];
    u64 mUnkA38;  // 0xA38
    u8 mPadA40[0x28];
    u8 mUnkA68;  // 0xA68
    u8 mPadA69[0x7];
    u64 mUnkA70;  // 0xA70
    u64 mUnkA78;  // 0xA78
    void* mUnkA80;  // 0xA80
    u8 mPadA88[0x18];
    u64 mUnkAA0;  // 0xAA0
    u8 mPadAA8[0x68];
    u8 mUnkB10;  // 0xB10
    u8 mPadB11[0x7];
    u64 mUnkB18;  // 0xB18
    u8 mPadB20[0x28];
    u8 mUnkB48;  // 0xB48
    u8 mPadB49[0x7];
    u64 mUnkB50;  // 0xB50
    u64 mUnkB58;  // 0xB58
    void* mUnkB60;  // 0xB60
    u8 mPadB68[0x18];
    u64 mUnkB80;  // 0xB80
    u8 mPadB88[0x68];
    u8 mUnkBF0;  // 0xBF0
    u8 mPadBF1[0x7];
    u64 mUnkBF8;  // 0xBF8
    u8 mPadC00[0x28];
    u8 mUnkC28;  // 0xC28
    u8 mPadC29[0x7];
    u64 mUnkC30;  // 0xC30
    u64 mUnkC38;  // 0xC38
    void* mUnkC40;  // 0xC40
    u8 mPadC48[0x18];
    u64 mUnkC60;  // 0xC60
    u8 mPadC68[0x68];
    u8 mUnkCD0;  // 0xCD0
    u8 mPadCD1[0x7];
    u64 mUnkCD8;  // 0xCD8
    u8 mPadCE0[0x28];
    u8 mUnkD08;  // 0xD08
    u8 mPadD09[0x7];
    u64 mUnkD10;  // 0xD10
    u64 mUnkD18;  // 0xD18
    void* mUnkD20;  // 0xD20
    u8 mPadD28[0x18];
    u64 mUnkD40;  // 0xD40
    u8 mPadD48[0x68];
    u8 mUnkDB0;  // 0xDB0
    u8 mPadDB1[0x7];
    u64 mUnkDB8;  // 0xDB8
    u8 mPadDC0[0x28];
    u8 mUnkDE8;  // 0xDE8
    u8 mPadDE9[0x7];
    u64 mUnkDF0;  // 0xDF0
    u64 mUnkDF8;  // 0xDF8
    void* mUnkE00;  // 0xE00
    u8 mPadE08[0x18];
    u64 mUnkE20;  // 0xE20
    u8 mPadE28[0x68];
    u8 mUnkE90;  // 0xE90
    u8 mPadE91[0x7];
    u64 mUnkE98;  // 0xE98
    u8 mPadEA0[0x28];
    u8 mUnkEC8;  // 0xEC8
    u8 mPadEC9[0x7];
    u64 mUnkED0;  // 0xED0
    u64 mUnkED8;  // 0xED8
    void* mUnkEE0;  // 0xEE0
    u8 mPadEE8[0x18];
    u64 mUnkF00;  // 0xF00
    u8 mPadF08[0x68];
    u8 mUnkF70;  // 0xF70
    u8 mPadF71[0x7];
    u64 mUnkF78;  // 0xF78
    u8 mPadF80[0x28];
    u8 mUnkFA8;  // 0xFA8
    u8 mPadFA9[0x7];
    u64 mUnkFB0;  // 0xFB0
    u64 mUnkFB8;  // 0xFB8
    void* mUnkFC0;  // 0xFC0
    u8 mPadFC8[0x18];
    u64 mUnkFE0;  // 0xFE0
    u8 mPadFE8[0x70];
    u64 mUnk1058;  // 0x1058
    u8 mPad1060[0x30];
    u64 mUnk1090;  // 0x1090
    u64 mUnk1098;  // 0x1098
    void* mUnk10A0;  // 0x10A0
    u8 mPad10A8[0x18];
    u64 mUnk10C0;  // 0x10C0
    u8 mPad10C8[0x70];
    u64 mUnk1138;  // 0x1138
    u8 mPad1140[0x30];
    u64 mUnk1170;  // 0x1170
    u64 mUnk1178;  // 0x1178
    void* mUnk1180;  // 0x1180
    u8 mPad1188[0x18];
    u64 mUnk11A0;  // 0x11A0
    u8 mPad11A8[0x70];
    u64 mUnk1218;  // 0x1218
    u8 mPad1220[0x30];
    u64 mUnk1250;  // 0x1250
    u64 mUnk1258;  // 0x1258
    void* mUnk1260;  // 0x1260
    u8 mPad1268[0x18];
    u64 mUnk1280;  // 0x1280
    u8 mPad1288[0x70];
    u64 mUnk12F8;  // 0x12F8
    u8 mPad1300[0x30];
    u64 mUnk1330;  // 0x1330
    u64 mUnk1338;  // 0x1338
    void* mUnk1340;  // 0x1340
    u8 mPad1348[0x18];
    u64 mUnk1360;  // 0x1360
    u8 mPad1368[0x70];
    u64 mUnk13D8;  // 0x13D8
    u8 mPad13E0[0x30];
    u64 mUnk1410;  // 0x1410
    u64 mUnk1418;  // 0x1418
    void* mUnk1420;  // 0x1420
    u8 mPad1428[0x18];
    u64 mUnk1440;  // 0x1440
    u8 mPad1448[0x70];
    u64 mUnk14B8;  // 0x14B8
    u8 mPad14C0[0x30];
    u64 mUnk14F0;  // 0x14F0
    u64 mUnk14F8;  // 0x14F8
    void* mUnk1500;  // 0x1500
    u8 mPad1508[0x18];
    u64 mUnk1520;  // 0x1520
    u8 mPad1528[0x70];
    u64 mUnk1598;  // 0x1598
    u8 mPad15A0[0x30];
    u64 mUnk15D0;  // 0x15D0
    u64 mUnk15D8;  // 0x15D8
    void* mUnk15E0;  // 0x15E0
    u8 mPad15E8[0x18];
    u64 mUnk1600;  // 0x1600
    u8 mPad1608[0x70];
    u64 mUnk1678;  // 0x1678
    u8 mPad1680[0x30];
    u64 mUnk16B0;  // 0x16B0
    u64 mUnk16B8;  // 0x16B8
    void* mUnk16C0;  // 0x16C0
    u8 mPad16C8[0x18];
    u64 mUnk16E0;  // 0x16E0
    u8 mPad16E8[0x70];
    u64 mUnk1758;  // 0x1758
    u8 mPad1760[0x30];
    u64 mUnk1790;  // 0x1790
    u64 mUnk1798;  // 0x1798
    void* mUnk17A0;  // 0x17A0
    u8 mPad17A8[0x18];
    u64 mUnk17C0;  // 0x17C0
    u8 mPad17C8[0x70];
    u64 mUnk1838;  // 0x1838
    u8 mPad1840[0x30];
    u64 mUnk1870;  // 0x1870
    u64 mUnk1878;  // 0x1878
    void* mUnk1880;  // 0x1880
    u8 mPad1888[0x18];
    u64 mUnk18A0;  // 0x18A0
    u8 mPad18A8[0x70];
    u64 mUnk1918;  // 0x1918
    u8 mPad1920[0x30];
    u64 mUnk1950;  // 0x1950
    u64 mUnk1958;  // 0x1958
    void* mUnk1960;  // 0x1960
    u8 mPad1968[0x18];
    u64 mUnk1980;  // 0x1980
    u8 mPad1988[0x70];
    u64 mUnk19F8;  // 0x19F8
    u8 mPad1A00[0x30];
    u64 mUnk1A30;  // 0x1A30
    u64 mUnk1A38;  // 0x1A38
    void* mUnk1A40;  // 0x1A40
    u8 mPad1A48[0x18];
    u64 mUnk1A60;  // 0x1A60
    u8 mPad1A68[0x70];
    u64 mUnk1AD8;  // 0x1AD8
    u8 mPad1AE0[0x30];
    u64 mUnk1B10;  // 0x1B10
    u64 mUnk1B18;  // 0x1B18
    void* mUnk1B20;  // 0x1B20
    u8 mPad1B28[0x18];
    u64 mUnk1B40;  // 0x1B40
    u8 mPad1B48[0x70];
    u64 mUnk1BB8;  // 0x1BB8
    u8 mPad1BC0[0x30];
    u64 mUnk1BF0;  // 0x1BF0
    u64 mUnk1BF8;  // 0x1BF8
};

u64 InitDA6380(ObjDA6380* self);

// 0x7100DA6380
u64 InitDA6380(ObjDA6380* self) {
    u64 v0 = At<u64>(G_7101823AD8, 0);
    u64 t0 = (u64)((u64)(u64)self + 0x1050ull);
    self->mUnk1B20 = (u8*)v0 + 0x10;
    u64 v1 = self->mUnk1BF8;
    u64 m6;
    if (v1 != 0) {
        self->mUnk1BF8 = 0x0;
        Fn_710016C33C(v1);
        Fn__ZdlPv(v1);
        m6 = (u64)(u64)G_7101782E48;
    } else {
        m6 = v0;
    }
    u64 v2 = self->mUnk1BF0;
    if (v2 != 0) {
        self->mUnk1BF0 = 0x0;
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x8);
        ((void (*)(u64))v4)(v2);
    }
    u32 v5 = (u32)At<u8>((void*)t0, 0xB98);
    if (v5 != 0) {
        u64 t1 = (u64)((u64)(u64)self + 0x1BB8ull);
        u64 v6 = self->mUnk1BB8;
        u64 v7 = At<u64>((void*)v6, 0x0);
        ((void (*)(u64))v7)(t1);
    }
    u32 v8 = (u32)At<u8>((void*)t0, 0xB60);
    if (v8 != 0) {
        u64 t2 = (u64)((u64)(u64)self + 0x1B40ull);
        u64 v9 = self->mUnk1B40;
        u64 v10 = At<u64>((void*)v9, 0x0);
        ((void (*)(u64))v10)(t2);
    }
    self->mUnk1A40 = (u8*)m6 + 0x10;
    u64 v11 = self->mUnk1B18;
    u64 m31;
    if (v11 != 0) {
        self->mUnk1B18 = 0x0;
        Fn_710016C33C(v11);
        Fn__ZdlPv(v11);
        m31 = (u64)(u64)G_7101782E48;
    } else {
        m31 = m6;
    }
    u64 v12 = self->mUnk1B10;
    if (v12 != 0) {
        self->mUnk1B10 = 0x0;
        u64 v13 = At<u64>((void*)v12, 0x0);
        u64 v14 = At<u64>((void*)v13, 0x8);
        ((void (*)(u64))v14)(v12);
    }
    u32 v15 = (u32)At<u8>((void*)t0, 0xAB8);
    if (v15 != 0) {
        u64 t3 = (u64)((u64)(u64)self + 0x1AD8ull);
        u64 v16 = self->mUnk1AD8;
        u64 v17 = At<u64>((void*)v16, 0x0);
        ((void (*)(u64))v17)(t3);
    }
    u32 v18 = (u32)At<u8>((void*)t0, 0xA80);
    if (v18 != 0) {
        u64 t4 = (u64)((u64)(u64)self + 0x1A60ull);
        u64 v19 = self->mUnk1A60;
        u64 v20 = At<u64>((void*)v19, 0x0);
        ((void (*)(u64))v20)(t4);
    }
    self->mUnk1960 = (u8*)m31 + 0x10;
    u64 v21 = self->mUnk1A38;
    u64 m56;
    if (v21 != 0) {
        self->mUnk1A38 = 0x0;
        Fn_710016C33C(v21);
        Fn__ZdlPv(v21);
        m56 = (u64)(u64)G_7101782E48;
    } else {
        m56 = m31;
    }
    u64 v22 = self->mUnk1A30;
    if (v22 != 0) {
        self->mUnk1A30 = 0x0;
        u64 v23 = At<u64>((void*)v22, 0x0);
        u64 v24 = At<u64>((void*)v23, 0x8);
        ((void (*)(u64))v24)(v22);
    }
    u32 v25 = (u32)At<u8>((void*)t0, 0x9D8);
    if (v25 != 0) {
        u64 t5 = (u64)((u64)(u64)self + 0x19F8ull);
        u64 v26 = self->mUnk19F8;
        u64 v27 = At<u64>((void*)v26, 0x0);
        ((void (*)(u64))v27)(t5);
    }
    u32 v28 = (u32)At<u8>((void*)t0, 0x9A0);
    if (v28 != 0) {
        u64 t6 = (u64)((u64)(u64)self + 0x1980ull);
        u64 v29 = self->mUnk1980;
        u64 v30 = At<u64>((void*)v29, 0x0);
        ((void (*)(u64))v30)(t6);
    }
    self->mUnk1880 = (u8*)m56 + 0x10;
    u64 v31 = self->mUnk1958;
    u64 m81;
    if (v31 != 0) {
        self->mUnk1958 = 0x0;
        Fn_710016C33C(v31);
        Fn__ZdlPv(v31);
        m81 = (u64)(u64)G_7101782E48;
    } else {
        m81 = m56;
    }
    u64 v32 = self->mUnk1950;
    if (v32 != 0) {
        self->mUnk1950 = 0x0;
        u64 v33 = At<u64>((void*)v32, 0x0);
        u64 v34 = At<u64>((void*)v33, 0x8);
        ((void (*)(u64))v34)(v32);
    }
    u32 v35 = (u32)At<u8>((void*)t0, 0x8F8);
    if (v35 != 0) {
        u64 t7 = (u64)((u64)(u64)self + 0x1918ull);
        u64 v36 = self->mUnk1918;
        u64 v37 = At<u64>((void*)v36, 0x0);
        ((void (*)(u64))v37)(t7);
    }
    u32 v38 = (u32)At<u8>((void*)t0, 0x8C0);
    if (v38 != 0) {
        u64 t8 = (u64)((u64)(u64)self + 0x18A0ull);
        u64 v39 = self->mUnk18A0;
        u64 v40 = At<u64>((void*)v39, 0x0);
        ((void (*)(u64))v40)(t8);
    }
    self->mUnk17A0 = (u8*)m81 + 0x10;
    u64 v41 = self->mUnk1878;
    u64 m106;
    if (v41 != 0) {
        self->mUnk1878 = 0x0;
        Fn_710016C33C(v41);
        Fn__ZdlPv(v41);
        m106 = (u64)(u64)G_7101782E48;
    } else {
        m106 = m81;
    }
    u64 v42 = self->mUnk1870;
    if (v42 != 0) {
        self->mUnk1870 = 0x0;
        u64 v43 = At<u64>((void*)v42, 0x0);
        u64 v44 = At<u64>((void*)v43, 0x8);
        ((void (*)(u64))v44)(v42);
    }
    u32 v45 = (u32)At<u8>((void*)t0, 0x818);
    if (v45 != 0) {
        u64 t9 = (u64)((u64)(u64)self + 0x1838ull);
        u64 v46 = self->mUnk1838;
        u64 v47 = At<u64>((void*)v46, 0x0);
        ((void (*)(u64))v47)(t9);
    }
    u32 v48 = (u32)At<u8>((void*)t0, 0x7E0);
    if (v48 != 0) {
        u64 t10 = (u64)((u64)(u64)self + 0x17C0ull);
        u64 v49 = self->mUnk17C0;
        u64 v50 = At<u64>((void*)v49, 0x0);
        ((void (*)(u64))v50)(t10);
    }
    self->mUnk16C0 = (u8*)m106 + 0x10;
    u64 v51 = self->mUnk1798;
    u64 m131;
    if (v51 != 0) {
        self->mUnk1798 = 0x0;
        Fn_710016C33C(v51);
        Fn__ZdlPv(v51);
        m131 = (u64)(u64)G_7101782E48;
    } else {
        m131 = m106;
    }
    u64 v52 = self->mUnk1790;
    if (v52 != 0) {
        self->mUnk1790 = 0x0;
        u64 v53 = At<u64>((void*)v52, 0x0);
        u64 v54 = At<u64>((void*)v53, 0x8);
        ((void (*)(u64))v54)(v52);
    }
    u32 v55 = (u32)At<u8>((void*)t0, 0x738);
    if (v55 != 0) {
        u64 t11 = (u64)((u64)(u64)self + 0x1758ull);
        u64 v56 = self->mUnk1758;
        u64 v57 = At<u64>((void*)v56, 0x0);
        ((void (*)(u64))v57)(t11);
    }
    u32 v58 = (u32)At<u8>((void*)t0, 0x700);
    if (v58 != 0) {
        u64 t12 = (u64)((u64)(u64)self + 0x16E0ull);
        u64 v59 = self->mUnk16E0;
        u64 v60 = At<u64>((void*)v59, 0x0);
        ((void (*)(u64))v60)(t12);
    }
    self->mUnk15E0 = (u8*)m131 + 0x10;
    u64 v61 = self->mUnk16B8;
    u64 m156;
    if (v61 != 0) {
        self->mUnk16B8 = 0x0;
        Fn_710016C33C(v61);
        Fn__ZdlPv(v61);
        m156 = (u64)(u64)G_7101782E48;
    } else {
        m156 = m131;
    }
    u64 v62 = self->mUnk16B0;
    if (v62 != 0) {
        self->mUnk16B0 = 0x0;
        u64 v63 = At<u64>((void*)v62, 0x0);
        u64 v64 = At<u64>((void*)v63, 0x8);
        ((void (*)(u64))v64)(v62);
    }
    u32 v65 = (u32)At<u8>((void*)t0, 0x658);
    if (v65 != 0) {
        u64 t13 = (u64)((u64)(u64)self + 0x1678ull);
        u64 v66 = self->mUnk1678;
        u64 v67 = At<u64>((void*)v66, 0x0);
        ((void (*)(u64))v67)(t13);
    }
    u32 v68 = (u32)At<u8>((void*)t0, 0x620);
    if (v68 != 0) {
        u64 t14 = (u64)((u64)(u64)self + 0x1600ull);
        u64 v69 = self->mUnk1600;
        u64 v70 = At<u64>((void*)v69, 0x0);
        ((void (*)(u64))v70)(t14);
    }
    self->mUnk1500 = (u8*)m156 + 0x10;
    u64 v71 = self->mUnk15D8;
    u64 m181;
    if (v71 != 0) {
        self->mUnk15D8 = 0x0;
        Fn_710016C33C(v71);
        Fn__ZdlPv(v71);
        m181 = (u64)(u64)G_7101782E48;
    } else {
        m181 = m156;
    }
    u64 v72 = self->mUnk15D0;
    if (v72 != 0) {
        self->mUnk15D0 = 0x0;
        u64 v73 = At<u64>((void*)v72, 0x0);
        u64 v74 = At<u64>((void*)v73, 0x8);
        ((void (*)(u64))v74)(v72);
    }
    u32 v75 = (u32)At<u8>((void*)t0, 0x578);
    if (v75 != 0) {
        u64 t15 = (u64)((u64)(u64)self + 0x1598ull);
        u64 v76 = self->mUnk1598;
        u64 v77 = At<u64>((void*)v76, 0x0);
        ((void (*)(u64))v77)(t15);
    }
    u32 v78 = (u32)At<u8>((void*)t0, 0x540);
    if (v78 != 0) {
        u64 t16 = (u64)((u64)(u64)self + 0x1520ull);
        u64 v79 = self->mUnk1520;
        u64 v80 = At<u64>((void*)v79, 0x0);
        ((void (*)(u64))v80)(t16);
    }
    self->mUnk1420 = (u8*)m181 + 0x10;
    u64 v81 = self->mUnk14F8;
    u64 m206;
    if (v81 != 0) {
        self->mUnk14F8 = 0x0;
        Fn_710016C33C(v81);
        Fn__ZdlPv(v81);
        m206 = (u64)(u64)G_7101782E48;
    } else {
        m206 = m181;
    }
    u64 v82 = self->mUnk14F0;
    if (v82 != 0) {
        self->mUnk14F0 = 0x0;
        u64 v83 = At<u64>((void*)v82, 0x0);
        u64 v84 = At<u64>((void*)v83, 0x8);
        ((void (*)(u64))v84)(v82);
    }
    u32 v85 = (u32)At<u8>((void*)t0, 0x498);
    if (v85 != 0) {
        u64 t17 = (u64)((u64)(u64)self + 0x14B8ull);
        u64 v86 = self->mUnk14B8;
        u64 v87 = At<u64>((void*)v86, 0x0);
        ((void (*)(u64))v87)(t17);
    }
    u32 v88 = (u32)At<u8>((void*)t0, 0x460);
    if (v88 != 0) {
        u64 t18 = (u64)((u64)(u64)self + 0x1440ull);
        u64 v89 = self->mUnk1440;
        u64 v90 = At<u64>((void*)v89, 0x0);
        ((void (*)(u64))v90)(t18);
    }
    self->mUnk1340 = (u8*)m206 + 0x10;
    u64 v91 = self->mUnk1418;
    u64 m231;
    if (v91 != 0) {
        self->mUnk1418 = 0x0;
        Fn_710016C33C(v91);
        Fn__ZdlPv(v91);
        m231 = (u64)(u64)G_7101782E48;
    } else {
        m231 = m206;
    }
    u64 v92 = self->mUnk1410;
    if (v92 != 0) {
        self->mUnk1410 = 0x0;
        u64 v93 = At<u64>((void*)v92, 0x0);
        u64 v94 = At<u64>((void*)v93, 0x8);
        ((void (*)(u64))v94)(v92);
    }
    u32 v95 = (u32)At<u8>((void*)t0, 0x3B8);
    if (v95 != 0) {
        u64 t19 = (u64)((u64)(u64)self + 0x13D8ull);
        u64 v96 = self->mUnk13D8;
        u64 v97 = At<u64>((void*)v96, 0x0);
        ((void (*)(u64))v97)(t19);
    }
    u32 v98 = (u32)At<u8>((void*)t0, 0x380);
    if (v98 != 0) {
        u64 t20 = (u64)((u64)(u64)self + 0x1360ull);
        u64 v99 = self->mUnk1360;
        u64 v100 = At<u64>((void*)v99, 0x0);
        ((void (*)(u64))v100)(t20);
    }
    self->mUnk1260 = (u8*)m231 + 0x10;
    u64 v101 = self->mUnk1338;
    u64 m256;
    if (v101 != 0) {
        self->mUnk1338 = 0x0;
        Fn_710016C33C(v101);
        Fn__ZdlPv(v101);
        m256 = (u64)(u64)G_7101782E48;
    } else {
        m256 = m231;
    }
    u64 v102 = self->mUnk1330;
    if (v102 != 0) {
        self->mUnk1330 = 0x0;
        u64 v103 = At<u64>((void*)v102, 0x0);
        u64 v104 = At<u64>((void*)v103, 0x8);
        ((void (*)(u64))v104)(v102);
    }
    u32 v105 = (u32)At<u8>((void*)t0, 0x2D8);
    if (v105 != 0) {
        u64 t21 = (u64)((u64)(u64)self + 0x12F8ull);
        u64 v106 = self->mUnk12F8;
        u64 v107 = At<u64>((void*)v106, 0x0);
        ((void (*)(u64))v107)(t21);
    }
    u32 v108 = (u32)At<u8>((void*)t0, 0x2A0);
    if (v108 != 0) {
        u64 t22 = (u64)((u64)(u64)self + 0x1280ull);
        u64 v109 = self->mUnk1280;
        u64 v110 = At<u64>((void*)v109, 0x0);
        ((void (*)(u64))v110)(t22);
    }
    self->mUnk1180 = (u8*)m256 + 0x10;
    u64 v111 = self->mUnk1258;
    u64 m281;
    if (v111 != 0) {
        self->mUnk1258 = 0x0;
        Fn_710016C33C(v111);
        Fn__ZdlPv(v111);
        m281 = (u64)(u64)G_7101782E48;
    } else {
        m281 = m256;
    }
    u64 v112 = self->mUnk1250;
    if (v112 != 0) {
        self->mUnk1250 = 0x0;
        u64 v113 = At<u64>((void*)v112, 0x0);
        u64 v114 = At<u64>((void*)v113, 0x8);
        ((void (*)(u64))v114)(v112);
    }
    u32 v115 = (u32)At<u8>((void*)t0, 0x1F8);
    if (v115 != 0) {
        u64 t23 = (u64)((u64)(u64)self + 0x1218ull);
        u64 v116 = self->mUnk1218;
        u64 v117 = At<u64>((void*)v116, 0x0);
        ((void (*)(u64))v117)(t23);
    }
    u32 v118 = (u32)At<u8>((void*)t0, 0x1C0);
    if (v118 != 0) {
        u64 t24 = (u64)((u64)(u64)self + 0x11A0ull);
        u64 v119 = self->mUnk11A0;
        u64 v120 = At<u64>((void*)v119, 0x0);
        ((void (*)(u64))v120)(t24);
    }
    self->mUnk10A0 = (u8*)m281 + 0x10;
    u64 v121 = self->mUnk1178;
    u64 m306;
    if (v121 != 0) {
        self->mUnk1178 = 0x0;
        Fn_710016C33C(v121);
        Fn__ZdlPv(v121);
        m306 = (u64)(u64)G_7101782E48;
    } else {
        m306 = m281;
    }
    u64 v122 = self->mUnk1170;
    if (v122 != 0) {
        self->mUnk1170 = 0x0;
        u64 v123 = At<u64>((void*)v122, 0x0);
        u64 v124 = At<u64>((void*)v123, 0x8);
        ((void (*)(u64))v124)(v122);
    }
    u32 v125 = (u32)At<u8>((void*)t0, 0x118);
    if (v125 != 0) {
        u64 t25 = (u64)((u64)(u64)self + 0x1138ull);
        u64 v126 = self->mUnk1138;
        u64 v127 = At<u64>((void*)v126, 0x0);
        ((void (*)(u64))v127)(t25);
    }
    u32 v128 = (u32)At<u8>((void*)t0, 0xE0);
    if (v128 != 0) {
        u64 t26 = (u64)((u64)(u64)self + 0x10C0ull);
        u64 v129 = self->mUnk10C0;
        u64 v130 = At<u64>((void*)v129, 0x0);
        ((void (*)(u64))v130)(t26);
    }
    self->mUnkFC0 = (u8*)m306 + 0x10;
    u64 v131 = self->mUnk1098;
    u64 m331;
    if (v131 != 0) {
        self->mUnk1098 = 0x0;
        Fn_710016C33C(v131);
        Fn__ZdlPv(v131);
        m331 = (u64)(u64)G_7101782E48;
    } else {
        m331 = m306;
    }
    u64 v132 = self->mUnk1090;
    if (v132 != 0) {
        self->mUnk1090 = 0x0;
        u64 v133 = At<u64>((void*)v132, 0x0);
        u64 v134 = At<u64>((void*)v133, 0x8);
        ((void (*)(u64))v134)(v132);
    }
    u32 v135 = (u32)At<u8>((void*)t0, 0x38);
    if (v135 != 0) {
        u64 t27 = (u64)((u64)(u64)self + 0x1058ull);
        u64 v136 = self->mUnk1058;
        u64 v137 = At<u64>((void*)v136, 0x0);
        ((void (*)(u64))v137)(t27);
    }
    u32 v138 = (u32)At<u8>((void*)t0, 0x0);
    if (v138 != 0) {
        u64 v139 = self->mUnkFE0;
        u64 v140 = At<u64>((void*)v139, 0x0);
        ((void (*)(void*))v140)((u8*)self + 0xFE0);
    }
    self->mUnkEE0 = (u8*)m331 + 0x10;
    u64 v141 = self->mUnkFB8;
    u64 m356;
    if (v141 != 0) {
        self->mUnkFB8 = 0x0;
        Fn_710016C33C(v141);
        Fn__ZdlPv(v141);
        m356 = m331;
    } else {
        m356 = m331;
    }
    u64 v142 = self->mUnkFB0;
    if (v142 != 0) {
        self->mUnkFB0 = 0x0;
        u64 v143 = At<u64>((void*)v142, 0x0);
        u64 v144 = At<u64>((void*)v143, 0x8);
        ((void (*)(u64))v144)(v142);
    }
    u32 v145 = (u32)self->mUnkFA8;
    if (v145 != 0) {
        u64 v146 = self->mUnkF78;
        u64 v147 = At<u64>((void*)v146, 0x0);
        ((void (*)(void*))v147)((u8*)self + 0xF78);
    }
    u32 v148 = (u32)self->mUnkF70;
    if (v148 != 0) {
        u64 v149 = self->mUnkF00;
        u64 v150 = At<u64>((void*)v149, 0x0);
        ((void (*)(void*))v150)((u8*)self + 0xF00);
    }
    self->mUnkE00 = (u8*)m356 + 0x10;
    u64 v151 = self->mUnkED8;
    u64 m382;
    if (v151 != 0) {
        self->mUnkED8 = 0x0;
        Fn_710016C33C(v151);
        Fn__ZdlPv(v151);
        m382 = m356;
    } else {
        m382 = m356;
    }
    u64 v152 = self->mUnkED0;
    if (v152 != 0) {
        self->mUnkED0 = 0x0;
        u64 v153 = At<u64>((void*)v152, 0x0);
        u64 v154 = At<u64>((void*)v153, 0x8);
        ((void (*)(u64))v154)(v152);
    }
    u32 v155 = (u32)self->mUnkEC8;
    if (v155 != 0) {
        u64 v156 = self->mUnkE98;
        u64 v157 = At<u64>((void*)v156, 0x0);
        ((void (*)(void*))v157)((u8*)self + 0xE98);
    }
    u32 v158 = (u32)self->mUnkE90;
    if (v158 != 0) {
        u64 v159 = self->mUnkE20;
        u64 v160 = At<u64>((void*)v159, 0x0);
        ((void (*)(void*))v160)((u8*)self + 0xE20);
    }
    self->mUnkD20 = (u8*)m382 + 0x10;
    u64 v161 = self->mUnkDF8;
    u64 m408;
    if (v161 != 0) {
        self->mUnkDF8 = 0x0;
        Fn_710016C33C(v161);
        Fn__ZdlPv(v161);
        m408 = m382;
    } else {
        m408 = m382;
    }
    u64 v162 = self->mUnkDF0;
    if (v162 != 0) {
        self->mUnkDF0 = 0x0;
        u64 v163 = At<u64>((void*)v162, 0x0);
        u64 v164 = At<u64>((void*)v163, 0x8);
        ((void (*)(u64))v164)(v162);
    }
    u32 v165 = (u32)self->mUnkDE8;
    if (v165 != 0) {
        u64 v166 = self->mUnkDB8;
        u64 v167 = At<u64>((void*)v166, 0x0);
        ((void (*)(void*))v167)((u8*)self + 0xDB8);
    }
    u32 v168 = (u32)self->mUnkDB0;
    if (v168 != 0) {
        u64 v169 = self->mUnkD40;
        u64 v170 = At<u64>((void*)v169, 0x0);
        ((void (*)(void*))v170)((u8*)self + 0xD40);
    }
    self->mUnkC40 = (u8*)m408 + 0x10;
    u64 v171 = self->mUnkD18;
    u64 m434;
    if (v171 != 0) {
        self->mUnkD18 = 0x0;
        Fn_710016C33C(v171);
        Fn__ZdlPv(v171);
        m434 = m408;
    } else {
        m434 = m408;
    }
    u64 v172 = self->mUnkD10;
    if (v172 != 0) {
        self->mUnkD10 = 0x0;
        u64 v173 = At<u64>((void*)v172, 0x0);
        u64 v174 = At<u64>((void*)v173, 0x8);
        ((void (*)(u64))v174)(v172);
    }
    u32 v175 = (u32)self->mUnkD08;
    if (v175 != 0) {
        u64 v176 = self->mUnkCD8;
        u64 v177 = At<u64>((void*)v176, 0x0);
        ((void (*)(void*))v177)((u8*)self + 0xCD8);
    }
    u32 v178 = (u32)self->mUnkCD0;
    if (v178 != 0) {
        u64 v179 = self->mUnkC60;
        u64 v180 = At<u64>((void*)v179, 0x0);
        ((void (*)(void*))v180)((u8*)self + 0xC60);
    }
    self->mUnkB60 = (u8*)m434 + 0x10;
    u64 v181 = self->mUnkC38;
    u64 m460;
    if (v181 != 0) {
        self->mUnkC38 = 0x0;
        Fn_710016C33C(v181);
        Fn__ZdlPv(v181);
        m460 = m434;
    } else {
        m460 = m434;
    }
    u64 v182 = self->mUnkC30;
    if (v182 != 0) {
        self->mUnkC30 = 0x0;
        u64 v183 = At<u64>((void*)v182, 0x0);
        u64 v184 = At<u64>((void*)v183, 0x8);
        ((void (*)(u64))v184)(v182);
    }
    u32 v185 = (u32)self->mUnkC28;
    if (v185 != 0) {
        u64 v186 = self->mUnkBF8;
        u64 v187 = At<u64>((void*)v186, 0x0);
        ((void (*)(void*))v187)((u8*)self + 0xBF8);
    }
    u32 v188 = (u32)self->mUnkBF0;
    if (v188 != 0) {
        u64 v189 = self->mUnkB80;
        u64 v190 = At<u64>((void*)v189, 0x0);
        ((void (*)(void*))v190)((u8*)self + 0xB80);
    }
    self->mUnkA80 = (u8*)m460 + 0x10;
    u64 v191 = self->mUnkB58;
    u64 m486;
    if (v191 != 0) {
        self->mUnkB58 = 0x0;
        Fn_710016C33C(v191);
        Fn__ZdlPv(v191);
        m486 = m460;
    } else {
        m486 = m460;
    }
    u64 v192 = self->mUnkB50;
    if (v192 != 0) {
        self->mUnkB50 = 0x0;
        u64 v193 = At<u64>((void*)v192, 0x0);
        u64 v194 = At<u64>((void*)v193, 0x8);
        ((void (*)(u64))v194)(v192);
    }
    u32 v195 = (u32)self->mUnkB48;
    if (v195 != 0) {
        u64 v196 = self->mUnkB18;
        u64 v197 = At<u64>((void*)v196, 0x0);
        ((void (*)(void*))v197)((u8*)self + 0xB18);
    }
    u32 v198 = (u32)self->mUnkB10;
    if (v198 != 0) {
        u64 v199 = self->mUnkAA0;
        u64 v200 = At<u64>((void*)v199, 0x0);
        ((void (*)(void*))v200)((u8*)self + 0xAA0);
    }
    self->mUnk9A0 = (u8*)m486 + 0x10;
    u64 v201 = self->mUnkA78;
    u64 m512;
    if (v201 != 0) {
        self->mUnkA78 = 0x0;
        Fn_710016C33C(v201);
        Fn__ZdlPv(v201);
        m512 = m486;
    } else {
        m512 = m486;
    }
    u64 v202 = self->mUnkA70;
    if (v202 != 0) {
        self->mUnkA70 = 0x0;
        u64 v203 = At<u64>((void*)v202, 0x0);
        u64 v204 = At<u64>((void*)v203, 0x8);
        ((void (*)(u64))v204)(v202);
    }
    u32 v205 = (u32)self->mUnkA68;
    if (v205 != 0) {
        u64 v206 = self->mUnkA38;
        u64 v207 = At<u64>((void*)v206, 0x0);
        ((void (*)(void*))v207)((u8*)self + 0xA38);
    }
    u32 v208 = (u32)self->mUnkA30;
    if (v208 != 0) {
        u64 v209 = self->mUnk9C0;
        u64 v210 = At<u64>((void*)v209, 0x0);
        ((void (*)(void*))v210)((u8*)self + 0x9C0);
    }
    self->mUnk8C0 = (u8*)m512 + 0x10;
    u64 v211 = self->mUnk998;
    u64 m538;
    if (v211 != 0) {
        self->mUnk998 = 0x0;
        Fn_710016C33C(v211);
        Fn__ZdlPv(v211);
        m538 = m512;
    } else {
        m538 = m512;
    }
    u64 v212 = self->mUnk990;
    if (v212 != 0) {
        self->mUnk990 = 0x0;
        u64 v213 = At<u64>((void*)v212, 0x0);
        u64 v214 = At<u64>((void*)v213, 0x8);
        ((void (*)(u64))v214)(v212);
    }
    u32 v215 = (u32)self->mUnk988;
    if (v215 != 0) {
        u64 v216 = self->mUnk958;
        u64 v217 = At<u64>((void*)v216, 0x0);
        ((void (*)(void*))v217)((u8*)self + 0x958);
    }
    u32 v218 = (u32)self->mUnk950;
    if (v218 != 0) {
        u64 v219 = self->mUnk8E0;
        u64 v220 = At<u64>((void*)v219, 0x0);
        ((void (*)(void*))v220)((u8*)self + 0x8E0);
    }
    self->mUnk7E0 = (u8*)m538 + 0x10;
    u64 v221 = self->mUnk8B8;
    u64 m564;
    if (v221 != 0) {
        self->mUnk8B8 = 0x0;
        Fn_710016C33C(v221);
        Fn__ZdlPv(v221);
        m564 = m538;
    } else {
        m564 = m538;
    }
    u64 v222 = self->mUnk8B0;
    if (v222 != 0) {
        self->mUnk8B0 = 0x0;
        u64 v223 = At<u64>((void*)v222, 0x0);
        u64 v224 = At<u64>((void*)v223, 0x8);
        ((void (*)(u64))v224)(v222);
    }
    u32 v225 = (u32)self->mUnk8A8;
    if (v225 != 0) {
        u64 v226 = self->mUnk878;
        u64 v227 = At<u64>((void*)v226, 0x0);
        ((void (*)(void*))v227)((u8*)self + 0x878);
    }
    u32 v228 = (u32)self->mUnk870;
    if (v228 != 0) {
        u64 v229 = self->mUnk800;
        u64 v230 = At<u64>((void*)v229, 0x0);
        ((void (*)(void*))v230)((u8*)self + 0x800);
    }
    self->mUnk700 = (u8*)m564 + 0x10;
    u64 v231 = self->mUnk7D8;
    u64 m590;
    if (v231 != 0) {
        self->mUnk7D8 = 0x0;
        Fn_710016C33C(v231);
        Fn__ZdlPv(v231);
        m590 = m564;
    } else {
        m590 = m564;
    }
    u64 v232 = self->mUnk7D0;
    if (v232 != 0) {
        self->mUnk7D0 = 0x0;
        u64 v233 = At<u64>((void*)v232, 0x0);
        u64 v234 = At<u64>((void*)v233, 0x8);
        ((void (*)(u64))v234)(v232);
    }
    u32 v235 = (u32)self->mUnk7C8;
    if (v235 != 0) {
        u64 v236 = self->mUnk798;
        u64 v237 = At<u64>((void*)v236, 0x0);
        ((void (*)(void*))v237)((u8*)self + 0x798);
    }
    u32 v238 = (u32)self->mUnk790;
    if (v238 != 0) {
        u64 v239 = self->mUnk720;
        u64 v240 = At<u64>((void*)v239, 0x0);
        ((void (*)(void*))v240)((u8*)self + 0x720);
    }
    self->mUnk620 = (u8*)m590 + 0x10;
    u64 v241 = self->mUnk6F8;
    u64 m616;
    if (v241 != 0) {
        self->mUnk6F8 = 0x0;
        Fn_710016C33C(v241);
        Fn__ZdlPv(v241);
        m616 = m590;
    } else {
        m616 = m590;
    }
    u64 v242 = self->mUnk6F0;
    if (v242 != 0) {
        self->mUnk6F0 = 0x0;
        u64 v243 = At<u64>((void*)v242, 0x0);
        u64 v244 = At<u64>((void*)v243, 0x8);
        ((void (*)(u64))v244)(v242);
    }
    u32 v245 = (u32)self->mUnk6E8;
    if (v245 != 0) {
        u64 v246 = self->mUnk6B8;
        u64 v247 = At<u64>((void*)v246, 0x0);
        ((void (*)(void*))v247)((u8*)self + 0x6B8);
    }
    u32 v248 = (u32)self->mUnk6B0;
    if (v248 != 0) {
        u64 v249 = self->mUnk640;
        u64 v250 = At<u64>((void*)v249, 0x0);
        ((void (*)(void*))v250)((u8*)self + 0x640);
    }
    self->mUnk540 = (u8*)m616 + 0x10;
    u64 v251 = self->mUnk618;
    u64 m642;
    if (v251 != 0) {
        self->mUnk618 = 0x0;
        Fn_710016C33C(v251);
        Fn__ZdlPv(v251);
        m642 = m616;
    } else {
        m642 = m616;
    }
    u64 v252 = self->mUnk610;
    if (v252 != 0) {
        self->mUnk610 = 0x0;
        u64 v253 = At<u64>((void*)v252, 0x0);
        u64 v254 = At<u64>((void*)v253, 0x8);
        ((void (*)(u64))v254)(v252);
    }
    u32 v255 = (u32)self->mUnk608;
    if (v255 != 0) {
        u64 v256 = self->mUnk5D8;
        u64 v257 = At<u64>((void*)v256, 0x0);
        ((void (*)(void*))v257)((u8*)self + 0x5D8);
    }
    u32 v258 = (u32)self->mUnk5D0;
    if (v258 != 0) {
        u64 v259 = self->mUnk560;
        u64 v260 = At<u64>((void*)v259, 0x0);
        ((void (*)(void*))v260)((u8*)self + 0x560);
    }
    self->mUnk460 = (u8*)m642 + 0x10;
    u64 v261 = self->mUnk538;
    u64 m668;
    if (v261 != 0) {
        self->mUnk538 = 0x0;
        Fn_710016C33C(v261);
        Fn__ZdlPv(v261);
        m668 = m642;
    } else {
        m668 = m642;
    }
    u64 v262 = self->mUnk530;
    if (v262 != 0) {
        self->mUnk530 = 0x0;
        u64 v263 = At<u64>((void*)v262, 0x0);
        u64 v264 = At<u64>((void*)v263, 0x8);
        ((void (*)(u64))v264)(v262);
    }
    u32 v265 = (u32)self->mUnk528;
    if (v265 != 0) {
        u64 v266 = self->mUnk4F8;
        u64 v267 = At<u64>((void*)v266, 0x0);
        ((void (*)(void*))v267)((u8*)self + 0x4F8);
    }
    u32 v268 = (u32)self->mUnk4F0;
    if (v268 != 0) {
        u64 v269 = self->mUnk480;
        u64 v270 = At<u64>((void*)v269, 0x0);
        ((void (*)(void*))v270)((u8*)self + 0x480);
    }
    self->mUnk380 = (u8*)m668 + 0x10;
    u64 v271 = self->mUnk458;
    u64 m694;
    if (v271 != 0) {
        self->mUnk458 = 0x0;
        Fn_710016C33C(v271);
        Fn__ZdlPv(v271);
        m694 = m668;
    } else {
        m694 = m668;
    }
    u64 v272 = self->mUnk450;
    if (v272 != 0) {
        self->mUnk450 = 0x0;
        u64 v273 = At<u64>((void*)v272, 0x0);
        u64 v274 = At<u64>((void*)v273, 0x8);
        ((void (*)(u64))v274)(v272);
    }
    u32 v275 = (u32)self->mUnk448;
    if (v275 != 0) {
        u64 v276 = self->mUnk418;
        u64 v277 = At<u64>((void*)v276, 0x0);
        ((void (*)(void*))v277)((u8*)self + 0x418);
    }
    u32 v278 = (u32)self->mUnk410;
    if (v278 != 0) {
        u64 v279 = self->mUnk3A0;
        u64 v280 = At<u64>((void*)v279, 0x0);
        ((void (*)(void*))v280)((u8*)self + 0x3A0);
    }
    self->mUnk2A0 = (u8*)m694 + 0x10;
    u64 v281 = self->mUnk378;
    u64 m720;
    if (v281 != 0) {
        self->mUnk378 = 0x0;
        Fn_710016C33C(v281);
        Fn__ZdlPv(v281);
        m720 = m694;
    } else {
        m720 = m694;
    }
    u64 v282 = self->mUnk370;
    if (v282 != 0) {
        self->mUnk370 = 0x0;
        u64 v283 = At<u64>((void*)v282, 0x0);
        u64 v284 = At<u64>((void*)v283, 0x8);
        ((void (*)(u64))v284)(v282);
    }
    u32 v285 = (u32)self->mUnk368;
    if (v285 != 0) {
        u64 v286 = self->mUnk338;
        u64 v287 = At<u64>((void*)v286, 0x0);
        ((void (*)(void*))v287)((u8*)self + 0x338);
    }
    u32 v288 = (u32)self->mUnk330;
    if (v288 != 0) {
        u64 v289 = self->mUnk2C0;
        u64 v290 = At<u64>((void*)v289, 0x0);
        ((void (*)(void*))v290)((u8*)self + 0x2C0);
    }
    self->mUnk1C0 = (u8*)m720 + 0x10;
    u64 v291 = self->mUnk298;
    u64 m746;
    if (v291 != 0) {
        self->mUnk298 = 0x0;
        Fn_710016C33C(v291);
        Fn__ZdlPv(v291);
        m746 = m720;
    } else {
        m746 = m720;
    }
    u64 v292 = self->mUnk290;
    if (v292 != 0) {
        self->mUnk290 = 0x0;
        u64 v293 = At<u64>((void*)v292, 0x0);
        u64 v294 = At<u64>((void*)v293, 0x8);
        ((void (*)(u64))v294)(v292);
    }
    u32 v295 = (u32)self->mUnk288;
    if (v295 != 0) {
        u64 v296 = self->mUnk258;
        u64 v297 = At<u64>((void*)v296, 0x0);
        ((void (*)(void*))v297)((u8*)self + 0x258);
    }
    u32 v298 = (u32)self->mUnk250;
    if (v298 != 0) {
        u64 v299 = self->mUnk1E0;
        u64 v300 = At<u64>((void*)v299, 0x0);
        ((void (*)(void*))v300)((u8*)self + 0x1E0);
    }
    self->mUnkE0 = (u8*)m746 + 0x10;
    u64 v301 = self->mUnk1B8;
    u64 m772;
    if (v301 != 0) {
        self->mUnk1B8 = 0x0;
        Fn_710016C33C(v301);
        Fn__ZdlPv(v301);
        m772 = m746;
    } else {
        m772 = m746;
    }
    u64 v302 = self->mUnk1B0;
    if (v302 != 0) {
        self->mUnk1B0 = 0x0;
        u64 v303 = At<u64>((void*)v302, 0x0);
        u64 v304 = At<u64>((void*)v303, 0x8);
        ((void (*)(u64))v304)(v302);
    }
    u32 v305 = (u32)self->mUnk1A8;
    if (v305 != 0) {
        u64 v306 = self->mUnk178;
        u64 v307 = At<u64>((void*)v306, 0x0);
        ((void (*)(void*))v307)((u8*)self + 0x178);
    }
    u32 v308 = (u32)self->mUnk170;
    if (v308 != 0) {
        u64 v309 = self->mUnk100;
        u64 v310 = At<u64>((void*)v309, 0x0);
        ((void (*)(void*))v310)((u8*)self + 0x100);
    }
    u64 v311 = self->mUnkD8;
    self->mUnk00 = (u8*)m772 + 0x10;
    if (v311 != 0) {
        self->mUnkD8 = 0x0;
        Fn_710016C33C(v311);
        Fn__ZdlPv(v311);
    }
    u64 v312 = self->mUnkD0;
    u64 m802;
    if (v312 != 0) {
        self->mUnkD0 = 0x0;
        u64 v313 = At<u64>((void*)v312, 0x0);
        u64 v314 = At<u64>((void*)v313, 0x8);
        u64 r157 = ((u64 (*)(u64))v314)(v312);
        m802 = r157;
    } else {
        m802 = v312;
    }
    u32 v315 = (u32)self->mUnkC8;
    u64 m808;
    if (v315 != 0) {
        u64 v316 = self->mUnk98;
        u64 v317 = At<u64>((void*)v316, 0x0);
        u64 r158 = ((u64 (*)(void*))v317)((u8*)self + 0x98);
        m808 = r158;
    } else {
        m808 = m802;
    }
    u32 v318 = (u32)self->mUnk90;
    if (v318 != 0) {
        u64 v319 = self->mUnk20;
        u64 v320 = At<u64>((void*)v319, 0x0);
        return ((u64 (*)(void*, u64))v320)((u8*)self + 0x20, v320);
    } else {
        return m808;
    }
}
