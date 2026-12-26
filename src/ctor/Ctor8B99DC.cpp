// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 G_71019D02DC[] __asm__("g_71019D02DC");
u64 Fn_7100042650(void*, u64, void*) __asm__("Fn_7100042650");
u64 Fn_7100042B80(u64, u64, u32) __asm__("Fn_7100042B80");
u64 Fn_71008B9B44(u64, u32, void*, f32, f32, f32) __asm__("Fn_71008B9B44");
u64 Fn_71008BA27C(void*, u32, void*) __asm__("Fn_71008BA27C");

struct Obj8B99DC {
    u8 mPad00[0xB90];
    u32 mUnkB90;  // 0xB90
    u8 mPadB94[0x1BC];
    u64 mUnkD50;  // 0xD50
};

u64 Get8B99DC(Obj8B99DC* self, u64 a1, u8* a2, u8* a3, u64 a4, f32 f0, f32 f1, f32 f2);

// 0x71008B99DC
u64 Get8B99DC(Obj8B99DC* self, u64 a1, u8* a2, u8* a3, u64 a4, f32 f0, f32 f1, f32 f2) {
    u32 v0 = At<u32>(a3, 0);
    if ((u32)(v0 + 1) == 0) {
        return (u64)self;
    }
    u64 t0 = (u64)((u64)v0 & 0xFFFFull);
    u8* t1 = (u8*)((u64)((u64)self + (u64)(u32)t0 * (u64)(u32)0x58u));
    u64 v1 = At<u64>(t1, 0x90);
    if (v1 == 0) {
        return (u64)self;
    }
    if (At<u32>((void*)v1, 0x3C) != v0) {
        return (u64)self;
    }
    if (((u32)At<u16>((void*)v1, 0)) >= 2) {
        return Fn_71008BA27C(t1 + 0x90, (u64)At<u32>(a2, 0x18), t1 + 0x90);
    }
    u8* t2 = (u8*)((u64)((u64)self + (u64)(u32)t0 * (u64)(u32)0x58u));
    u32 v5 = At<u32>(G_71019D02DC, 0);
    u32 v6 = At<u32>(t2, 0x9C);
    if (v6 == v5) {
        return Fn_7100042650(self, a1, t1 + 0x90);
    }
    u64 v7 = (u64)(s32)self->mUnkB90;
    if ((u32)v7 == 0) {
        return Fn_7100042650(self, a1, t1 + 0x90);
    }
    u8* v8 = (u8*)self->mUnkD50;
    u64 t3 = (u64)((u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x34u);
    u64 l0 = t3;
    u64 l1 = (u64)v8 + 0x18;
    for (;;) {
        if (At<u32>((void*)l1, -0x18) == v6) {
            if ((((u32)a4 >> 0) & 1) != 0) {
                u64 r3 = Fn_7100042650(self, a1, t1 + 0x90);
                if (At<u32>((void*)l1, 0) == 0) {
                    u32 v11 = At<u32>((void*)l1, -4);
                    if ((u32)(v11 + 1) == 0) {
                        return r3;
                    }
                    u64 t4 = (u64)((u64)v11 & 0x1FFFFull);
                    u8* t5 = (u8*)((u64)((Stride<16>*)(u64)a1 + t4));
                    u8* t6 = (u8*)((u64)(t5) + 0x570160ull);
                    u64 v12 = At<u64>(t6, 0);
                    if (v12 == 0) {
                        return r3;
                    }
                    if (At<u32>((void*)v12, 0x18) != v11) {
                        return r3;
                    }
                    u32 t7 = (u32)(((u32)At<u8>((void*)v12, 0x1C)) & 6);
                    if (t7 != 2) {
                        return r3;
                    }
                    u64 v16 = (u64)VtableEntry(v12, 0x10);
                    u64 r4 = ((u64 (*)(u64))v16)(v12);
                    if ((u32)r4 != 0x4D02EBC2u) {
                        return r4;
                    }
                    return Fn_7100042B80(v12, a1, 1);
                }
                return r3;
            }
            return Fn_71008B9B44(v1, 0, t1 + 0x90, f0, f1, f2);
        }
        u64 t8 = l0 - 0x34ull;
        if (l0 != 0x34ull) {
            l0 = t8;
            l1 = (u64)(u8*)l1 + 0x34;
            continue;
        }
        return Fn_7100042650(self, a1, t1 + 0x90);
    }
}
