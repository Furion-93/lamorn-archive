// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Result Fn_7100569364() __asm__("Fn_7100569364");
u64 Fn_7100A8C100(u64, u64) __asm__("Fn_7100A8C100");
u64 Fn_7100A8C1E4(u64, u64, void*, void*) __asm__("Fn_7100A8C1E4");
void Fn_PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");

struct ObjA8BF84 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 InitA8BF84(ObjA8BF84* self, u64 a1);

// 0x7100A8BF84
u64 InitA8BF84(ObjA8BF84* self, u64 a1) {
    alignas(16) u8 loc40[0xD0];
    alignas(8) u8 loc38[0x8];
    alignas(8) u8 loc30[0x8];
    alignas(8) u8 loc28[0x8];
    alignas(8) u8 loc20[0x8];
    alignas(8) u8 loc18[0x8];
    alignas(8) u8 loc10[0x8];
    alignas(8) u8 loc8[0x8];
    alignas(8) u8 loc0[0x8];
    Fn_PruneEntries406FE8(self);
    u64 v0 = self->mUnk20;
    u64 r1 = Fn_7100A8C100(v0, a1);
    u64 m0;
    if (r1 == 0) {
        m0 = r1;
    } else {
        new ((loc40 + 0x80)) Result(Fn_7100569364());
        new ((loc40 + 0x78)) Result(Fn_7100569364());
        new ((loc40 + 0x70)) Result(Fn_7100569364());
        new ((loc40 + 0x68)) Result(Fn_7100569364());
        new ((loc40 + 0x60)) Result(Fn_7100569364());
        new ((loc40 + 0x58)) Result(Fn_7100569364());
        new ((loc40 + 0x50)) Result(Fn_7100569364());
        new ((loc40 + 0x48)) Result(Fn_7100569364());
        u32 v1 = At<u32>(loc40, 0x80);
        u32 v2 = At<u32>(loc40, 0x84);
        At<u32>(loc40, 0x90) = v1;
        At<u32>(loc40, 0x94) = v2;
        u32 v3 = At<u32>(loc40, 0x78);
        u32 v4 = At<u32>(loc40, 0x7C);
        At<u32>(loc40, 0x98) = v3;
        At<u32>(loc40, 0x9C) = v4;
        u32 v5 = At<u32>(loc40, 0x70);
        u32 v6 = At<u32>(loc40, 0x74);
        At<u32>(loc40, 0xA0) = v5;
        At<u32>(loc40, 0xA4) = v6;
        u32 v7 = At<u32>(loc40, 0x68);
        u32 v8 = At<u32>(loc40, 0x6C);
        At<u32>(loc40, 0xA8) = v7;
        At<u32>(loc40, 0xAC) = v8;
        u32 v9 = At<u32>(loc40, 0x60);
        u32 v10 = At<u32>(loc40, 0x64);
        At<u32>(loc40, 0xB0) = v9;
        At<u32>(loc40, 0xB4) = v10;
        u32 v11 = At<u32>(loc40, 0x58);
        u32 v12 = At<u32>(loc40, 0x5C);
        At<u32>(loc40, 0xB8) = v11;
        At<u32>(loc40, 0xBC) = v12;
        u32 v13 = At<u32>(loc40, 0x50);
        u32 v14 = At<u32>(loc40, 0x54);
        At<u32>(loc40, 0xC0) = v13;
        At<u32>(loc40, 0xC4) = v14;
        u32 v15 = At<u32>(loc40, 0x48);
        u32 v16 = At<u32>(loc40, 0x4C);
        At<u32>(loc40, 0xC8) = v15;
        At<u32>(loc40, 0xCC) = v16;
        At<u32>(loc40, 0x88) = 0x155DBCAB;
        At<u32>(loc40, 0x8C) = 0x8;
        new ((loc38 + 0x0)) Result(Fn_7100569364());
        new ((loc30 + 0x0)) Result(Fn_7100569364());
        new ((loc28 + 0x0)) Result(Fn_7100569364());
        new ((loc20 + 0x0)) Result(Fn_7100569364());
        new ((loc18 + 0x0)) Result(Fn_7100569364());
        new ((loc10 + 0x0)) Result(Fn_7100569364());
        new ((loc8 + 0x0)) Result(Fn_7100569364());
        new ((loc0 + 0x0)) Result(Fn_7100569364());
        u32 v17 = At<u32>(loc38, 0x0);
        u32 v18 = At<u32>(loc38, 0x4);
        At<u32>(loc40, 0x8) = v17;
        At<u32>(loc40, 0xC) = v18;
        u32 v19 = At<u32>(loc30, 0x0);
        u32 v20 = At<u32>(loc30, 0x4);
        At<u32>(loc40, 0x10) = v19;
        At<u32>(loc40, 0x14) = v20;
        u32 v21 = At<u32>(loc28, 0x0);
        u32 v22 = At<u32>(loc28, 0x4);
        At<u32>(loc40, 0x18) = v21;
        At<u32>(loc40, 0x1C) = v22;
        u32 v23 = At<u32>(loc20, 0x0);
        u32 v24 = At<u32>(loc20, 0x4);
        At<u32>(loc40, 0x20) = v23;
        At<u32>(loc40, 0x24) = v24;
        u32 v25 = At<u32>(loc18, 0x0);
        u32 v26 = At<u32>(loc18, 0x4);
        At<u32>(loc40, 0x28) = v25;
        At<u32>(loc40, 0x2C) = v26;
        u32 v27 = At<u32>(loc10, 0x0);
        u32 v28 = At<u32>(loc10, 0x4);
        At<u32>(loc40, 0x30) = v27;
        At<u32>(loc40, 0x34) = v28;
        u32 v29 = At<u32>(loc8, 0x0);
        u32 v30 = At<u32>(loc8, 0x4);
        At<u32>(loc40, 0x38) = v29;
        At<u32>(loc40, 0x3C) = v30;
        u32 v31 = At<u32>(loc0, 0x0);
        u32 v32 = At<u32>(loc0, 0x4);
        At<u32>(loc40, 0x40) = v31;
        At<u32>(loc40, 0x44) = v32;
        At<u32>(loc40, 0x0) = 0x392C108F;
        At<u32>(loc40, 0x4) = 0x8;
        u64 r18 = Fn_7100A8C1E4(r1, a1, (loc40 + 0x88), (loc40 + 0x0));
        m0 = r18;
    }
    return m0;
}
