// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C2B14[] __asm__("g_71013C2B14");
extern u8 G_71013C2B50[] __asm__("g_71013C2B50");
extern u8 G_71013C2C40[] __asm__("g_71013C2C40");
extern u8 G_71013CF794[] __asm__("g_71013CF794");
extern u8 Vtable_71017846A8[] __asm__("g_71017846A8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_71018238A0[];  // GOT entry 0x71018238A0
f32 PushHeap(void*, void*) __asm__("Fn_710016C08C");
void Fn_7100D5A83C(void*, u32) __asm__("Fn_7100D5A83C");
Result MakeSubDrawable(void*, void*, void*) __asm__("Fn_7100D9C650");
Result Fn_7100EAB0B0(void*, void*) __asm__("Fn_7100EAB0B0");
void Fn_7100EAB3B8(void*, void*, void*, u64, u64, void*) __asm__("Fn_7100EAB3B8");
u64 Fn_7100EACE90(void*) __asm__("Fn_7100EACE90");
u64 Fn_7100EAD040(void*) __asm__("Fn_7100EAD040");
void Free(u64) __asm__("_Z4FreePv");
void ReserveHeapPair16(void*, u64) __asm__("_Z17ReserveHeapPair16P12PolicyVectorI6Pair1610HeapPolicyEm");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj15DC20 {
    u8 mPad00[0x48];
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u32 mUnk50;  // 0x50
};

struct Ret15DC20 {
    u8 mPad0[0x18];
};

Ret15DC20 Init15DC20(Obj15DC20* self, u8* a1);

// 0x710015DC20
Ret15DC20 Init15DC20(Obj15DC20* self, u8* a1) {
    alignas(8) u8 loc38[0x238];
    alignas(8) u8 loc18[0x20];
    alignas(8) u8 loc8[0x10];
    Ret15DC20 ret;
    At<u64>(loc38, 0) = 0;
    At<u64>(loc38, 0x8) = FloatPair(1.0f, 1.0f);
    new (loc18) Result(MakeSubDrawable(self, loc38, G_71013CF794));
    u64 v0 = At<u64>(loc18, 0);
    At<u64>(loc18, 0) = 0;
    At<u64>(loc38, 0x228) = v0;
    if (v0 == 0) {
        u64 v1 = (u64)Got_7101822E08;  // cold
        At<u64>(loc38, 0x230) = v1;  // cold
        ADD_REF_COUNT(v1);  // cold
    } else {
        u64 r1 = AllocTagged(0x18, kAllocTag, 0);
        At<u64>(r1, 0x10) = v0;
        At<u32>(r1, 0x8) = 1;
        At<void*>(r1, 0) = Vtable_71017846A8;
        At<u64>(loc38, 0x230) = r1;
    }
    u64 v2 = At<u64>(loc18, 0);
    if (v2 != 0) {
        At<u64>(loc18, 0) = 0;
        ((void (*)(u64))VtableEntry(v2, 0x8))(v2);
    }
    new (loc38) Result(Fn_7100EAB0B0(loc38 + 0x228, (u8*)self + 0x18));
    u8* r4 = (u8*)Fn_7100EAD040(loc38);
    u32 v5 = At<u32>(r4, 0);
    At<u8>(r4, 0x4) = 0;
    At<u32>(r4, 0) = v5 | 2;
    u8* r5 = (u8*)Fn_7100EAD040(loc38);
    Fn_7100D5A83C(loc18, 0);
    u32 t5 = At<u32>(r5, 0) | 8;
    At<u64>(r5, 0x8) = At<u64>(loc18, 0);
    At<u32>(r5, 0) = t5;
    At<u32>(r5, 0x10) = At<u32>(loc18, 0x8);
    u8* r7 = (u8*)Fn_7100EAD040(loc38);
    u32 v9 = At<u32>(a1, 0x100);
    u32 t8 = (u32)(((u32)(v9 & 0x8000u) == 0) ? ((v9 >> 15) & 2) : 0 + 1);
    u8* t9 = (u8*)((u64)((u64)G_71013C2B14 + (u64)(u32)t8 * (u64)(u32)0x14u));
    u32 v10 = At<u32>(r7, 0);
    u64 v11 = At<u64>(t9, 0);
    u32 v12 = At<u32>(t9, 0x8);
    At<u64>(r7, 0x2C) = 0;
    At<u32>(r7, 0) = v10 | 0x10u;
    At<u64>(r7, 0x20) = v11;
    At<u32>(r7, 0x28) = v12;
    u8* r8 = (u8*)Fn_7100EAD040(loc38);
    u32 t11 = At<u32>(r8, 0) | 0x800u;
    u32 v14 = At<u8>(a1, 0x104);
    At<u8>(r8, 0x34) = (u8)v14;
    At<u8>(r8, 0x35) = (u8)v14;
    At<u8>(r8, 0x36) = (u8)v14;
    At<u32>(r8, 0) = t11;
    u8* r9 = (u8*)Fn_7100EAD040(loc38);
    u32 t12 = (u32)(((u32)(At<u32>(a1, 0x100) & 0x100000u) == 0) ? 2 : 9);
    u8* t13 = (u8*)((u64)((u64)G_71013C2B50 + ((u64)(u32)t12 << 4)));
    u8* t14 = (u8*)((u64)((u64)G_71013C2C40 + ((u64)(u32)t12 << 4)));
    u64 v16 = At<u64>(t13, 0x4);
    u32 v17 = At<u32>(t13, 0xC);
    u64 v18 = At<u64>(t14, 0x4);
    u8* v19 = (u8*)((u64)Got_71018238A0);
    u32 v20 = At<u32>(r9, 0);
    u32 v21 = At<u32>(t14, 0xC);
    At<u32>(r9, 0x40) = t12;
    At<u32>(r9, 0x6C) = 0xFFFFFFFF;
    At<u64>(loc18, 0) = 0;
    At<u64>(loc18, 0x8) = 0;
    u32 t15 = v20 | 1;
    u64 v22 = At<u64>(v19, 0);
    u64 v23 = At<u64>(v19, 0x8);
    At<u32>(r9, 0x4C) = v17;
    At<u64>(r9, 0x44) = v16;
    At<u64>(r9, 0x50) = v18;
    At<u32>(r9, 0x58) = v21;
    At<u32>(r9, 0) = t15;
    At<u32>(r9, 0x38) = 0xFFFFFFFF;
    At<u32>(r9, 0x3C) = 1;
    At<u64>(r9, 0x5C) = v22;
    At<u64>(r9, 0x64) = v23;
    ReserveHeapPair16(loc18, (u64)self->mUnk48);
    u32 v25 = self->mUnk48;
    if (v25 != 0) {
        f32 t16 = (f32)(u32)v25;
        f32 t17 = 1.0f / t16;
        f32 l0 = t16;
        f32 l1 = 0.0f;
        u64 l2 = 0;
        for (;;) {
            At<f32>(loc8, 0) = l1;
            At<u32>(loc8, 0x4) = 0;
            At<f32>(loc8, 0x8) = t17;
            At<u32>(loc8, 0xC) = FloatBits(1.0f);
            f32 r11 = PushHeap(loc18, loc8);
            f32 t18 = t17 + l1;
            u32 v26 = self->mUnk48;
            u32 t19 = (u32)l2 + 1;
            if (t19 < v26) {
                l0 = r11;
                l1 = t18;
                l2 = (u64)t19;
                continue;
            }
            break;
        }
    }
    Fn_7100EAB3B8(&ret, loc38 + 0x228, loc38, (u64)self->mUnk4C, (u64)self->mUnk50, loc18);
    Free(At<u64>(loc18, 0x8));
    u64 r14 = Fn_7100EACE90(loc38);
    if ((s32)DROP_REF_COUNT(At<u64>(loc38, 0x230)) <= 0) {
        u64 v31 = At<u64>(loc38, 0x230);  // warm 1
        u64 r15 = ((u64 (*)(u64))VtableEntry(v31, 0x8))(v31);  // warm 1
    }
    return ret;
}
