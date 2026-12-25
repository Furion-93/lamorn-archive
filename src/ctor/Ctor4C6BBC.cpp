// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101825008[] __asm__("g_7101825008") __attribute__((aligned(8)));

struct Obj4C6BBC {
    u8 mPad0[0x30];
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
    u64 v0 = self->mUnk30;
    u32 v1 = self->mUnk2F8;
    u32 t0 = (u32)(v1 & 0xFFFFFFFEu);
    u64 v2 = At<u64>((void*)v0, 0x30);
    u64 v3 = At<u64>((void*)v0, 0x38);
    self->mUnk280 = v2;
    self->mUnk288 = v3;
    u64 v4 = At<u64>((void*)v0, 0x50);
    u64 v5 = At<u64>((void*)v0, 0x58);
    self->mUnk290 = v4;
    self->mUnk298 = v5;
    u64 v6 = At<u64>((void*)v0, 0x40);
    u64 v7 = At<u64>((void*)v0, 0x48);
    self->mUnk2A0 = v6;
    self->mUnk2A8 = v7;
    u64 v8 = At<u64>((void*)v0, 0x60);
    u64 v9 = At<u64>((void*)v0, 0x68);
    self->mUnk2B0 = v8;
    self->mUnk2B8 = v9;
    u64 v10 = At<u64>((void*)v0, 0x70);
    u64 v11 = At<u64>((void*)v0, 0x78);
    self->mUnk2C0 = v10;
    self->mUnk2C8 = v11;
    u64 v12 = At<u64>((void*)v0, 0x94);
    u64 v13 = At<u64>((void*)v0, 0x8C);
    self->mUnk2D0 = v13;
    self->mUnk2D8 = v12;
    u32 v14 = At<u32>((void*)v0, 0x1E0);
    self->mUnk2E0 = v14;
    u32 v15 = At<u32>((void*)v0, 0x1E4);
    self->mUnk2E4 = v15;
    u32 v16 = At<u32>((void*)v0, 0x1E8);
    self->mUnk2E8 = v16;
    u64 v17 = At<u64>((void*)v0, 0x80);
    u32 v18 = At<u32>((void*)v0, 0x88);
    self->mUnk2F4 = v18;
    At<u64>(self, 0x2EC) = v17;
    u32 v19 = (u32)At<u8>((void*)v0, 0x220);
    self->mUnk334 = (u8)v19;
    u32 v20 = At<u32>((void*)v0, 0x1C0);
    u32 v21 = At<u32>((void*)v0, 0x1C4);
    u32 v22 = (u32)At<u8>((void*)v0, 0x20C);
    u32 t1 = (u32)(t0 | v22);
    u32 t2 = (u32)((v20 == 0x2u) ? 1 : 0);
    self->mUnk2F8 = t1;
    u32 t3 = (u32)(t1 & 0xFFFFFE01u);
    u32 t4 = (u32)((v20 == 0x1u) ? 1 : 0);
    u32 v23 = (u32)At<u8>((void*)v0, 0x20D);
    u32 t5 = (u32)((v20 == 0x0u) ? 1 : 0);
    u32 t6 = (u32)(t5 << 2);
    u32 t7 = (u32)((v21 == 0x3u) ? 1 : 0);
    u32 t8 = (u32)(t6 | (t4 << 3));
    u32 t9 = (u32)((v21 == 0x2u) ? 1 : 0);
    u32 t10 = (u32)((v21 == 0x1u) ? 1 : 0);
    u32 t11 = (u32)(t8 | (t2 << 4));
    u32 t12 = (u32)((v21 == 0x0u) ? 1 : 0);
    u32 t13 = (u32)(t11 | (t12 << 5));
    u32 t14 = (u32)(t13 | (t10 << 6));
    u32 t15 = (u32)(t14 | (t9 << 7));
    u32 t16 = (u32)(t15 | (t7 << 8));
    u32 t17 = (u32)(t16 | t3);
    u32 t18 = (u32)(t17 | (v23 << 1));
    self->mUnk2F8 = t18;
    u32 t19 = (u32)(t18 & 0xFFFFFDFFu);
    u32 v24 = (u32)At<u8>((void*)v0, 0x214);
    u32 t20 = (u32)(t19 | (v24 << 9));
    self->mUnk2F8 = t20;
    u32 t21 = (u32)(t20 & 0xFFFFFBFFu);
    u32 v25 = (u32)At<u8>((void*)v0, 0x215);
    u32 t22 = (u32)(t21 | (v25 << 10));
    self->mUnk2F8 = t22;
    u32 t23 = (u32)(t22 & 0xFFFFF7FFu);
    u32 v26 = (u32)At<u8>((void*)v0, 0x216);
    u32 t24 = (u32)(t23 | (v26 << 11));
    self->mUnk2F8 = t24;
    u32 t25 = (u32)(t24 & 0xFFFFDFFFu);
    u32 v27 = (u32)At<u8>((void*)v0, 0x217);
    u32 t26 = (u32)(t25 | (v27 << 13));
    self->mUnk2F8 = t26;
    u32 t27 = (u32)(t26 & 0xFFFFBFFFu);
    u32 v28 = (u32)At<u8>((void*)v0, 0x218);
    u32 t28 = (u32)(t27 | (v28 << 14));
    self->mUnk2F8 = t28;
    u32 t29 = (u32)(t28 & 0xFFF7FFFFu);
    u32 v29 = (u32)At<u8>((void*)v0, 0x21C);
    u32 t30 = (u32)(t29 | (v29 << 19));
    self->mUnk2F8 = t30;
    u32 t31 = (u32)(t30 & 0xFFFF7FFFu);
    u32 v30 = (u32)At<u8>((void*)v0, 0x219);
    u32 t32 = (u32)(t31 | (v30 << 15));
    self->mUnk2F8 = t32;
    u32 t33 = (u32)(t32 & 0xFFF8FFFFu);
    u32 v31 = (u32)At<u8>((void*)v0, 0x21A);
    u32 t34 = (u32)(t33 | (v31 << 16));
    u32 t35 = (u32)(t34 | 0x40000u);
    self->mUnk2F8 = t35;
    u32 t36 = (u32)(t35 & 0xFFCDFFFFu);
    u32 v32 = (u32)At<u8>((void*)v0, 0x21D);
    u32 t37 = (u32)(t36 | (v32 << 20));
    u32 t38 = (u32)(t37 | 0x200000u);
    self->mUnk2F8 = t38;
    u32 t39 = (u32)(t38 & 0xFFBFFFFFu);
    u32 v33 = (u32)At<u8>((void*)v0, 0x21E);
    u32 t40 = (u32)(t39 | (v33 << 22));
    self->mUnk2F8 = t40;
    u32 t41 = (u32)(t40 & 0xF87FFFFFu);
    u32 v34 = (u32)At<u8>((void*)v0, 0x21B);
    u32 t42 = (u32)(t41 | (v34 << 23));
    u32 v35 = At<u32>(G_7101825008, 0);
    u32 t43 = (u32)(((u32)(v35 + 0x1u) != 0) ? v35 : 0x0u + 1);
    u64 t44 = (u64)(0x9FEull >> ((u64)t43 & 63));
    u32 t45 = (u32)(((u64)(t44 & 0x1ull) == 0) ? 0x4000000u : 0x6000000u);
    u32 t46 = (u32)(t45 | t42);
    self->mUnk2F8 = t46;
    u32 t47 = (u32)(t46 & 0xF6FDFFFFu);
    u32 v36 = (u32)At<u8>((void*)v0, 0x21F);
    u32 t48 = (u32)(t47 | (v36 << 27));
    self->mUnk2F8 = t48;
    u32 t49 = (u32)(t48 & 0xEFFFFFFFu);
    u32 v37 = (u32)At<u8>((void*)v0, 0x210);
    u32 t50 = (u32)(t49 | (v37 << 28));
    self->mUnk2F8 = t50;
    u32 t51 = (u32)(t50 & 0xDFFFFFFFu);
    u32 v38 = (u32)At<u8>((void*)v0, 0x211);
    u32 t52 = (u32)(t51 | (v38 << 29));
    self->mUnk2F8 = t52;
}
