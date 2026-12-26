// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
void DestroyOwned(void*) __asm__("Fn_71000410C8");
void InitMemStream(void*, void*, u32, u32) __asm__("Fn_71002CAA84");
void DestroyMemStream(void*) __asm__("Fn_71002CAF14");
u64 GetSaveVersion(void*) __asm__("Fn_7100418C3C");
void Fn_71008F76EC(void*, u32) __asm__("Fn_71008F76EC");
void Fn_71008F7744(void*, void*) __asm__("Fn_71008F7744");
void Fn_71008F77B4(u64, void*) __asm__("Fn_71008F77B4");
void Fn_71008F790C(u64, u64) __asm__("Fn_71008F790C");
u64 CheckChild8C4788(void*) __asm__("_Z16CheckChild8C4788P11Owner8C4788");
void Get8F7EDC(u64, void*) __asm__("_Z9Get8F7EDCP9Obj8F7EDCPh");
void OptOwned71E768_MoveFrom(u64, void*) __asm__("_ZN14OptOwned71E7688MoveFromERS_");
u64 AllocTagged(u32, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj8F7564 {
    u8 mPad00[0x300C];
    u32 mUnk300C;  // 0x300C
};

u64 Init8F7564(Obj8F7564* self, u8* a1, u32 a2, u32 a3);

// 0x71008F7564
u64 Init8F7564(Obj8F7564* self, u8* a1, u32 a2, u32 a3) {
    alignas(8) u8 loc8[0xF8];
    u64 m23;
    if ((u32)a2 > 5) {
        m23 = (u64)self;
    } else {
        Fn_71008F76EC(a1, (u64)(u32)a2);
        u64 t0 = (u64)self + 0x4020ull;
        u64 r1 = CheckChild8C4788(a1);
        u8* t1 = (u8*)((u64)(t0 + ((u64)(u32)a2 << 4)));
        u64 v0 = At<u64>(t1, 0x8);
        u64 m4;
        if ((((u32)r1 >> 0) & 1) != 0) {
            u64 t2 = (u64)(t0 + ((u64)(u32)a2 << 4));  // cold
            u64 r2 = AllocTagged(0x7F570, kAllocTag, 0);  // cold
            Fn_71008F790C(r2, (u64)self + 0x40B8ull);  // cold
            At<u64>(loc8, 0x8) = r2;  // cold
            At<u8>(loc8, 0) = 1;  // cold
            OptOwned71E768_MoveFrom(t2, loc8);  // cold
            DestroyOwned(loc8);  // cold
            m4 = At<u64>(t1, 0x8);  // cold
        } else {
            u64 m0;
            if (v0 == 0) {
                u64 t4 = (u64)&((Stride<16>*)(t0))[(u64)(u32)a2];  // warm 1
                u64 r6 = AllocTagged(0x7F570, kAllocTag, 0);  // warm 1
                Fn_71008F790C(r6, (u64)self + 0x40B8ull);  // warm 1
                At<u64>(loc8, 0x8) = r6;  // warm 1
                At<u8>(loc8, 0) = 1;  // warm 1
                OptOwned71E768_MoveFrom(t4, loc8);  // warm 1
                DestroyOwned(loc8);  // warm 1
                m0 = At<u64>(t1, 0x8);  // warm 1
            } else {
                m0 = v0;
            }
            m4 = m0;
        }
        if ((((u32)r1 >> 0) & 1) != 0) {
            Get8F7EDC(m4, a1);  // warm 1
        } else {
            Fn_71008F77B4(m4, a1);
        }
        u64 v3 = At<u64>(t1, 0x8);
        if (!(v3 == (u64)a1)) {
            u64 v4 = (u64)(s32)At<u32>(v3, 0);
            u64 m15;
            if ((u32)v4 == 0) {
                m15 = v4;
            } else {
                u64 l0 = 0;
                for (;;) {
                    u8* t6 = (u8*)((u64)(v3 + l0));
                    u32 v5 = At<u8>(t6, 0x4);
                    u8* t7 = (u8*)((u64)((u8*)a1 + 0x4) + l0);
                    At<u8>(t7, 0) = (u8)v5;
                    if (v4 != (u64)((u64)l0 + 0x1)) {
                        l0 = (u64)((u64)l0 + 0x1);
                        continue;
                    }
                    break;
                }
                m15 = (u64)At<u32>(v3, 0);
            }
            At<u32>(a1, 0) = (u32)m15;
        }
        u8* t8 = (u8*)((u64)((u8*)v3) + 0x7F568ull);
        At<u32>(a1, 0x7F554) = At<u32>(t8, 0);
        void* m22;
        if ((u32)a3 != 1) {
            m22 = self;
        } else {
            InitMemStream(loc8, (u8*)self + 0xC, 0x3000, 1);
            Fn_71008F7744(a1, loc8);
            self->mUnk300C = 0x35;
            DestroyMemStream(loc8);
            m22 = self;
        }
        u64 r15 = GetSaveVersion(a1);
        u8* t9 = (u8*)((u64)((u8*)m22) + 0x4098ull);
        At<u32>(t9, 0) = (u32)r15;
        m23 = r15;
    }
    return m23;
}
