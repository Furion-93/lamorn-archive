// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100CD517C[] __asm__("g_7100CD517C");
u64 Fn_7100367754(u64, u64, void*) __asm__("Fn_7100367754") NOCAPTURE;
u64 Fn_7100675D64(u64, void*) __asm__("Fn_7100675D64") NOCAPTURE;
u64 HandleOwner6F704C_Resolve(u64, u64) __asm__("_ZN17HandleOwner6F704C7ResolveEP11EntityWorld");
u64 ParamUserUnk18(void*) __asm__("_Z14ParamUserUnk18PK9ParamUser");

struct ObjAFACF4 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x70];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4C];
    u32 mUnkF8;  // 0xF8
};

void InitAFACF4(ObjAFACF4* self, u64 a1);

// 0x7100AFACF4
void InitAFACF4(ObjAFACF4* self, u64 a1) {
    alignas(8) u8 loc8[0x68];
    u32 v0 = self->mUnkF8;
    u64 m3;
    if ((u32)(v0 + 1) != 0) {
        m3 = (u64)self;
    } else {
        u32 v2 = At<u32>((u8*)self->mUnk30, 0x68);
        u64 m2;
        if (v2 == 0x1344B4AAu) {
            m2 = (u64)self;
        } else {
            u64 t0 = (u64)((u64)self->mUnkA8 & 0x1FFFFull);
            u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
            u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
            u64 v4 = At<u64>(t2, 0);
            ((void (*)(u64))(At<u64>(At<u8*>(v4, 0), 0x10)))(v4);
            u64 r1 = HandleOwner6F704C_Resolve(v4, a1);
            u64 m1;
            if (r1 == 0) {
                m1 = r1;
            } else {
                u8* r2 = (u8*)ParamUserUnk18(self);
                u8* v7 = (u8*)self->mUnk30;
                u32 v8 = At<u32>(v4, 0x5AC);
                At<u32>(loc8, 0x4C) = At<u32>(r2, 0);
                At<u32>(loc8, 0x50) = v8;
                u64 v11 = At<u64>(v7, 0x68);
                u64 v12 = At<u64>(v7, 0x70);
                At<u32>(loc8, 0x64) = At<u32>(v7, 0x78);
                At<u64>(loc8, 0x5C) = v12;
                At<u64>(loc8, 0x54) = v11;
                u64 r3 = Fn_7100675D64(r1, (loc8 + 0x4C));
                u64 m0;
                if ((((u32)r3 >> 0) & 1) != 0) {
                    m0 = r3;
                } else {
                    u8* v13 = (u8*)self->mUnk30;
                    u8* r4 = (u8*)ParamUserUnk18(self);
                    u64 v14 = At<u64>(v13, 0x68);
                    u64 v15 = At<u64>(v13, 0x70);
                    u32 v16 = At<u32>(r4, 0);
                    At<u32>(loc8, 0x40) = 0;
                    At<u64>(loc8, 0x30) = 0;
                    At<u64>(loc8, 0x38) = 0;
                    At<u64>(loc8, 0) = v14;
                    At<u64>(loc8, 0x8) = v15;
                    u32 v17 = At<u32>(v4, 0x5AC);
                    At<u32>(loc8, 0x14) = v16;
                    At<u32>(loc8, 0x18) = v17;
                    u32 v18 = At<u32>(v13, 0x78);
                    At<void*>(loc8, 0x20) = self;
                    At<void*>(loc8, 0x28) = G_7100CD517C;
                    At<u32>(loc8, 0x10) = v18;
                    u64 r5 = Fn_7100367754(r1, a1, (loc8 + 0));
                    m0 = r5;
                }
                m1 = m0;
            }
            m2 = m1;
        }
        m3 = m2;
    }

}
