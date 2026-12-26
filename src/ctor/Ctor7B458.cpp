// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u64 G_71018237E0 __asm__("g_71018237E0");
extern u64 G_710182E6B0 __asm__("g_710182E6B0");
extern u64 G_710182E6F8 __asm__("g_710182E6F8");
extern u8 G_710182F000[] __asm__("g_710182F000");
extern ENGINE_API u8 gNullType[] __asm__("g_710182F520");
extern u64 G_710182FB30 __asm__("g_710182FB30");
u64 Fn_710000E460(u32, u32) __asm__("Fn_710000E460");
u64 Fn_7100015BC8() __asm__("Fn_7100015BC8");
void Fn_710007B744(u64, void*) __asm__("Fn_710007B744");
void Fn_710007BF50(void*, void*) __asm__("Fn_710007BF50");
u64 Fn_7100131530(void*) __asm__("Fn_7100131530");
void Init55450(void*, void*) __asm__("_Z9Init55450P8Obj55450m");
void RawMemset(void*, int, u32) __asm__("memset");

struct Obj7B458 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Arg1_7B458 {
    u8 mPad00[0x640];
    u64 mUnk640;  // 0x640
    u8 mPad648[0xA8];
    u64 mUnk6F0;  // 0x6F0
    u8 mPad6F8[0x280];
    u64 mUnk978;  // 0x978
};

struct Arg3_7B458 {
    u64 mUnk00;  // 0x00
};

struct Arg5_7B458 {
    u32 mUnk00;  // 0x00
};

void Fn_710007B458(Obj7B458* self, Arg1_7B458* a1, u8* a2, Arg3_7B458* a3, u64 a4,
                   Arg5_7B458* a5) __asm__("Fn_710007B458");

// 0x710007B458
void Fn_710007B458(Obj7B458* self, Arg1_7B458* a1, u8* a2, Arg3_7B458* a3, u64 a4, Arg5_7B458* a5) {
    alignas(16) u8 frame[0x400];
    At<u32>(frame, 0xC) = (u32)a4;
    RawMemset(frame + 0x188, 0, 0x1E8);
    u32 v0 = At<u32>(a2, 0x18);
    u32 v1 = At<u32>(a2, 0x1C);
    u64 v2 = At<u64>(a2, 0x8);
    u64 v3 = At<u64>(a2, 0x10);
    At<void*>(frame, 0x2D0) = a2;
    u32 v4 = a5->mUnk00;
    At<u16>(frame, 0x18C) = 1;
    At<u32>(frame, 0x170) = v1;
    At<u64>(frame, 0x178) = v2;
    At<u64>(frame, 0x180) = v3;
    At<u32>(frame, 0x188) = v0;
    At<u64>(frame, 0x190) = v2;
    At<u64>(frame, 0x198) = v3;
    u32 m7;
    if (v4 != 0) {
        u64 r1 = Fn_7100131530(gNullType);  // cold
        u32 m0;  // cold
        if ((u32)(v1 + 2) != 0) {  // cold
            m0 = v1;  // cold
        } else {
            At<u32>(frame, 0x170) = (u32)r1;  // cold
            m0 = (u32)r1;  // cold
        }
        At<u64>(frame, 0x178) = v2;  // cold
        At<u64>(frame, 0x180) = v3;  // cold
        At<u32>(frame, 0x188) = v0 | v4;  // cold
        At<void*>(frame, 0x2D8) = (frame + 0x10);  // cold
        At<u16>(frame, 0x18C) = 2;  // cold
        At<u64>(frame, 0x1A0) = 0;  // cold
        At<u64>(frame, 0x1A8) = 0;  // cold
        m7 = m0;  // cold
    } else {
        m7 = v1;
    }
    u64 v5 = self->mUnk00;
    u64 v6 = self->mUnk08;
    At<u32>(frame, 0x40) = 0xFFFFFFFF;
    At<u8>(frame, 0x16C) = 0;
    At<u64>(frame, 0x48) = 1;
    At<u64>(frame, 0x50) = 0;
    u32 v7 = At<u32>(v6, 0x170);
    u32 v8 = At<u32>(v6, 0x10);
    At<u64>(frame, 0x10) = 0xFFFFFFFFFFFFFFFF;
    At<u32>(frame, 0x18) = 0;
    At<void*>(frame, 0x390) = (frame + 0x170);
    u64 t2 = (m7 != v7) ? 9 + 1 : 9;
    u8* r2 = (u8*)Fn_710000E460((u64)m7, (u64)((m7 == v7) ? v8 : ~0));
    u64 v9 = At<u64>(r2, 0);
    u8* v10 = At<u8*>(v9, 0);
    u8* t3 = (u8*)((u64)&((u64*)(v10))[t2]);
    u64 r3 = ((u64 (*)(u64, u64, void*, u64, void*))At<u64>(t3, 0))(v9, v5, frame + 0x390, v6, frame + 0x10);
    if (!((((u32)r3 >> 0) & 1) == 0)) {
        goto tail0;
    }
    {
        if (G_710182FB30 != 0) {
            u64 v14 = (u64)VtableEntry(v9, 0x30);
            new (frame + 0x370) Result(((Result (*)(u64, void*, void*))v14)(v9, frame + 0x390, frame + 0x10));
            u32 v15 = At<u8>(frame, 0x388);
            if (v15 != 0) {
                u64 v16 = G_710182FB30;
                u64 r5 = Fn_7100015BC8();
                u64 v18 = (u64)VtableEntry(v16, 0x20);
                u64 r6 = ((u64 (*)(u64, u64, void*, u64))v18)(v16, v9, frame + 0x370, (u64)(u32)r5);
                if ((((u32)r6 >> 0) & 1) == 0) {
                } else {
                    u8* t4 = (u8*)((u64)&((u64*)(At<u8*>(v9, 0)))[t2]);
                    u64 v20 = At<u64>(t4, 0);
                    u64 r7 = ((u64 (*)(u64, u64, void*, u64, void*))v20)(v9, v5, frame + 0x390, v6, frame + 0x10);
                    if (!((((u32)r7 >> 0) & 1) == 0)) {
                        goto tail0;
                    }
                }
            }
        }
        goto tail1;
    }
    tail0:;
    {
        u8* v21 = (u8*)self->mUnk00;
        At<u64>(v21, 0x640) = 0;
        At<u64>(v21, 0x648) = 0xFFFFFFFFFFFFFFFF;
        At<u32>(v21, 0x650) = 0;
        At<u64>(v21, 0x698) = 0;
        At<u64>(v21, 0x6A0) = 0xFFFFFFFFFFFFFFFF;
        At<u32>(v21, 0x6A8) = 0;
        u8* v22 = (u8*)self->mUnk00;
        u8* t5 = (u8*)((u64)(v22) + 0x1010ull);
        At<u8>(t5, 0) = 1;
        u8* v24 = (u8*)G_71018237E0;
        ((void (*)(void*, u32))At<u64>(v24, 0))(At<u8*>(v22, 0x978) + 0x28, 1);
        u64 v26 = a1->mUnk6F0;
        if (v26 != 0) {
            u8* v27 = (u8*)a3->mUnk00;
            if (At<u64>(v27, 0x8) != 0) {
                u32 t6 = At<u32>(frame, 0xC) << 4;
                u8* v30 = (u8*)a1->mUnk978;
                Fn_710007BF50((u8*)a1 + 0x9B0, a1);
                if (a1->mUnk640 != 0) {
                    Init55450(a1, v30 + 0x28);  // cold
                }
                Fn_710007B744(a1->mUnk6F0, a1);
                u32 v34 = At<u32>(v27, 0x18);
                u64 t8 = (At<u64>(At<u8*>(v27, 0x8), 0x90) + (u64)v34) + (u64)(u32)t6;
                ((void (*)(void*, u32, u64))G_710182E6F8)(v30 + 0x28, 0, t8);
            }
        }
        u8* v38 = At<u8*>((u8*)self->mUnk00, 0x978);
        ((void (*)(void*, u32))G_710182E6B0)(v38 + 0x28, 0x21);
        u64 v42 = (u64)VtableEntry(v9, 0x58);
        ((void (*)(u64, u64, void*))v42)(v9, self->mUnk00, frame + 0x10);
        u8* v43 = (u8*)self->mUnk00;
        u8* t9 = (u8*)((u64)(v43) + 0x1010ull);
        At<u8>(t9, 0) = 0;
        u64 r15 = ((u64 (*)(void*, u32))At<u64>(v24, 0))(At<u8*>(v43, 0x978) + 0x28, 0);
    }
    tail1:;
}
