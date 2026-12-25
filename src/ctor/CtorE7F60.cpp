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

extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern u8 G_71013C2D38[] __asm__("g_71013C2D38");
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern ENGINE_API u8 G_710182EFA0[] __asm__("g_710182EFA0");
extern u8 G_710182EFB0[] __asm__("g_710182EFB0") __attribute__((aligned(8)));
u64 Fn_InitE8530(u64, u64, void*, void*) __asm__("_Z9InitE8530P8ObjE8530mmmf");
void Fn_InitE96EC(void*, u64) __asm__("_Z9InitE96ECP8ObjE96ECm");
u64 Fn_RenderDrawContext_ApplyStates(void*, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");

struct ObjE7F60 {
    u8 mData[1];
};

void InitE7F60(ObjE7F60* self, u64 a1, u8* a2, u8* a3, u8* a4);

// 0x71000E7F60
void InitE7F60(ObjE7F60* self, u64 a1, u8* a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0x120];
    u32 v0 = (u32)At<u8>(a3, 0x168);
    u32 v1 = (u32)At<u8>(a3, 0x148);
    u64 v2 = At<u64>(a3, 0x160);
    u32 m3;
    if (((v0 != 0x0u) ? v1 != 0x0u : 0) ? v2 == 0x0ull : 1) {
        u64 v3 = At<u64>(a3, 0x38);
        u64 v4 = At<u64>((void*)v3, 0xF0);
        u32 v5 = At<u32>((void*)v4, 0x34);
        m3 = v5;
    } else {
        u32 v6 = At<u32>((void*)v2, 0x2C);
        u32 m1;
        if ((u32)(v6 + 0x1u) != 0) {
            m1 = v6;
        } else {
            u64 v7 = At<u64>(a3, 0x38);
            u64 v8 = At<u64>((void*)v7, 0xF0);
            u32 v9 = At<u32>((void*)v8, 0x34);
            m1 = v9;
        }
        m3 = m1;
    }
    u64 m16;
    if (m3 > 0xDu) {
        Fn_InitE96EC(self, 0x4);
        u64 v10 = At<u64>(a4, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x18);
        new ((frame + 0xC)) Result(((Result (*)(void*))v11)(a4));
        u64 r2 = Fn_InitE8530(a1, 0x1, (frame + 0xC), (u8*)a2 + 0x8);
        m16 = r2;
    } else {
        u64 m8;
        switch (m3) {
        case 2:
            {
                At<u16>(frame, 0x41) = 0xFFFF;
                At<u8>(frame, 0x40) = 0x0;
                At<u16>(frame, 0xAC) = 0xFF0F;
                At<u32>(frame, 0xF4) = 0x1;
                u64 v12 = At<u64>(G_71013C2D30, 0);
                u64 v13 = At<u64>(G_71013C2D38, 0);
                At<u64>(frame, 0x20) = 0x0;
                At<u64>(frame, 0x28) = 0x0;
                At<u16>(frame, 0x10) = 0x2;
                At<u8>(frame, 0x43) = 0x0;
                At<u32>(frame, 0xB0) = 0x0;
                At<u64>(frame, 0xF8) = v12;
                At<u64>(frame, 0x100) = v13;
                At<u64>(frame, 0x108) = 0x3F800000;
                u32 v14 = At<u32>(G_7101825398, 0);
                At<u32>(frame, 0x110) = v14;
                At<u64>(frame, 0x30) = 0x0;
                At<u64>(frame, 0x38) = 0x0;
                u32 v15 = At<u32>(G_710182EFB0, 0);
                At<u32>(frame, 0x114) = v15;
                At<u64>(frame, 0x118) = 0x3F80000000000000;
                At<u64>(frame, 0x14) = 0x400000001;
                At<u64>(frame, 0x4C) = 0x2;
                At<u32>(frame, 0x1C) = 0x0;
                At<u64>(frame, 0x5C) = 0x100000000;
                u64 v16 = At<u64>(G_710182EFA0, 0);
                u64 v17 = At<u64>(G_710182EFA0, 0x8);
                At<u64>(frame, 0x68) = v16;
                At<u64>(frame, 0x70) = v17;
                At<u32>(frame, 0xC) = 0x9;
                At<u64>(frame, 0x44) = 0x1FFFFFFFF;
                At<u64>(frame, 0x54) = 0x700000006;
                At<u32>(frame, 0x64) = 0x7;
                At<u32>(frame, 0x78) = 0xFFFFFFFF;
                Fn_RenderDrawContext_ApplyStates(self, (frame + 0xC));
                u64 v18 = At<u64>(a4, 0x0);
                u64 v19 = At<u64>((void*)v18, 0x18);
                new ((frame + 0xC)) Result(((Result (*)(void*))v19)(a4));
                u64 r5 = Fn_InitE8530(a1, 0x1, (frame + 0xC), (u8*)a2 + 0x8);
                m8 = r5;
            }
            break;
        case 6:
            {
                At<u8>(frame, 0x40) = 0x0;
                u64 v20 = At<u64>(G_71013C2D30, 0);
                u64 v21 = At<u64>(G_71013C2D38, 0);
                At<u16>(frame, 0x10) = 0x2;
                At<u16>(frame, 0x41) = 0xFFFF;
                At<u16>(frame, 0xAC) = 0xFF0F;
                At<u64>(frame, 0x20) = 0x0;
                At<u64>(frame, 0x28) = 0x0;
                At<u8>(frame, 0x43) = 0x0;
                At<u64>(frame, 0x100) = v21;
                At<u64>(frame, 0xF8) = v20;
                At<u64>(frame, 0x108) = 0x3F800000;
                u32 v22 = At<u32>(G_7101825398, 0);
                At<u32>(frame, 0xB0) = 0x0;
                At<u32>(frame, 0xF4) = 0x1;
                At<u32>(frame, 0x110) = v22;
                u32 v23 = At<u32>(G_710182EFB0, 0);
                At<u32>(frame, 0x114) = v23;
                At<u64>(frame, 0x30) = 0x0;
                At<u64>(frame, 0x38) = 0x0;
                At<u64>(frame, 0x118) = 0x3F80000000000000;
                At<u64>(frame, 0x14) = 0x400000001;
                At<u32>(frame, 0x1C) = 0x0;
                At<u32>(frame, 0x64) = 0x1;
                u64 v24 = At<u64>(G_710182EFA0, 0);
                u64 v25 = At<u64>(G_710182EFA0, 0x8);
                At<u64>(frame, 0x68) = v24;
                At<u64>(frame, 0x70) = v25;
                At<u32>(frame, 0xC) = 0x9;
                At<u64>(frame, 0x4C) = 0x6;
                At<u64>(frame, 0x44) = 0x1FFFFFFFF;
                At<u64>(frame, 0x5C) = 0x100000000;
                At<u64>(frame, 0x54) = 0x100000006;
                At<u32>(frame, 0x78) = 0xFFFFFFFF;
                Fn_RenderDrawContext_ApplyStates(self, (frame + 0xC));
                u64 v26 = At<u64>(a4, 0x0);
                u64 v27 = At<u64>((void*)v26, 0x18);
                new ((frame + 0xC)) Result(((Result (*)(void*))v27)(a4));
                u64 r8 = Fn_InitE8530(a1, 0x3, (frame + 0xC), (u8*)a2 + 0x8);
                m8 = r8;
            }
            break;
        case 0:
            {
                u64 v28 = At<u64>(a2, 0x408);
                u32 v29 = At<u32>((void*)v28, 0x0);
                At<u16>(frame, 0x41) = 0xFFFF;
                At<u16>(frame, 0xAC) = 0xFF0F;
                At<u16>(frame, 0x10) = 0x2;
                At<u8>(frame, 0x40) = 0x0;
                At<u64>(frame, 0x20) = 0x0;
                At<u64>(frame, 0x28) = 0x0;
                u32 t0 = (u32)(0x1u & ~ (v29 >> 6));
                u64 v30 = At<u64>(G_71013C2D30, 0);
                u64 v31 = At<u64>(G_71013C2D38, 0);
                At<u8>(frame, 0x43) = 0x0;
                At<u64>(frame, 0x30) = 0x0;
                At<u64>(frame, 0x38) = 0x0;
                At<u32>(frame, 0xB0) = 0x0;
                At<u32>(frame, 0xF4) = 0x1;
                At<u64>(frame, 0x100) = v31;
                At<u64>(frame, 0xF8) = v30;
                At<u64>(frame, 0x108) = 0x3F800000;
                u32 v32 = At<u32>(G_7101825398, 0);
                At<u32>(frame, 0x1C) = t0;
                At<u32>(frame, 0x110) = v32;
                u32 v33 = At<u32>(G_710182EFB0, 0);
                At<u32>(frame, 0x114) = v33;
                At<u64>(frame, 0x118) = 0x3F80000000000000;
                At<u64>(frame, 0x14) = 0x400000001;
                At<u64>(frame, 0x4C) = 0x0;
                At<u64>(frame, 0x54) = 0x1;
                At<u32>(frame, 0x64) = 0x0;
                u64 v34 = At<u64>(G_710182EFA0, 0);
                u64 v35 = At<u64>(G_710182EFA0, 0x8);
                At<u64>(frame, 0x68) = v34;
                At<u64>(frame, 0x70) = v35;
                At<u32>(frame, 0xC) = 0x9;
                At<u64>(frame, 0x5C) = 0x100000000;
                At<u32>(frame, 0x78) = 0xFFFFFFFF;
                At<u32>(frame, 0x44) = 0xFFFFFFFF;
                At<u32>(frame, 0x48) = 0x1;
                u64 r9 = Fn_RenderDrawContext_ApplyStates(self, (frame + 0xC));
                m8 = r9;
            }
            break;
        case 1:
            {
                At<u8>(frame, 0x40) = 0x0;
                u64 v36 = At<u64>(G_71013C2D30, 0);
                u64 v37 = At<u64>(G_71013C2D38, 0);
                At<u16>(frame, 0x10) = 0x2;
                At<u16>(frame, 0x41) = 0xFFFF;
                At<u16>(frame, 0xAC) = 0xFF0F;
                At<u64>(frame, 0x20) = 0x0;
                At<u64>(frame, 0x28) = 0x0;
                At<u8>(frame, 0x43) = 0x0;
                At<u64>(frame, 0x100) = v37;
                At<u64>(frame, 0xF8) = v36;
                At<u64>(frame, 0x108) = 0x3F800000;
                u32 v38 = At<u32>(G_7101825398, 0);
                At<u32>(frame, 0xB0) = 0x0;
                At<u32>(frame, 0xF4) = 0x1;
                At<u32>(frame, 0x1C) = 0x0;
                At<u32>(frame, 0x110) = v38;
                u32 v39 = At<u32>(G_710182EFB0, 0);
                At<u32>(frame, 0x114) = v39;
                At<u64>(frame, 0x30) = 0x0;
                At<u64>(frame, 0x38) = 0x0;
                At<u64>(frame, 0x118) = 0x3F80000000000000;
                At<u64>(frame, 0x14) = 0x400000001;
                At<u64>(frame, 0x4C) = 0x1;
                At<u64>(frame, 0x5C) = 0x0;
                At<u32>(frame, 0x64) = 0x1;
                u64 v40 = At<u64>(G_710182EFA0, 0);
                u64 v41 = At<u64>(G_710182EFA0, 0x8);
                At<u64>(frame, 0x68) = v40;
                At<u64>(frame, 0x70) = v41;
                At<u32>(frame, 0xC) = 0x9;
                At<u64>(frame, 0x44) = 0x1FFFFFFFF;
                At<u64>(frame, 0x54) = 0x100000001;
                At<u32>(frame, 0x78) = 0xFFFFFFFF;
                Fn_RenderDrawContext_ApplyStates(self, (frame + 0xC));
                u64 v42 = At<u64>(a4, 0x0);
                u64 v43 = At<u64>((void*)v42, 0x18);
                new ((frame + 0xC)) Result(((Result (*)(void*))v43)(a4));
                u64 r12 = Fn_InitE8530(a1, 0x3, (frame + 0xC), (u8*)a2 + 0x8);
                m8 = r12;
            }
            break;
        case 3:
        case 4:
        case 5:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
            {
                Fn_InitE96EC(self, 0x4);
                u64 v44 = At<u64>(a4, 0x0);
                u64 v45 = At<u64>((void*)v44, 0x18);
                new ((frame + 0xC)) Result(((Result (*)(void*))v45)(a4));
                u64 r15 = Fn_InitE8530(a1, 0x1, (frame + 0xC), (u8*)a2 + 0x8);
                m8 = r15;
            }
            break;
        case 7:
            {
                At<u8>(frame, 0x40) = 0x0;
                u64 v46 = At<u64>(G_71013C2D30, 0);
                u64 v47 = At<u64>(G_71013C2D38, 0);
                At<u16>(frame, 0x10) = 0x2;
                At<u16>(frame, 0x41) = 0xFFFF;
                At<u16>(frame, 0xAC) = 0xFF0F;
                At<u64>(frame, 0x20) = 0x0;
                At<u64>(frame, 0x28) = 0x0;
                At<u8>(frame, 0x43) = 0x0;
                At<u64>(frame, 0x100) = v47;
                At<u64>(frame, 0xF8) = v46;
                At<u64>(frame, 0x108) = 0x3F800000;
                u32 v48 = At<u32>(G_7101825398, 0);
                At<u32>(frame, 0xB0) = 0x0;
                At<u32>(frame, 0xF4) = 0x1;
                At<u32>(frame, 0x1C) = 0x0;
                At<u32>(frame, 0x110) = v48;
                u32 v49 = At<u32>(G_710182EFB0, 0);
                At<u32>(frame, 0x114) = v49;
                At<u64>(frame, 0x30) = 0x0;
                At<u64>(frame, 0x38) = 0x0;
                At<u64>(frame, 0x118) = 0x3F80000000000000;
                At<u64>(frame, 0x14) = 0x400000001;
                u64 v50 = At<u64>(G_710182EFA0, 0);
                u64 v51 = At<u64>(G_710182EFA0, 0x8);
                At<u64>(frame, 0x68) = v50;
                At<u64>(frame, 0x70) = v51;
                At<u32>(frame, 0xC) = 0x9;
                At<u64>(frame, 0x44) = 0x1FFFFFFFF;
                At<u64>(frame, 0x4C) = 0x100000007;
                At<u64>(frame, 0x54) = 0x100000001;
                At<u64>(frame, 0x5C) = 0x100000001;
                At<u32>(frame, 0x64) = 0x1;
                At<u32>(frame, 0x78) = 0xFFFFFFFF;
                u64 r16 = Fn_RenderDrawContext_ApplyStates(self, (frame + 0xC));
                m8 = r16;
            }
            break;
        case 13:
            {
                At<u8>(frame, 0x40) = 0x0;
                u64 v52 = At<u64>(G_71013C2D30, 0);
                u64 v53 = At<u64>(G_71013C2D38, 0);
                At<u16>(frame, 0x10) = 0x2;
                At<u16>(frame, 0x41) = 0xFFFF;
                At<u16>(frame, 0xAC) = 0xFF0F;
                At<u64>(frame, 0x20) = 0x0;
                At<u64>(frame, 0x28) = 0x0;
                At<u8>(frame, 0x43) = 0x0;
                At<u64>(frame, 0x100) = v53;
                At<u64>(frame, 0xF8) = v52;
                At<u64>(frame, 0x108) = 0x3F800000;
                u32 v54 = At<u32>(G_7101825398, 0);
                At<u32>(frame, 0xB0) = 0x0;
                At<u32>(frame, 0xF4) = 0x1;
                At<u32>(frame, 0x110) = v54;
                u32 v55 = At<u32>(G_710182EFB0, 0);
                At<u32>(frame, 0x114) = v55;
                At<u64>(frame, 0x30) = 0x0;
                At<u64>(frame, 0x38) = 0x0;
                At<u64>(frame, 0x118) = 0x3F80000000000000;
                At<u64>(frame, 0x14) = 0x400000001;
                At<u32>(frame, 0x1C) = 0x0;
                u64 v56 = At<u64>(G_710182EFA0, 0);
                u64 v57 = At<u64>(G_710182EFA0, 0x8);
                At<u64>(frame, 0x68) = v56;
                At<u64>(frame, 0x70) = v57;
                At<u32>(frame, 0xC) = 0x9;
                At<u64>(frame, 0x44) = 0x1FFFFFFFF;
                At<u64>(frame, 0x4C) = 0x40000000D;
                At<u64>(frame, 0x54) = 0x100000006;
                At<u64>(frame, 0x5C) = 0x600000004;
                At<u32>(frame, 0x64) = 0x1;
                At<u32>(frame, 0x78) = 0xFFFFFFFF;
                u64 r17 = Fn_RenderDrawContext_ApplyStates(self, (frame + 0xC));
                m8 = r17;
            }
            break;
        }
        m16 = m8;
    }

}

