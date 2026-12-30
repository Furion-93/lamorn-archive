// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100321598(u64, u64, u64, u32, u32, u32) __asm__("Fn_7100321598");
u64 Create(void*, u64, void*, u64, u32, u64, u64, f32) __asm__("Fn_7100417CFC");
u64 ContextOf(u64) __asm__("Fn_710049BE64");
u32 GetMask() __asm__("Fn_7100611010");
u64 Fn_710077449C(u64) __asm__("Fn_710077449C");
u64 KeySlots818094_Find(u64, void*) __asm__("_ZNK14KeySlots8180944FindEPK9Key818094");
void ObjectTable89DBB8_Init(void*, u64, u64) __asm__("_ZN17ObjectTable89DBB84InitEPK11World89DBB8");
u64 PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");

struct ObjCEBBF4 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x78];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x70];
    u16 mUnk128;  // 0x128
};

u64 InitCEBBF4(ObjCEBBF4* self, u64 a1);

// 0x7100CEBBF4
u64 InitCEBBF4(ObjCEBBF4* self, u64 a1) {
    alignas(8) u8 frame[0x8];
    u64 result = PruneEntries406FE8(self);
    u64 field30 = self->mUnk30;
    if (At<u64>(field30, 8) != 0 || At<u64>(field30, 0x10) != 0) {
        u64 field20 = self->mUnk20;
        ObjectTable89DBB8_Init((u8*)self + 0xB8, a1, field20);
        At<u64>(frame, 0) = 0x200000001;
        u64 inner = 8 + self->mUnk30;
        u64 made = ContextOf(field20);
        u64 found = GetMask();
        f32 made2 = 0.0f;
        u64 value = Create((void*)inner, made, frame, 0, 0, 0, found, made2);
        u64 fieldB0 = self->mUnkB0;
        if (fieldB0 != value) {
            self->mUnkB0 = value;
            if (fieldB0 != 0) {
                u64 method = At<u64>(At<u64>(fieldB0, 0), 8);
                ((void (*)(u64))method)(fieldB0);
                value = self->mUnkB0;
            }
        } else {
            asm volatile("" : : : "memory");
        }
        u64 made4 = At<u64>(At<u64>(field20, 0x90), 0x90);  // count 100000
        result = Fn_7100321598(value, a1, field20, At<u8>(made4, 0x61), 0, 0);  // count 100000
        u64 field302 = self->mUnk30;  // count 100000
        if (At<u64>(field302, 0x30) != 0 || At<u64>(field302, 0x38) != 0) {  // count 100000
            result = Fn_710077449C(self->mUnkB0);  // count 100000
            if (result != 0) {  // count 100000
                asm volatile("" : : : "memory");  // count 100000
                u64 inner2 = self->mUnk30 + 48;
                result = KeySlots818094_Find(result, (void*)inner2);
                self->mUnk128 = (u16)result;
            }
        } else {
        }
    } else {
    }
    return result;
}
