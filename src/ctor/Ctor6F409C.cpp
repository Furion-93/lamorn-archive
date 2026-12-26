// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71007A4E44[] __asm__("g_71007A4E44");
extern u8 G_710092EFB4[] __asm__("g_710092EFB4");
extern u8 G_710093E280[] __asm__("g_710093E280");
extern u8 G_7100959C54[] __asm__("g_7100959C54");
extern u8 G_7100CF2084[] __asm__("g_7100CF2084");
extern u8 G_71012A3234[] __asm__("g_71012A3234");
u64 Fn_71006F3DF8(void*, void*, u64) __asm__("Fn_71006F3DF8");
Result Fn_71006FDB08(u64, void*) __asm__("Fn_71006FDB08") NOCAPTURE;
Result Fn_CallbackOwner6AA7A8_AddCallback(u64,
                                          void*) __asm__("_ZN19CallbackOwner6AA7A811AddCallbackERK14InlineCallback") NOCAPTURE;
Result Fn_CallbackOwner6FDBE0_AddCallback(u64,
                                          void*) __asm__("_ZN19CallbackOwner6FDBE011AddCallbackERK14InlineCallback") NOCAPTURE;

struct Obj6F409C {
    u8 mPad00[0x98];
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
};

u64 Fn_71006F409C(Obj6F409C* self, u8* a1) __asm__("Fn_71006F409C");

// 0x71006F409C
u64 Fn_71006F409C(Obj6F409C* self, u8* a1) {
    alignas(16) u8 frame[0xF0];
    u64 r0 = Fn_71006F3DF8(self, (u8*)a1 + 0x38, 0x113D7C3B);
    void* m25;
    if (r0 == 0) {
        m25 = self;
    } else {
        At<void*>(frame, 0xA0) = self;
        At<void*>(frame, 0xA8) = G_71007A4E44;
        At<u64>(frame, 0xB0) = 0;
        At<u64>(frame, 0xB8) = 0;
        new (frame + 0xD8) Result(Fn_71006FDB08(r0, frame + 0xA0));
        u64 v0 = At<u64>(frame, 0xD8);
        At<u64>(frame, 0xD8) = 0;
        u64 v1 = self->mUnk98;
        if ((u8*)v1 != (u8*)v0) {
            self->mUnk98 = v0;
            if (v1 != 0) {
                ((void (*)(u64))VtableEntry(v1, 0x8))(v1);
                u64 v4 = At<u64>(frame, 0xD8);
                if (v4 != 0) {
                    At<u64>(frame, 0xD8) = 0;
                    ((void (*)(u64))VtableEntry(v4, 0x8))(v4);
                }
            }
        }
        At<void*>(frame, 0x80) = self;
        At<void*>(frame, 0x88) = G_710092EFB4;
        At<u64>(frame, 0x90) = 0;
        At<u64>(frame, 0x98) = 0;
        new (frame + 0xD8) Result(Fn_CallbackOwner6AA7A8_AddCallback(r0, frame + 0x80));
        u64 v7 = At<u64>(frame, 0xD8);
        At<u64>(frame, 0xD8) = 0;
        u64 v8 = self->mUnkA0;
        if ((u8*)v8 != (u8*)v7) {
            self->mUnkA0 = v7;
            if (v8 != 0) {
                ((void (*)(u64))VtableEntry(v8, 0x8))(v8);
                u64 v11 = At<u64>(frame, 0xD8);
                if (v11 != 0) {
                    At<u64>(frame, 0xD8) = 0;
                    ((void (*)(u64))VtableEntry(v11, 0x8))(v11);
                }
            }
        }
        At<void*>(frame, 0x60) = self;
        At<void*>(frame, 0x68) = G_7100CF2084;
        At<u64>(frame, 0x70) = 0;
        At<u64>(frame, 0x78) = 0;
        new (frame + 0xD8) Result(Fn_CallbackOwner6FDBE0_AddCallback(r0, frame + 0x60));
        u64 v14 = At<u64>(frame, 0xD8);
        At<u64>(frame, 0xD8) = 0;
        u64 v15 = self->mUnkA8;
        if ((u8*)v15 != (u8*)v14) {
            self->mUnkA8 = v14;
            if (v15 != 0) {
                ((void (*)(u64))VtableEntry(v15, 0x8))(v15);
                u64 v18 = At<u64>(frame, 0xD8);
                if (v18 != 0) {
                    At<u64>(frame, 0xD8) = 0;
                    ((void (*)(u64))VtableEntry(v18, 0x8))(v18);
                }
            }
        }
        m25 = self;
    }
    u64 r10 = Fn_71006F3DF8(m25, (u8*)a1 + 0x38, 0x58B578BE);
    u64 m50;
    if (r10 == 0) {
        m50 = r10;
    } else {
        At<void*>(frame, 0x40) = m25;
        At<void*>(frame, 0x48) = G_71012A3234;
        At<u64>(frame, 0x50) = 0;
        At<u64>(frame, 0x58) = 0;
        new (frame + 0xD8) Result(Fn_71006FDB08(r10, frame + 0x40));
        u64 v21 = At<u64>(frame, 0xD8);
        At<u64>(frame, 0xD8) = 0;
        u64 v22 = At<u64>(m25, 0xB0);
        if ((u8*)v22 != (u8*)v21) {
            At<u64>(m25, 0xB0) = v21;
            if (v22 != 0) {
                ((void (*)(u64))VtableEntry(v22, 0x8))(v22);
                u64 v25 = At<u64>(frame, 0xD8);
                if (v25 != 0) {
                    At<u64>(frame, 0xD8) = 0;
                    ((void (*)(u64))VtableEntry(v25, 0x8))(v25);
                }
            }
        }
        At<void*>(frame, 0x20) = m25;
        At<void*>(frame, 0x28) = G_7100959C54;
        At<u64>(frame, 0x30) = 0;
        At<u64>(frame, 0x38) = 0;
        new (frame + 0xD8) Result(Fn_CallbackOwner6AA7A8_AddCallback(r10, frame + 0x20));
        u64 v28 = At<u64>(frame, 0xD8);
        At<u64>(frame, 0xD8) = 0;
        u64 v29 = At<u64>(m25, 0xB8);
        if ((u8*)v29 != (u8*)v28) {
            At<u64>(m25, 0xB8) = v28;
            if (v29 != 0) {
                ((void (*)(u64))VtableEntry(v29, 0x8))(v29);
                u64 v32 = At<u64>(frame, 0xD8);
                if (v32 != 0) {
                    At<u64>(frame, 0xD8) = 0;
                    ((void (*)(u64))VtableEntry(v32, 0x8))(v32);
                }
            }
        }
        At<void*>(frame, 0) = m25;
        At<void*>(frame, 0x8) = G_710093E280;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        new (frame + 0xD8) Result(Fn_CallbackOwner6FDBE0_AddCallback(r10, frame));
        u64 v35 = At<u64>(frame, 0xD8);
        At<u64>(frame, 0xD8) = 0;
        u64 v36 = At<u64>(m25, 0xC0);
        u64 m49;
        if ((u8*)v36 != (u8*)v35) {
            At<u64>(m25, 0xC0) = v35;
            u64 m48;
            if (v36 == 0) {
                m48 = v36;
            } else {
                ((void (*)(u64))VtableEntry(v36, 0x8))(v36);
                u64 v39 = At<u64>(frame, 0xD8);
                u64 m46;
                if (v39 == 0) {
                    m46 = v39;
                } else {
                    At<u64>(frame, 0xD8) = 0;
                    u64 r19 = ((u64 (*)(u64))VtableEntry(v39, 0x8))(v39);
                    m46 = r19;
                }
                m48 = m46;
            }
            m49 = m48;
        } else {
            m49 = v36;
        }
        m50 = m49;
    }
    return m50;
}
