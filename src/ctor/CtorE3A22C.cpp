// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
void ReadHeader(void*, u64) __asm__("Fn_71000FE854");
void Fn_710033E18C(u64, u64) __asm__("Fn_710033E18C");
void DeleteOwned(void*) __asm__("Fn_710033E2A8");
void Fn_710033E45C(void*, u64) __asm__("Fn_710033E45C");
void Fn_710036D114(void*, u64) __asm__("Fn_710036D114");
Result Fn_71003A7F88(void*) __asm__("Fn_71003A7F88");
void ReadExtras(void*, u64, void*, u64) __asm__("Fn_71003A819C");
void ReadItems(u64, void*, void*) __asm__("Fn_71003A866C");
void ReadElems(u64, void*, void*, u64) __asm__("Fn_71003A91D0");
void ReadSource(void*, u64) __asm__("Fn_71003AA2F0");
Result Fn_71003AAAD0(u64, u64, void*) __asm__("Fn_71003AAAD0");
void Fn_7100537770(void*, u64) __asm__("Fn_7100537770");
void Fn_710058ABF0(u64) __asm__("Fn_710058ABF0");
void Fn_7100DAFC64(void*, u64) __asm__("Fn_7100DAFC64");
void Fn_7100DB2DE0(void*) __asm__("Fn_7100DB2DE0");
void Fn_7100DB2EC8(void*, u64) __asm__("Fn_7100DB2EC8");
void Fn_7100E39C7C(void*) __asm__("Fn_7100E39C7C");
void Fn_7100E39D2C(void*) __asm__("Fn_7100E39D2C");
void Fn_7100E39E18(void*) __asm__("Fn_7100E39E18");
void Fn_7100E3A148(void*) __asm__("Fn_7100E3A148");
Result Fn_7100E3A460() __asm__("Fn_7100E3A460");
void Fn_7100E3A49C(void*, void*) __asm__("Fn_7100E3A49C");
void Fn_7100E3B84C(u64, void*, void*, void*, u32, void*) __asm__("Fn_7100E3B84C");
void ArrayBundle_Assign(u64, void*, void*, void*, void*, void*, void*,
                        u64)
    __asm__("_ZN11ArrayBundle6AssignER12BundleSourceR8OwnedPtrI10BundlePolyER9MoveArrayI12BundleElem60ERS6_"
            "I12BundleItem28ERS6_I13BundleRefElemES5_RK13BundleBlock18");
u32 CInputStream_ReadShort(u64) __asm__("_ZN12CInputStream9ReadShortEv");
void Free(u64) __asm__("_Z4FreePv");
void DestroySharedHandle(void*) __asm__("_ZN12SharedHandleD1Ev");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjE3A22C {
    u8 mPad00[0x138];
    u64 mUnk138;  // 0x138
};

u32 InitE3A22C(ObjE3A22C* self, u64 a1);

// 0x7100E3A22C
u32 InitE3A22C(ObjE3A22C* self, u64 a1) {
    alignas(1) u8 loc1AF[0x1];
    alignas(16) u8 loc180[0x10];
    alignas(8) u8 loc158[0x28];
    alignas(8) u8 loc138[0x20];
    alignas(16) u8 loc130[0x8];
    alignas(16) u8 loc120[0x10];
    alignas(16) u8 loc110[0x10];
    alignas(16) u8 loc100[0x10];
    alignas(16) u8 locE0[0x20];
    alignas(8) u8 locA8[0x38];
    alignas(16) u8 locA0[0x8];
    alignas(16) u8 loc80[0x20];
    alignas(8) u8 loc28[0x58];
    alignas(8) u8 loc18[0x10];
    alignas(8) u8 loc8[0x10];
    alignas(16) u8 loc0[0x8];
    new (loc180) Result(Fn_71003A7F88(self));
    Fn_710058ABF0(a1);
    Fn_710036D114(loc158, a1);
    ReadHeader(loc138, a1);
    Fn_7100DB2EC8(loc1AF, a1);
    u64 made = AllocTagged(0x68, (u8*)kAllocTag, 0);
    Fn_710033E18C(made, a1);
    asm volatile("" : : : "memory");
    asm volatile("" : : : "memory");
    At<u64>(loc120, 0) = 0;
    asm volatile("" : : : "memory");
    At<u64>(loc120, 8) = 0;
    At<u64>(loc120, 0x10) = made;
    Fn_710033E45C(loc120, a1);
    At<u64>(loc110, 0) = 0;
    At<u64>(loc110, 8) = 0;
    Fn_7100DAFC64(loc110, a1);
    u64 made2 = CInputStream_ReadShort(a1);
    At<u64>(loc100, 0) = 0;
    At<u64>(loc100, 8) = 0;
    Fn_7100537770(loc100, a1);
    ReadHeader(locE0, a1);
    u64 second = At<u64>(loc180, 8);
    u8* at10 = (u8*)self + 0x10;
    asm volatile("" : : : "memory");
    u8* inner = locA8;
    asm("" : "+r"(inner));
    ReadExtras(locA8, a1, (u8*)self + 0xE8, second);
    asm volatile("" : : : "memory");
    asm volatile("" : : : "memory");
    new (locA0) Result(Fn_71003AAAD0(a1, second, (u8*)self + 0xFC));
    ReadHeader(loc80, a1);
    RawMemset(loc28, 0, 0x58);
    ReadSource(loc28, a1);
    At<u64>(loc18, 0) = 0;
    At<u64>(loc18, 8) = 0;
    ReadElems(a1, at10, loc18, 0);
    At<u64>(loc8, 0) = 0;
    At<u64>(loc8, 8) = 0;
    ReadItems(a1, at10, loc8);
    new (loc0) Result(Fn_7100E3A460());
    Fn_7100E3A49C((u8*)self + 0x138, loc0);
    Fn_7100E3A148(loc0);
    Fn_7100E3B84C(self->mUnk138, loc130, loc120, loc110, made2, loc100);
    u8* inner2 = inner + 0x20;
    u8* inner3 = inner + 0x30;
    u64 made3 = (u64)inner | 4;
    ArrayBundle_Assign(self->mUnk138, loc28, locA0, loc18, loc8, inner2, inner3, made3);
    Fn_7100E39C7C(loc8);
    Fn_7100E39D2C(loc18);
    Fn_7100E39E18(loc28);
    u64 table = At<u64>(locA0, 0);
    if (table != 0) {
        At<u64>(locA0, 0) = 0;
        u64 method = At<u64>(At<u64>(table, 0), 8);
        ((void (*)(u64))method)(table);
    }
    Fn_7100DB2DE0(locA8);
    Free(At<u64>(loc100, 8));
    Free(At<u64>(loc110, 8));
    Free(At<u64>(loc120, 8));
    DeleteOwned(loc130);
    DestroySharedHandle(loc180);
    return 1;
}
