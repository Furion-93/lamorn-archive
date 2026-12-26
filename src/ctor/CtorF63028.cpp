// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern const f32 G_71013BEF18 __asm__("g_71013BEF18");
u64 Fn_710019F8F0(u64, void*, u32, u64) __asm__("Fn_710019F8F0");
u64 Fn_7100204FE0(void*, u64, f32) __asm__("Fn_7100204FE0");
void Fn_7100216650(u64, void*, void*, u32, u32, u64) __asm__("Fn_7100216650");
u64 Fn_7100466160(u64) __asm__("Fn_7100466160");
void Fn_7100FF1468(u64, u64) __asm__("Fn_7100FF1468");

struct ObjF63028 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xB4];
    u32 mUnkDC;  // 0xDC
    u8 mPadE0[0x8];
    u32 mUnkE8;  // 0xE8
};

void InitF63028(ObjF63028* self, u8* a1, u8* a2);

// 0x7100F63028
void InitF63028(ObjF63028* self, u8* a1, u8* a2) {
    alignas(4) u8 loc4[0xC];
    u32 v0 = self->mUnkE8;
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v0 & 0x1FFFFull)];
    u64 v1 = At<u64>(t2, 0);
    ((void (*)(u64))VtableEntry(v1, 0x10))(v1);
    u64 v4 = At<u64>(v1, 0xA8);
    u64 r1 = Fn_7100466160(v4);
    f32 v5 = At<f32>(a2, 0xC);
    f32 v6 = At<f32>(a2, 0x1C);
    At<f32>(loc4, 0) = v5;
    At<f32>(loc4, 0x4) = v6;
    At<f32>(loc4, 0x8) = At<f32>(a2, 0x2C);
    u64 r2 = Fn_710019F8F0(v4, loc4, 0, 0xFFFFFFFF);
    if (r2 != r1) {
        Fn_7100FF1468(v1, r2);
        u32 v8 = self->mUnkDC;
        u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v8 & 0x1FFFFull)];
        u64 v9 = At<u64>(t5, 0);
        ((void (*)(u64))VtableEntry(v9, 0x10))(v9);
        Fn_7100216650(v9, a1, a2, 0, 0, 0);
        u64 v12 = self->mUnk20;
        u64 v13 = At<u64>(v12, 0x38);
        Fn_7100204FE0(a2, v13, G_71013BEF18);
    }
}
