// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 kNoRef[] __asm__("g_71013CB294");
f32 Fn_71006D05B8(u64) __asm__("Fn_71006D05B8");
u64 Fn_7100758C68(void*, void*) __asm__("Fn_7100758C68");
void Fn_7100786BFC(void*, void*) __asm__("Fn_7100786BFC") NOCAPTURE;
u64 Fn_7100991F00(u64, void*) __asm__("Fn_7100991F00");
u64 Fn_7100F837B4(u64, void*, void*) __asm__("Fn_7100F837B4");
u64 HandleOwner35704C_Resolve(u64, void*) __asm__("_ZN17HandleOwner35704C7ResolveEP11EntityWorld");
void Fn_Record7FEF84_Init(void*, void*, void*, u32, u32, u32,
                          void*) __asm__("_ZN12Record7FEF844InitERK9Key7FEF84RK11Value7FEF84jjjRK11DefaultId20") NOCAPTURE;

struct Obj10CE8C0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x28];
    u32 mUnk44;  // 0x44
    u8 mUnk48;  // 0x48
    u8 mPad49[0xF3];
    u8 mUnk13C;  // 0x13C
};

void Init10CE8C0(Obj10CE8C0* self, u8* a1, u8* a2);

// 0x71010CE8C0
void Init10CE8C0(Obj10CE8C0* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0xB0];
    u32 v0 = self->mUnk13C;
    u64 m4;
    if (v0 == 0) {
        u32 v1 = self->mUnk18;
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v1 & 0x1FFFFull)];
        u64 v2 = At<u64>(t2, 0);
        u64 v3 = At<u64>(v2, 0);
        ((void (*)(u64))At<u64>(v3, 0x10))(v2);
        u64 r1 = Fn_7100F837B4(v2, a1, a2);
        if (!((((u32)r1 >> 0) & 1) != 0)) {
            u32 v5 = self->mUnk18;
            f32 v7 = At<f32>(self->mUnk08, 0x198);
            u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v5 & 0x1FFFFull)];
            u64 v8 = At<u64>(t5, 0);
            u64 v9 = At<u64>(v8, 0);
            ((void (*)(u64))At<u64>(v9, 0x10))(v8);
            u64 r3 = HandleOwner35704C_Resolve(v8, a1);
            f32 r4 = Fn_71006D05B8(r3);
            At<f32>(frame, 0x98) = v7;
            At<f32>(frame, 0x9C) = r4;
            At<u64>(frame, 0xA0) = 0;
            At<u8>(frame, 0xA8) = 0;
            At<u32>(frame, 0xAC) = 2;
            u64 r5 = Fn_7100758C68(self, a1);
            u8* v11 = At<u8*>(r5, 0);
            u64 v12 = At<u64>(kNoRef, 0);
            u64 v13 = At<u64>(kNoRef, 0x8);
            At<u32>(frame, 0x10) = At<u32>(kNoRef, 0x10);
            At<u64>(frame, 0) = v12;
            At<u64>(frame, 0x8) = v13;
            Fn_Record7FEF84_Init(frame + 0x14, a2, frame + 0x98, 0, 1, 0, frame);
            Fn_7100786BFC(v11 + 0x88, frame + 0x14);
        }
        u64 v15 = At<u64>(a2, 0);
        u32 v16 = At<u32>(a2, 0x8);
        At<u64>(self, 0x3C) = v15;
        u32 v17 = self->mUnk48;
        self->mUnk44 = v16;
        if (v17 == 0) {
            self->mUnk48 = 1;
        }
        u64 t8 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)self->mUnk18 & 0x1FFFFull)];
        u64 v19 = At<u64>(t8, 0);
        u64 v21 = At<u64>(At<u64>(v19, 0), 0x10);
        ((void (*)(u64))v21)(v19);
        u64 r9 = Fn_7100991F00(v19, a1);
        m4 = r9;
    } else {
        m4 = (u64)self;
    }

}
