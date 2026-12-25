// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

u64 Fn_710095D1F0(u64) __asm__("Fn_710095D1F0");
void Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj95CFB8 {
    u8 mPad0[0x90];
    u64 mUnk90;  // 0x90
    u8 mPad98[0x50];
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x50];
    u64 mUnk140;  // 0x140
    u8 mPad148[0x50];
    u64 mUnk198;  // 0x198
    u8 mPad1A0[0x50];
    u64 mUnk1F0;  // 0x1F0
    u8 mPad1F8[0x50];
    u64 mUnk248;  // 0x248
    u8 mPad250[0x50];
    u64 mUnk2A0;  // 0x2A0
    u8 mPad2A8[0x50];
    u64 mUnk2F8;  // 0x2F8
    u8 mPad300[0x50];
    u64 mUnk350;  // 0x350
    u8 mPad358[0x50];
    u64 mUnk3A8;  // 0x3A8
    u8 mPad3B0[0x50];
    u64 mUnk400;  // 0x400
    u8 mPad408[0x50];
    u64 mUnk458;  // 0x458
    u8 mPad460[0x50];
    u64 mUnk4B0;  // 0x4B0
    u8 mPad4B8[0x50];
    u64 mUnk508;  // 0x508
    u8 mPad510[0x50];
    u64 mUnk560;  // 0x560
    u8 mPad568[0x50];
    u64 mUnk5B8;  // 0x5B8
    u8 mPad5C0[0x50];
    u64 mUnk610;  // 0x610
    u8 mPad618[0x50];
    u64 mUnk668;  // 0x668
    u8 mPad670[0x50];
    u64 mUnk6C0;  // 0x6C0
    u8 mPad6C8[0x50];
    u64 mUnk718;  // 0x718
    u8 mPad720[0x50];
    u64 mUnk770;  // 0x770
    u8 mPad778[0x50];
    u64 mUnk7C8;  // 0x7C8
    u8 mPad7D0[0x50];
    u64 mUnk820;  // 0x820
    u8 mPad828[0x50];
    u64 mUnk878;  // 0x878
    u8 mPad880[0x50];
    u64 mUnk8D0;  // 0x8D0
    u8 mPad8D8[0x50];
    u64 mUnk928;  // 0x928
    u8 mPad930[0x50];
    u64 mUnk980;  // 0x980
    u8 mPad988[0x50];
    u64 mUnk9D8;  // 0x9D8
    u8 mPad9E0[0x50];
    u64 mUnkA30;  // 0xA30
    u8 mPadA38[0x50];
    u64 mUnkA88;  // 0xA88
    u8 mPadA90[0x50];
    u64 mUnkAE0;  // 0xAE0
    u8 mPadAE8[0x50];
    u64 mUnkB38;  // 0xB38
    u8 mPadB40[0x208];
    u64 mUnkD48;  // 0xD48
};

u64 Fn_710095CFB8(Obj95CFB8* self) __asm__("Fn_710095CFB8");

// 0x710095CFB8
u64 Fn_710095CFB8(Obj95CFB8* self) {
    u64 v0 = self->mUnkD48;
    Fn_Free(v0);
    u64 v1 = self->mUnkB38;
    if (!(v1 == 0)) {
        self->mUnkB38 = 0x0;
        Fn_710095D1F0(v1);
    }
    u64 v2 = self->mUnkAE0;
    if (!(v2 == 0)) {
        self->mUnkAE0 = 0x0;
        Fn_710095D1F0(v2);
    }
    u64 v3 = self->mUnkA88;
    if (!(v3 == 0)) {
        self->mUnkA88 = 0x0;
        Fn_710095D1F0(v3);
    }
    u64 v4 = self->mUnkA30;
    if (!(v4 == 0)) {
        self->mUnkA30 = 0x0;
        Fn_710095D1F0(v4);
    }
    u64 v5 = self->mUnk9D8;
    if (!(v5 == 0)) {
        self->mUnk9D8 = 0x0;
        Fn_710095D1F0(v5);
    }
    u64 v6 = self->mUnk980;
    if (!(v6 == 0)) {
        self->mUnk980 = 0x0;
        Fn_710095D1F0(v6);
    }
    u64 v7 = self->mUnk928;
    if (!(v7 == 0)) {
        self->mUnk928 = 0x0;
        Fn_710095D1F0(v7);
    }
    u64 v8 = self->mUnk8D0;
    if (!(v8 == 0)) {
        self->mUnk8D0 = 0x0;
        Fn_710095D1F0(v8);
    }
    u64 v9 = self->mUnk878;
    if (!(v9 == 0)) {
        self->mUnk878 = 0x0;
        Fn_710095D1F0(v9);
    }
    u64 v10 = self->mUnk820;
    if (!(v10 == 0)) {
        self->mUnk820 = 0x0;
        Fn_710095D1F0(v10);
    }
    u64 v11 = self->mUnk7C8;
    if (!(v11 == 0)) {
        self->mUnk7C8 = 0x0;
        Fn_710095D1F0(v11);
    }
    u64 v12 = self->mUnk770;
    if (!(v12 == 0)) {
        self->mUnk770 = 0x0;
        Fn_710095D1F0(v12);
    }
    u64 v13 = self->mUnk718;
    if (!(v13 == 0)) {
        self->mUnk718 = 0x0;
        Fn_710095D1F0(v13);
    }
    u64 v14 = self->mUnk6C0;
    if (!(v14 == 0)) {
        self->mUnk6C0 = 0x0;
        Fn_710095D1F0(v14);
    }
    u64 v15 = self->mUnk668;
    if (!(v15 == 0)) {
        self->mUnk668 = 0x0;
        Fn_710095D1F0(v15);
    }
    u64 v16 = self->mUnk610;
    if (!(v16 == 0)) {
        self->mUnk610 = 0x0;
        Fn_710095D1F0(v16);
    }
    u64 v17 = self->mUnk5B8;
    if (!(v17 == 0)) {
        self->mUnk5B8 = 0x0;
        Fn_710095D1F0(v17);
    }
    u64 v18 = self->mUnk560;
    if (!(v18 == 0)) {
        self->mUnk560 = 0x0;
        Fn_710095D1F0(v18);
    }
    u64 v19 = self->mUnk508;
    if (!(v19 == 0)) {
        self->mUnk508 = 0x0;
        Fn_710095D1F0(v19);
    }
    u64 v20 = self->mUnk4B0;
    if (!(v20 == 0)) {
        self->mUnk4B0 = 0x0;
        Fn_710095D1F0(v20);
    }
    u64 v21 = self->mUnk458;
    if (!(v21 == 0)) {
        self->mUnk458 = 0x0;
        Fn_710095D1F0(v21);
    }
    u64 v22 = self->mUnk400;
    if (!(v22 == 0)) {
        self->mUnk400 = 0x0;
        Fn_710095D1F0(v22);
    }
    u64 v23 = self->mUnk3A8;
    if (!(v23 == 0)) {
        self->mUnk3A8 = 0x0;
        Fn_710095D1F0(v23);
    }
    u64 v24 = self->mUnk350;
    if (!(v24 == 0)) {
        self->mUnk350 = 0x0;
        Fn_710095D1F0(v24);
    }
    u64 v25 = self->mUnk2F8;
    if (!(v25 == 0)) {
        self->mUnk2F8 = 0x0;
        Fn_710095D1F0(v25);
    }
    u64 v26 = self->mUnk2A0;
    if (!(v26 == 0)) {
        self->mUnk2A0 = 0x0;
        Fn_710095D1F0(v26);
    }
    u64 v27 = self->mUnk248;
    if (!(v27 == 0)) {
        self->mUnk248 = 0x0;
        Fn_710095D1F0(v27);
    }
    u64 v28 = self->mUnk1F0;
    if (!(v28 == 0)) {
        self->mUnk1F0 = 0x0;
        Fn_710095D1F0(v28);
    }
    u64 v29 = self->mUnk198;
    if (!(v29 == 0)) {
        self->mUnk198 = 0x0;
        Fn_710095D1F0(v29);
    }
    u64 v30 = self->mUnk140;
    if (!(v30 == 0)) {
        self->mUnk140 = 0x0;
        Fn_710095D1F0(v30);
    }
    u64 v31 = self->mUnkE8;
    if (!(v31 == 0)) {
        self->mUnkE8 = 0x0;
        Fn_710095D1F0(v31);
    }
    u64 v32 = self->mUnk90;
    if (v32 != 0) {
        self->mUnk90 = 0x0;  // cold
        return Fn_710095D1F0(v32);  // cold
    } else {
        return v32;
    }
}
