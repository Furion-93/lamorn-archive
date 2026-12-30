// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result FetchKeyRefs(u64) __asm__("Fn_71003B8780");
void Fn_7100689750(void*, u32, void*, u32) __asm__("Fn_7100689750");
void Fn_710068978C(void*, void*) __asm__("Fn_710068978C");
u64 Fn_71006897D0(void*) __asm__("Fn_71006897D0");
void Fn_7100689C00(void*, u32) __asm__("Fn_7100689C00");
u64 FindEntity1B7B20(u64, void*) __asm__("_Z16FindEntity1B7B20RK8ParamSetP11EntityWorld");
u64 GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
void MoveKeyedRefPair6899F4(void*, void*) __asm__("_Z22MoveKeyedRefPair6899F4P18KeyedRefPair6899F4S0_");
void TwoRefs5AD400_Release(void*) __asm__("_ZN13TwoRefs5AD4007ReleaseEv");
void TwoRefs689B78_Release(void*) __asm__("_ZN13TwoRefs689B787ReleaseEv");

struct ObjBF8E74 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u64 InitBF8E74(ObjBF8E74* self, u8* a1);

// 0x7100BF8E74
u64 InitBF8E74(ObjBF8E74* self, u8* a1) {
    alignas(8) u8 loc68[0x38];
    alignas(8) u8 loc38[0x30];
    alignas(16) u8 loc0[0x38];
    u64 result2 = GuidRefOwner_ResolveHandles(self, a1);
    u64 field30 = self->mUnk30;
    if (At<u8>(field30, 0xBC) != 0) {
        u32 value = At<u32>(field30, 0xA4);  // count 50
        At<u8>(loc68, 0x30) = 0;  // count 50
        if (2 == value) {  // count 50
            Fn_7100689C00(loc38 + 0x0, value);
            u8* inner = ((u8*)a1 + 0x6F0000) + 0x288;
            Fn_710068978C(0x0 + loc68, loc38 + 0x0);
            TwoRefs689B78_Release(loc38 + 0x0);
            u64 found = FindEntity1B7B20(self->mUnk20, (u8*)a1);
            if (found != 0) {
                At<u32>(loc68, 0) = At<u32>(found, 0x140);
            }
            u64 first = At<u64>(inner, 0);
            u64 inner2 = 24 + self->mUnk30;
            u64 second = At<u64>(inner, 0x8);
            asm("" : "+r"(inner2));
            new (loc38 + 0x0) Result(((Result (*)(u64, u64, u64, void*))FetchKeyRefs)(first, second, inner2, self));
            u8* inner3 = (loc68 + 0x0) + 0x8;
            MoveKeyedRefPair6899F4(inner3, 0x0 + loc38);
            TwoRefs5AD400_Release(loc38 + 0x0);
            u32 value30 = At<u8>(loc68, 0x30);
            asm("" : "+r"(value30));
            At<u8>(loc0, 0x30) = (u8)value30;
            value = At<u32>(self->mUnk30, 0xA4);
            if (value30 != 0) {
                asm("" : : "r"(value30));
                At<u32>(loc0, 0) = At<u32>(loc68, 0);
                u64 second2 = At<u64>(loc68, 0x8);
                u64 third = At<u64>(loc68, 0x10);
                At<u64>(loc0, 0x10) = third;
                At<u64>(loc0, 0x8) = second2;
                __atomic_fetch_add((u32*)(8 + third), 1, __ATOMIC_ACQ_REL);
                u64 value18 = At<u64>(loc68, 0x18);
                At<u64>(loc0, 0x18) = value18;
                asm volatile("" : "+r"(value18));
                u64 value20 = At<u64>(loc68, 0x20);
                u64 inner4 = 8 + value20;
                At<u64>(loc0, 0x20) = value20;
                __atomic_fetch_add((u32*)(inner4), 1, __ATOMIC_ACQ_REL);
                At<u8>(loc0, 0x28) = (u8)At<u8>(loc68, 0x28);
            }
        } else {
            At<u8>(loc0, 0x30) = 0;  // count 100
        }
        Fn_7100689750((u8*)self + 0x58, value, 0x0 + loc0, 0xFFFFFFFF);  // count 200
        Fn_71006897D0(loc0 + 0x0);  // cold
        result2 = Fn_71006897D0(loc68 + 0x0);  // count 100
    }
    return result2;
}
