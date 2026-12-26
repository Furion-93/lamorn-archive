// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71009FBB5C[] __asm__("g_71009FBB5C");
extern u8 G_7101341C04[] __asm__("g_7101341C04");
extern u8 G_7101341DA8[] __asm__("g_7101341DA8");
extern u8 G_7101341DB0[] __asm__("g_7101341DB0");
void Fn_71009ACE30(u64, void*) __asm__("Fn_71009ACE30");
u64 Fn_71009FBCFC(u64, void*) __asm__("Fn_71009FBCFC");
Result Fn_7100A7A4F4(u64, void*) __asm__("Fn_7100A7A4F4");
Result Fn_7100AB5470(u64, void*) __asm__("Fn_7100AB5470");
void Fn_7100AB5478(u64, void*) __asm__("Fn_7100AB5478");
u64 Fn_7100AB54E8(u64, void*) __asm__("Fn_7100AB54E8");
u64 FindEntity557010(u64, void*) __asm__("_Z16FindEntity557010RK8ParamSetP11EntityWorld");

struct ObjAB52C4 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x40];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
};

u64 Fn_7100AB52C4(ObjAB52C4* self, u8* a1) __asm__("Fn_7100AB52C4");

// 0x7100AB52C4
u64 Fn_7100AB52C4(ObjAB52C4* self, u8* a1) {
    alignas(8) u8 loc8[0x28];
    u8* t0 = (u8*)((u64)(a1) + 0x6F0268ull);
    u64 v1 = (u64)VtableEntry(t0, 0x20);
    u64 m25;
    if (v1 == 0) {
        m25 = (u64)self;
    } else {
        u64 r0 = FindEntity557010(v1, a1);
        void* m19;
        if (r0 == 0) {
            m19 = self;
        } else {
            u64 v2 = self->mUnk48;
            if (v2 != 0) {
                ((void (*)(u64, void*, u64))VtableEntry(v2, 0x10))(v2, (u8*)self + 0x40, 1);
            }
            At<void*>(loc8, 0) = self;
            At<void*>(loc8, 0x8) = G_7101341C04;
            At<u64>(loc8, 0x10) = 0;
            At<u64>(loc8, 0x18) = 0;
            new (loc8 + 0x20) Result(Fn_7100A7A4F4(r0, loc8));
            u64 v5 = At<u64>(loc8, 0x20);
            At<u64>(loc8, 0x20) = 0;
            u64 v6 = self->mUnk90;
            if (v6 != v5) {
                self->mUnk90 = v5;  // cold
                if (v6 != 0) {  // cold
                    ((void (*)(u64))VtableEntry(v6, 0x8))(v6);  // cold
                    u64 v9 = At<u64>(loc8, 0x20);  // cold
                    if (v9 != 0) {  // cold
                        At<u64>(loc8, 0x20) = 0;  // cold
                        ((void (*)(u64))VtableEntry(v9, 0x8))(v9);  // cold
                    }
                }
            }
            At<void*>(loc8, 0) = self;
            At<void*>(loc8, 0x8) = G_7101341DA8;
            At<u64>(loc8, 0x10) = 0;
            At<u64>(loc8, 0x18) = 0;
            new (loc8 + 0x20) Result(Fn_7100AB5470(r0, loc8));
            u64 v12 = At<u64>(loc8, 0x20);
            At<u64>(loc8, 0x20) = 0;
            u64 v13 = self->mUnk98;
            if (v13 != v12) {
                self->mUnk98 = v12;  // cold
                if (v13 != 0) {  // cold
                    ((void (*)(u64))VtableEntry(v13, 0x8))(v13);  // cold
                    u64 v16 = At<u64>(loc8, 0x20);  // cold
                    if (v16 != 0) {  // cold
                        At<u64>(loc8, 0x20) = 0;  // cold
                        ((void (*)(u64))VtableEntry(v16, 0x8))(v16);  // cold
                    }
                }
            }
            m19 = self;
        }
        u64 r8 = Fn_71009FBCFC(v1, a1);
        u64 m22;
        if (r8 == 0) {
            m22 = r8;
        } else {
            if (At<u8>(m19, 0xB1) == 0) {
                At<u8>(m19, 0xB1) = 1;
                At<void*>(loc8, 0) = m19;
                At<void*>(loc8, 0x8) = G_71009FBB5C;
                At<u64>(loc8, 0x10) = 0;
                At<u64>(loc8, 0x18) = 0;
                Fn_71009ACE30(r8, loc8);
                At<void*>(loc8, 0) = m19;
                At<void*>(loc8, 0x8) = G_7101341DB0;
                At<u64>(loc8, 0x10) = 0;
                At<u64>(loc8, 0x18) = 0;
                Fn_7100AB5478(r8, loc8);
            }
            u64 r11 = Fn_7100AB54E8(r8, At<u8*>(m19, 0x30) + 0x78);
            m22 = r11;
        }
        At<u32>(m19, 0xB4) = 0;
        At<u32>(m19, 0xAC) = 0;
        m25 = m22;
    }
    return m25;
}
