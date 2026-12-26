// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 gBuildKind[] __asm__("g_7101825008") __attribute__((aligned(8)));

struct Obj4C6BBC {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x248];
    u64 mUnk280;  // 0x280
    u64 mUnk288;  // 0x288
    u64 mUnk290;  // 0x290
    u64 mUnk298;  // 0x298
    u64 mUnk2A0;  // 0x2A0
    u64 mUnk2A8;  // 0x2A8
    u64 mUnk2B0;  // 0x2B0
    u64 mUnk2B8;  // 0x2B8
    u64 mUnk2C0;  // 0x2C0
    u64 mUnk2C8;  // 0x2C8
    u64 mUnk2D0;  // 0x2D0
    u64 mUnk2D8;  // 0x2D8
    u32 mUnk2E0;  // 0x2E0
    u32 mUnk2E4;  // 0x2E4
    u32 mUnk2E8;  // 0x2E8
    u8 mPad2EC[0x8];
    u32 mUnk2F4;  // 0x2F4
    u32 mUnk2F8;  // 0x2F8
    u8 mPad2FC[0x38];
    u8 mUnk334;  // 0x334
};

void Init4C6BBC(Obj4C6BBC* self);

// 0x71004C6BBC
void Init4C6BBC(Obj4C6BBC* self) {
    u8* v0 = (u8*)self->mUnk30;
    u32 t0 = self->mUnk2F8 & 0xFFFFFFFEu;
    u64 v2 = At<u64>(v0, 0x30);
    u64 v3 = At<u64>(v0, 0x38);
    self->mUnk280 = v2;
    self->mUnk288 = v3;
    u64 v4 = At<u64>(v0, 0x50);
    u64 v5 = At<u64>(v0, 0x58);
    self->mUnk290 = v4;
    self->mUnk298 = v5;
    u64 v6 = At<u64>(v0, 0x40);
    u64 v7 = At<u64>(v0, 0x48);
    self->mUnk2A0 = v6;
    self->mUnk2A8 = v7;
    u64 v8 = At<u64>(v0, 0x60);
    u64 v9 = At<u64>(v0, 0x68);
    self->mUnk2B0 = v8;
    self->mUnk2B8 = v9;
    u64 v10 = At<u64>(v0, 0x70);
    u64 v11 = At<u64>(v0, 0x78);
    self->mUnk2C0 = v10;
    self->mUnk2C8 = v11;
    u64 v12 = At<u64>(v0, 0x94);
    self->mUnk2D0 = At<u64>(v0, 0x8C);
    self->mUnk2D8 = v12;
    self->mUnk2E0 = At<u32>(v0, 0x1E0);
    self->mUnk2E4 = At<u32>(v0, 0x1E4);
    self->mUnk2E8 = At<u32>(v0, 0x1E8);
    u64 v17 = At<u64>(v0, 0x80);
    self->mUnk2F4 = At<u32>(v0, 0x88);
    At<u64>(self, 0x2EC) = v17;
    self->mUnk334 = (u8)At<u8>(v0, 0x220);
    u32 v20 = At<u32>(v0, 0x1C0);
    u32 v21 = At<u32>(v0, 0x1C4);
    u32 v22 = At<u8>(v0, 0x20C);
    u32 t1 = t0 | v22;
    u32 t2 = v20 == 2;
    self->mUnk2F8 = t1;
    u32 t3 = t1 & 0xFFFFFE01u;
    u32 t4 = v20 == 1;
    u32 v23 = At<u8>(v0, 0x20D);
    u32 t6 = (v20 == 0) << 2;
    u32 t7 = v21 == 3;
    u32 t15 = ((((t6 | (t4 << 3)) | (t2 << 4)) | ((v21 == 0) << 5)) | ((v21 == 1) << 6)) | ((v21 == 2) << 7);
    u32 t18 = ((t15 | (t7 << 8)) | t3) | (v23 << 1);
    self->mUnk2F8 = t18;
    u32 t19 = t18 & 0xFFFFFDFFu;
    u32 v24 = At<u8>(v0, 0x214);
    u32 t20 = t19 | (v24 << 9);
    self->mUnk2F8 = t20;
    u32 v25 = At<u8>(v0, 0x215);
    u32 t22 = (t20 & 0xFFFFFBFFu) | (v25 << 10);
    self->mUnk2F8 = t22;
    u32 t23 = t22 & 0xFFFFF7FFu;
    u32 v26 = At<u8>(v0, 0x216);
    u32 t24 = t23 | (v26 << 11);
    self->mUnk2F8 = t24;
    u32 v27 = At<u8>(v0, 0x217);
    u32 t26 = (t24 & 0xFFFFDFFFu) | (v27 << 13);
    self->mUnk2F8 = t26;
    u32 t27 = t26 & 0xFFFFBFFFu;
    u32 v28 = At<u8>(v0, 0x218);
    u32 t28 = t27 | (v28 << 14);
    self->mUnk2F8 = t28;
    u32 v29 = At<u8>(v0, 0x21C);
    u32 t30 = (t28 & 0xFFF7FFFFu) | (v29 << 19);
    self->mUnk2F8 = t30;
    u32 t31 = t30 & 0xFFFF7FFFu;
    u32 v30 = At<u8>(v0, 0x219);
    u32 t32 = t31 | (v30 << 15);
    self->mUnk2F8 = t32;
    u32 v31 = At<u8>(v0, 0x21A);
    u32 t35 = ((t32 & 0xFFF8FFFFu) | (v31 << 16)) | 0x40000u;
    self->mUnk2F8 = t35;
    u32 t36 = t35 & 0xFFCDFFFFu;
    u32 v32 = At<u8>(v0, 0x21D);
    u32 t38 = (t36 | (v32 << 20)) | 0x200000u;
    self->mUnk2F8 = t38;
    u32 t39 = t38 & 0xFFBFFFFFu;
    u32 v33 = At<u8>(v0, 0x21E);
    u32 t40 = t39 | (v33 << 22);
    self->mUnk2F8 = t40;
    u32 v34 = At<u8>(v0, 0x21B);
    u32 t42 = (t40 & 0xF87FFFFFu) | (v34 << 23);
    u32 v35 = At<u32>(gBuildKind, 0);
    u32 t43 = (u32)(((u32)(v35 + 1) != 0) ? v35 : 0 + 1);
    u64 t44 = (u64)(0x9FEull >> ((u64)t43 & 63));
    u32 t45 = (u32)(((u64)(t44 & 1) == 0) ? 0x4000000u : 0x6000000u);
    u32 t46 = t45 | t42;
    self->mUnk2F8 = t46;
    u32 t47 = t46 & 0xF6FDFFFFu;
    u32 v36 = At<u8>(v0, 0x21F);
    u32 t48 = t47 | (v36 << 27);
    self->mUnk2F8 = t48;
    u32 v37 = At<u8>(v0, 0x210);
    u32 t50 = (t48 & 0xEFFFFFFFu) | (v37 << 28);
    self->mUnk2F8 = t50;
    u32 t51 = t50 & 0xDFFFFFFFu;
    u32 v38 = At<u8>(v0, 0x211);
    self->mUnk2F8 = t51 | (v38 << 29);
}
