// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void Fn_7100128C90(u64, void*) __asm__("Fn_7100128C90");
Result Fn_7100159000(void*, u64) __asm__("Fn_7100159000");
void Fn_7100159618(void*, u64) __asm__("Fn_7100159618");
Result Finish(void*, u64) __asm__("Fn_710015A42C");
void Fn_710029AED8(void*, u64) __asm__("Fn_710029AED8");
void Fn_710046A890(void*, u32, u64, u32) __asm__("Fn_710046A890");
void Free(u64) __asm__("_Z4FreePv");
void Fn_OptRefValue15CDC0_aSERKS_(void*, void*) __asm__("_ZN17OptRefValue15CDC0aSERKS_");
void OptionalRecordBuilder_Begin(void*, void*) __asm__("_ZN21OptionalRecordBuilder5BeginERKN6optrec5Vec3fE");
void OptionalRecordVector_Reserve(void*, u64) __asm__("_ZN20OptionalRecordVector7ReserveEm");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj46A0C0;

void Fn_710046A0C0(Obj46A0C0* self, u64 a1) __asm__("Fn_710046A0C0");

// 0x710046A0C0
void Fn_710046A0C0(Obj46A0C0* self, u64 a1) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0x1E8];
    At<u64>(loc0, 0) = a1;
    RawMemset((loc8 + 0x68), 0, 0x104);
    At<u64>(loc8, 0x16C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(loc8, 0x174) = 0xFFFFFFFFFFFFFFFF;
    OptionalRecordVector_Reserve((loc8 + 0x70), 0x12);
    Fn_710029AED8((loc8 + 0x68), 0x90);
    At<u64>(loc8, 0) = 0;
    At<u32>(loc8, 0x8) = FloatBits(-0.5f);
    OptionalRecordBuilder_Begin((loc8 + 0x68), (loc8 + 0));
    At<u32>(loc8, 0x8) = FloatBits(-0.5f);
    At<u64>(loc8, 0) = FloatPair(-0.5f, 0.2071f);
    OptionalRecordBuilder_Begin((loc8 + 0x68), (loc8 + 0));
    At<u32>(loc8, 0x8) = FloatBits(-0.5f);
    At<u64>(loc8, 0) = FloatPair(-0.2071f, 0.5f);
    OptionalRecordBuilder_Begin((loc8 + 0x68), (loc8 + 0));
    At<u32>(loc8, 0x8) = FloatBits(-0.5f);
    At<u64>(loc8, 0) = FloatPair(0.2071f, 0.5f);
    OptionalRecordBuilder_Begin((loc8 + 0x68), (loc8 + 0));
    At<u32>(loc8, 0x8) = FloatBits(-0.5f);
    At<u64>(loc8, 0) = FloatPair(0.5f, 0.2071f);
    OptionalRecordBuilder_Begin((loc8 + 0x68), (loc8 + 0));
    At<u32>(loc8, 0x8) = FloatBits(-0.5f);
    At<u64>(loc8, 0) = FloatPair(0.5f, -0.2071f);
    OptionalRecordBuilder_Begin((loc8 + 0x68), (loc8 + 0));
    At<u32>(loc8, 0x8) = FloatBits(-0.5f);
    At<u64>(loc8, 0) = FloatPair(0.2071f, -0.5f);
    OptionalRecordBuilder_Begin((loc8 + 0x68), (loc8 + 0));
    At<u32>(loc8, 0x8) = FloatBits(-0.5f);
    At<u64>(loc8, 0) = FloatPair(-0.2071f, -0.5f);
    OptionalRecordBuilder_Begin((loc8 + 0x68), (loc8 + 0));
    At<u32>(loc8, 0x8) = FloatBits(-0.5f);
    At<u64>(loc8, 0) = FloatPair(-0.5f, -0.2071f);
    OptionalRecordBuilder_Begin((loc8 + 0x68), (loc8 + 0));
    At<u64>(loc8, 0) = 0;
    At<u32>(loc8, 0x8) = FloatBits(0.5f);
    OptionalRecordBuilder_Begin((loc8 + 0x68), (loc8 + 0));
    At<u64>(loc8, 0) = FloatPair(-0.5f, 0.2071f);
    At<u32>(loc8, 0x8) = FloatBits(0.5f);
    OptionalRecordBuilder_Begin((loc8 + 0x68), (loc8 + 0));
    At<u64>(loc8, 0) = FloatPair(-0.2071f, 0.5f);
    At<u32>(loc8, 0x8) = FloatBits(0.5f);
    OptionalRecordBuilder_Begin((loc8 + 0x68), (loc8 + 0));
    At<u64>(loc8, 0) = FloatPair(0.2071f, 0.5f);
    At<u32>(loc8, 0x8) = FloatBits(0.5f);
    OptionalRecordBuilder_Begin((loc8 + 0x68), (loc8 + 0));
    At<u64>(loc8, 0) = FloatPair(0.5f, 0.2071f);
    At<u32>(loc8, 0x8) = FloatBits(0.5f);
    OptionalRecordBuilder_Begin((loc8 + 0x68), (loc8 + 0));
    At<u64>(loc8, 0) = FloatPair(0.5f, -0.2071f);
    At<u32>(loc8, 0x8) = FloatBits(0.5f);
    OptionalRecordBuilder_Begin((loc8 + 0x68), (loc8 + 0));
    At<u64>(loc8, 0) = FloatPair(0.2071f, -0.5f);
    At<u32>(loc8, 0x8) = FloatBits(0.5f);
    OptionalRecordBuilder_Begin((loc8 + 0x68), (loc8 + 0));
    At<u64>(loc8, 0) = FloatPair(-0.2071f, -0.5f);
    At<u32>(loc8, 0x8) = FloatBits(0.5f);
    OptionalRecordBuilder_Begin((loc8 + 0x68), (loc8 + 0));
    At<u64>(loc8, 0) = FloatPair(-0.5f, -0.2071f);
    At<u32>(loc8, 0x8) = FloatBits(0.5f);
    OptionalRecordBuilder_Begin((loc8 + 0x68), (loc8 + 0));
    Fn_710046A890((loc8 + 0x68), 0, 2, 1);
    Fn_710046A890((loc8 + 0x68), 0, 3, 2);
    Fn_710046A890((loc8 + 0x68), 0, 4, 3);
    Fn_710046A890((loc8 + 0x68), 0, 5, 4);
    Fn_710046A890((loc8 + 0x68), 0, 6, 5);
    Fn_710046A890((loc8 + 0x68), 0, 7, 6);
    Fn_710046A890((loc8 + 0x68), 0, 8, 7);
    Fn_710046A890((loc8 + 0x68), 0, 1, 8);
    Fn_710046A890((loc8 + 0x68), 9, 0xB, 0xA);
    Fn_710046A890((loc8 + 0x68), 9, 0xC, 0xB);
    Fn_710046A890((loc8 + 0x68), 9, 0xD, 0xC);
    Fn_710046A890((loc8 + 0x68), 9, 0xE, 0xD);
    Fn_710046A890((loc8 + 0x68), 9, 0xF, 0xE);
    Fn_710046A890((loc8 + 0x68), 9, 0x10, 0xF);
    Fn_710046A890((loc8 + 0x68), 9, 0x11, 0x10);
    Fn_710046A890((loc8 + 0x68), 9, 0xA, 0x11);
    Fn_710046A890((loc8 + 0x68), 0xA, 2, 1);
    Fn_710046A890((loc8 + 0x68), 0xA, 0xB, 2);
    Fn_710046A890((loc8 + 0x68), 0xB, 3, 2);
    Fn_710046A890((loc8 + 0x68), 0xB, 0xC, 3);
    Fn_710046A890((loc8 + 0x68), 0xC, 4, 3);
    Fn_710046A890((loc8 + 0x68), 0xC, 0xD, 4);
    Fn_710046A890((loc8 + 0x68), 0xD, 5, 4);
    Fn_710046A890((loc8 + 0x68), 0xD, 0xE, 5);
    Fn_710046A890((loc8 + 0x68), 0xE, 6, 5);
    Fn_710046A890((loc8 + 0x68), 0xE, 0xF, 6);
    Fn_710046A890((loc8 + 0x68), 0xF, 7, 6);
    Fn_710046A890((loc8 + 0x68), 0xF, 0x10, 7);
    Fn_710046A890((loc8 + 0x68), 0x10, 8, 7);
    Fn_710046A890((loc8 + 0x68), 0x10, 0x11, 8);
    Fn_710046A890((loc8 + 0x68), 0x11, 1, 8);
    Fn_710046A890((loc8 + 0x68), 0x11, 0xA, 1);
    Fn_7100159618((loc8 + 0x68), 1);
    Fn_7100159618((loc8 + 0x68), 0xA);
    Fn_7100159618((loc8 + 0x68), 2);
    Fn_7100159618((loc8 + 0x68), 0xB);
    Fn_7100159618((loc8 + 0x68), 3);
    Fn_7100159618((loc8 + 0x68), 0xC);
    Fn_7100159618((loc8 + 0x68), 4);
    Fn_7100159618((loc8 + 0x68), 0xD);
    Fn_7100159618((loc8 + 0x68), 5);
    Fn_7100159618((loc8 + 0x68), 0xE);
    Fn_7100159618((loc8 + 0x68), 6);
    Fn_7100159618((loc8 + 0x68), 0xF);
    Fn_7100159618((loc8 + 0x68), 7);
    Fn_7100159618((loc8 + 0x68), 0x10);
    Fn_7100159618((loc8 + 0x68), 8);
    Fn_7100159618((loc8 + 0x68), 0x11);
    Fn_7100159618((loc8 + 0x68), 1);
    Fn_7100159618((loc8 + 0x68), 2);
    Fn_7100159618((loc8 + 0x68), 2);
    Fn_7100159618((loc8 + 0x68), 3);
    Fn_7100159618((loc8 + 0x68), 3);
    Fn_7100159618((loc8 + 0x68), 4);
    Fn_7100159618((loc8 + 0x68), 4);
    Fn_7100159618((loc8 + 0x68), 5);
    Fn_7100159618((loc8 + 0x68), 5);
    Fn_7100159618((loc8 + 0x68), 0);
    Fn_7100159618((loc8 + 0x68), 6);
    Fn_7100159618((loc8 + 0x68), 7);
    Fn_7100159618((loc8 + 0x68), 7);
    Fn_7100159618((loc8 + 0x68), 8);
    Fn_7100159618((loc8 + 0x68), 8);
    Fn_7100159618((loc8 + 0x68), 1);
    Fn_7100159618((loc8 + 0x68), 0xA);
    Fn_7100159618((loc8 + 0x68), 0xB);
    Fn_7100159618((loc8 + 0x68), 0xB);
    Fn_7100159618((loc8 + 0x68), 0xC);
    Fn_7100159618((loc8 + 0x68), 0xC);
    Fn_7100159618((loc8 + 0x68), 0xD);
    Fn_7100159618((loc8 + 0x68), 0xD);
    Fn_7100159618((loc8 + 0x68), 0xE);
    Fn_7100159618((loc8 + 0x68), 0xE);
    Fn_7100159618((loc8 + 0x68), 0xF);
    Fn_7100159618((loc8 + 0x68), 0xF);
    Fn_7100159618((loc8 + 0x68), 0x10);
    Fn_7100159618((loc8 + 0x68), 0x10);
    Fn_7100159618((loc8 + 0x68), 0x11);
    Fn_7100159618((loc8 + 0x68), 0x11);
    Fn_7100159618((loc8 + 0x68), 0xA);
    new ((loc8 + 0)) Result(Fn_7100159000((loc8 + 0x68), 0));
    Fn_OptRefValue15CDC0_aSERKS_(self, (loc8 + 0));
    if (((u32)At<u8>(loc8, 0x28)) != 0) {
        ((void (*)(void*))VtableEntry(loc8, 0))((loc8 + 0));
    }
    new ((loc8 + 0)) Result(Finish((loc8 + 0x68), 0));
    Fn_7100128C90(At<u64>(loc0, 0), (loc8 + 0));
    if (((u32)At<u8>(loc8, 0x60)) != 0) {
        if (!((s32)At<u32>(loc8, 0) < (s32)1)) {
            u64 l0 = (u64)(loc8 + 0x8);
            u64 l1 = 0;
            u64 l2 = (u64)(loc8 + 0x8);
            for (;;) {
                ((void (*)(u64))(At<u64>(At<u8*>((void*)l2, 0), 0)))(l0);
                u64 v8 = (u64)(s32)At<u32>(loc8, 0);
                if ((s64)(u64)((u64)l1 + 0x1) < (s64)v8) {
                    l0 = (u64)((u64)l2 + 0x28);
                    l1 = (u64)((u64)l1 + 0x1);
                    l2 = (u64)((u64)l2 + 0x28);
                    continue;
                }
                break;
            }
        }
    }
    Free(At<u64>(loc8, 0x160));
    Free(At<u64>(loc8, 0x78));
}
