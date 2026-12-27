// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710069C418(void*, void*) __asm__("Fn_710069C418");
u64 Fn_71009D130C(void*, void*) __asm__("Fn_71009D130C");
u64 Fn_7101255798(u64, void*, void*) __asm__("Fn_7101255798");
u64 Fn_710135A038(void*, void*) __asm__("Fn_710135A038");
u64 Owner47D338_Find(u64, void*) __asm__("_ZN11Owner47D3384FindEPKj");

struct Obj1359DB8 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x14];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u64 Init1359DB8(Obj1359DB8* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7101359DB8
u64 Init1359DB8(Obj1359DB8* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0xEB2523D2:  // cold
            return Fn_710135A038(self, a1);  // cold
        case 0x3514F9B2:  // cold
            return Fn_710069C418(self, a1);  // cold
        case 0x9FCF2443:  // cold
            return Fn_71009D130C(self, a1);  // cold
        case 0x41434D50: {  // 'ACMP'  // cold
            u32 v7 = self->mUnk1C;  // cold
            u32 t3 = v7 & 0xF8u;  // cold
            u8* v8 = (u8*)self->mUnk20;  // cold
            u32 t4 = v7 | 8;  // cold
            self->mUnk1C = (u8)t4;  // cold
            u32 m1;  // cold
            if (v8 != (u8*)self) {  // cold
                m1 = t4;  // cold
            } else {  // cold
                u32 t5 = v7 | 0x18u;  // cold
                self->mUnk1C = (u8)t5;  // cold
                m1 = t5;  // cold
            }  // cold
            if ((t3 == 0xD8u) != ((m1 & 0xF8u) == 0xD8u)) {  // cold
                u64 v10 = At<u64>((u8*)self->mUnk00, 0x38);  // cold
                return ((u64 (*)(void*, void*, void*, u64, u64, u64, u64, u64))v10)(self, a1, a2, v10, a4, a5, a6, a7);  // cold
            }  // cold
            return (u64)self;  // cold
        }  // cold
        case 0xEBB4F6B2: {  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            u8* t10 = (u8*)((u64)(a1) + 0x6F0270ull);  // cold
            u32 v15 = At<u32>(At<u8*>(t10, 0), 0x6C);  // cold
            if ((u32)(v15 + 1) == 0) {  // cold
                return (u64)self;  // cold
            }  // cold
            u8* t13 = (u8*)((u64)((u64)a1 + (((u32)v15 & 0x1FFFFu) << 4)) + 0x570160ull);  // cold
            u64 v16 = At<u64>(t13, 0);  // cold
            if (v16 == 0) {  // cold
                return (u64)self;  // cold
            }  // cold
            if (At<u32>(v16, 0x18) != v15) {  // cold
                return (u64)self;  // cold
            }  // cold
            if ((At<u8>(v16, 0x1C) & 6) != 2) {  // cold
                return (u64)self;  // cold
            }  // cold
            u64 r4 = ((u64 (*)(u64))VtableEntry(v16, 0x10))(v16);  // cold
            if ((u32)r4 != 0xE5A0D665u) {  // cold
                return r4;  // cold
            }  // cold
            u8* t15 = (u8*)((u64)(At<u64>(At<u8*>(a1, 0x10), 0x8)) + 0x81C20ull);  // cold
            u64 v23 = At<u64>(t15, 0);  // cold
            if (v23 == 0) {  // cold
                return v23;  // cold
            }  // cold
            u8* v24 = (u8*)self->mUnk30;  // cold
            u64 r5 = Owner47D338_Find(v23, v24 + 0x8);  // cold
            if (((u32)r5 & 0xFFFFFFFEu) != 2) {  // cold
                return r5;  // cold
            }  // cold
            return Fn_7101255798(v16, a1, v24 + 0x8);  // cold
        }  // cold
        case 0x49434D50: {  // 'ICMP'  // cold
            u32 v1 = self->mUnk1C;  // cold
            u32 t1 = v1 & 0xF8u;  // cold
            self->mUnk1C = (u8)(v1 & 0xFFFFFFF7u);  // cold
            if (!(((u8*)self->mUnk20) != (u8*)self)) {  // cold
                self->mUnk1C = (u8)(v1 & 0xFFFFFFE7u);  // cold
            }  // cold
            if (t1 == 0xD8u) {  // cold
                u64 v4 = At<u64>((u8*)self->mUnk00, 0x38);  // cold
                return ((u64 (*)(void*, void*, void*, u64, u64, u64, u64, u64))v4)(self, a1, a2, v4, a4, a5, a6, a7);  // cold
            }  // cold
            return (u64)self;  // cold
        }  // cold
        case 0x49435456: {  // 'ICTV'  // cold
            u64 v6 = At<u64>((u8*)self->mUnk00, 0x38);  // cold
            return ((u64 (*)(void*, void*, void*, u64, u64, u64, u64, u64))v6)(self, a1, a2, v6, a4, a5, a6, a7);  // cold
        }  // cold
        case 0x41435456: {  // 'ACTV'  // cold
            u64 v12 = At<u64>((u8*)self->mUnk00, 0x38);  // cold
            return ((u64 (*)(void*, void*, void*, u64, u64, u64, u64, u64))v12)(self, a1, a2, v12, a4, a5, a6, a7);  // cold
        }  // cold
        default:  // cold
            return (u64)self;  // cold
    }
}
