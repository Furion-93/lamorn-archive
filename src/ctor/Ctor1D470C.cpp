// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
// build-flags: -mllvm -sink-common-insts=false
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_71000C3258(u64, void*, u64) __asm__("Fn_71000C3258");
Result Fn_71002A8388(u64, void*, u64, void*) __asm__("Fn_71002A8388");
u64 AssetReady75D580_IsReady(u64) __asm__("_ZN16AssetReady75D5807IsReadyEv");
void ConstructAssetRef(void*, u64) __asm__("_ZN8AssetRefC1ERKS_");
u64 AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");

struct Obj1D470C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

void Init1D470C(Obj1D470C* self, u8* a1, u64 a2);

// 0x71001D470C
void Init1D470C(Obj1D470C* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x10];
    u64 value2;
    u64 made;
    u32 last;
    u64 value = self->mUnk20;
    if (value == 0) {
        u64 second = At<u64>(a1, 8);  // count 700
        u64 value18 = At<u64>(second, 0x18);  // count 700
        u64 valueF0 = At<u64>(value18, 0xF0);  // count 700
        u64 third = At<u64>(valueF0, 0x10);  // count 700
        if ((third != 0 &&  // count 700
             (made = __atomic_load_n(&At<u64>(At<u64>(third, 0) + 56, 0), __ATOMIC_ACQUIRE)) != 0) &&  // count 700
            At<u64>(made, 0) != 0) {  // count 700
            u8* inner = frame;
            ConstructAssetRef(inner, third);
            u8* inner2 = frame;
            u64 made2 = AssetRef_Get(inner2);
            u64 second2 = At<u64>(made2, 8);
            u64 same = second2;
            u64 made3 = AssetReady75D580_IsReady(same);
            if (((u32)made3 & 1) != 0) {
                u8* inner3 = frame;
                value2 = At<u64>(second2, 0);
                Fn_7100019F00(inner3);
            } else {
                u8* inner4 = frame;  // cold
                Fn_7100019F00(inner4);  // cold
                value2 = 0;  // cold
            }
        } else {
            value2 = 0;
        }
        u64 same2 = a2;  // count 200
        u64 same3 = value2;  // count 200
        u8* at28 = (u8*)self + 0x28;  // count 200
        u8* inner5 = frame;  // count 200
        u8* same4 = a1;  // count 200
        new (inner5) Result(Fn_71002A8388(same2, same4, same3, at28));  // count 200
        u64 first = At<u64>(frame, 0);  // count 200
        At<u64>(frame, 0) = 0;  // count 200
        u64 field20 = self->mUnk20;  // count 200
        if (field20 != first) {  // count 200
            self->mUnk20 = first;  // count 400
            if (field20 != 0) {  // count 400
                u64 table = At<u64>(field20, 0);  // cold
                u64 method = At<u64>(table, 8);  // cold
                ((void (*)(u64))method)(field20);  // cold
                u64 table2 = At<u64>(frame, 0);  // cold
                if (table2 != 0) {  // cold
                    At<u64>(frame, 0) = 0;
                    u64 table3 = At<u64>(table2, 0);
                    u64 method2 = At<u64>(table3, 8);
                    ((void (*)(u64))method2)(table2);
                }
            } else {
                last = (u32)(u64)self;  // cold
            }
        }
        value = self->mUnk20;  // cold
    } else {
        asm volatile("" : : : "memory");
    }
    u64 same5 = a2;
    u8* same6 = a1;
    Fn_71000C3258(same5, same6, value);
}
