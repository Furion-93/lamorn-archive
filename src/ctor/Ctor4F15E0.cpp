// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017737E0[] __asm__("g_71017737E0");
extern u8 G_7101774F80[] __asm__("g_7101774F80");
extern u8 Vtable_7101789B68[] __asm__("g_7101789B68");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
Pair2 FreeGameMemory(u64) __asm__("Fn_71000FBF14");
void ReadHeader(void*, void*) __asm__("Fn_71000FE854");
void Fn_710036D114(void*, void*) __asm__("Fn_710036D114");
u64 Fn_71004F1C00(void*, void*, u64) __asm__("Fn_71004F1C00");
void ConstructAllocFlagsScope(void*, u32) __asm__("_ZN15AllocFlagsScopeC1Et");
void DestroyAllocFlagsScope(void*) __asm__("_ZN15AllocFlagsScopeD1Ev");
void CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 GetThreadAllocFlagsOutline() __asm__("_Z26GetThreadAllocFlagsOutlinev");
Pair2 DestroyShutdownNode(void*) __asm__("_ZN12ShutdownNodeD1Ev");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj4F15E0;

struct Ret4F15E0 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret4F15E0 Init4F15E0(Obj4F15E0* self, u8* a1, u32 a2, u64 a3);

// 0x71004F15E0
Ret4F15E0 Init4F15E0(Obj4F15E0* self, u8* a1, u32 a2, u64 a3) {
    alignas(16) u8 frame[0x230];
    Ret4F15E0 ret;
    u64 r0 = GetThreadAllocFlagsOutline();
    ConstructAllocFlagsScope(frame + 0x22A, (u64)((u32)r0 | 0x400u));
    u64 v0 = At<u64>(a1, 0x8);
    u64 t1 = (u64)(s32)(u32)a2;
    At<u64>(frame, 0x1F8) = t1;
    At<u64>(frame, 0x200) = t1;
    At<u8>(frame, 0x212) = 0;
    At<u16>(frame, 0x210) = 0x100;
    At<u64>(frame, 0x208) = v0;
    At<u64>(frame, 0x218) = 0;
    At<u64>(frame, 0x220) = 1;
    At<void*>(frame, 0x1E8) = G_7101774F80;
    At<u64>(frame, 0x1F0) = 0;
    Fn_710036D114(frame + 0x1C0, frame + 0x1E8);
    ReadHeader(frame + 0x1A0, frame + 0x1E8);
    At<u64>(frame, 0) = 0;
    RawMemcpy(frame + 0x8, self, 0x30);
    At<u64>(frame, 0x38) = 0;
    At<u32>(frame, 0x40) = 0;
    At<u64>(frame, 0x48) = a3;
    At<u8>(frame, 0x54) = 1;
    At<u64>(frame, 0x55) = 0;
    At<u64>(frame, 0x5A) = 0;
    RawMemset(frame + 0x68, 0, 0xA8);
    At<u32>(frame, 0x110) = 0xFFFFFFFF;
    RawMemset(frame + 0x114, 0, 0x8C);
    CInputStream_Read(frame + 0x1E8, frame + 0x22C, 4, 0);
    if (At<u16>(frame, 0x22C) != 0x6E19u) {
        At<u8>(frame, 0x54) = 0;
    }
    u32 v2 = At<u16>(frame, 0x22E);
    if (v2 == 0) {
        At<u8>(frame, 0x54) = 0;
    }
    At<u32>(frame, 0x50) = v2;
    u64 r8 = Fn_71004F1C00(frame, frame + 0x1E8, 1);
    u64 r9 = AllocTagged(0x10, kAllocTag, 0);
    ret.mUnk08 = r9;
    At<void*>(r9, 0) = Vtable_7101789B68;
    At<u64>(r9, 0x8) = r8;
    ret.mUnk00 = 1;
    Pair2 p10 = DestroyShutdownNode(frame);
    u64 r10 = p10.x;
    u64 y10 = p10.y;
    At<void*>(frame, 0x1E8) = G_71017737E0;
    u32 v3 = At<u8>(frame, 0x210);
    if (v3 != 0) {
        u32 v4 = At<u8>(frame, 0x212);  // cold
        u64 v5 = At<u64>(frame, 0x208);  // cold
        u64 m5;  // cold
        if (v4 != 0) {  // cold
            Pair2 p11 = FreeGameMemory(v5);
            u64 r11 = p11.x;
            m5 = p11.y;
        } else {  // cold
            u64 m3;
            if (v5 == 0) {
                m3 = v5;
            } else {
                u8* v6 = At<u8*>(G_710182C348, 0x10);
                u8* t5 = (u8*)((u64)(v6) + (((v5 - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull));
                u64 v8 = At<u64>(t5, 0);
                u64 t6 = (v8 == 0) ? G_710182C368 : v8;
                u64 m1;
                if (t6 == 0) {
                    m1 = v5;
                } else {
                    Pair2 p12 = ((Pair2 (*)(u64, u64))VtableEntry(t6, 0x30))(t6, v5);
                    u64 r12 = p12.x;
                    m1 = p12.y;
                }
                m3 = m1;
            }
            m5 = m3;
        }
    }
    DestroyAllocFlagsScope(frame + 0x22A);
    return ret;
}
