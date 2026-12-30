// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100F5020C[] __asm__("g_7100F5020C");
extern u8 G_71013D09FC[] __asm__("g_71013D09FC");
Result Fn_71001A574C(u64, void*, u64, u32, void*, u64, void*) __asm__("Fn_71001A574C");
u32 GetWorldId(u64) __asm__("Fn_710057828C");
void Fn_71006AD6B0(void*, void*) __asm__("Fn_71006AD6B0");
Result Fn_CallbackOwner5943D0_AddCallback(u64,
                                          void*) __asm__("_ZN19CallbackOwner5943D011AddCallbackERK14InlineCallback");
void Fn_ReleaseSlotEntryRef(void*) __asm__("_Z19ReleaseSlotEntryRefP12SlotEntryRef");

struct ObjF50004 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4C];
    u8 mUnk90;  // 0x90
};

void Fn_7100F50004(ObjF50004* self, u8* a1) __asm__("Fn_7100F50004");

// 0x7100F50004
void Fn_7100F50004(ObjF50004* self, u8* a1) {
    alignas(8) u8 slot38[0x8];
    alignas(16) u8 frame[0x20];
    if (self->mUnk90 == 0) {
        u8* inner = (u8*)self + 64;  // cold
        if (At<u32>(inner, 0) != 0) {  // cold
            u64 inner2 = At<u64>((a1 + 0x6F0268), 0);
            u8* at78 = (u8*)self + 0x78;
            u64 value7B0 = At<u64>(inner2, 0x7B0);
            u32 field18 = self->mUnk18;
            u32 found = GetWorldId(self->mUnk20);
            u64 made = At<u64>(self->mUnk20, 0x38);
            new (frame) Result(
                Fn_71001A574C(value7B0, G_71013D09FC, field18, found, inner, made, (void*)(made + 48)));
            Fn_71006AD6B0(at78, frame);
            Fn_ReleaseSlotEntryRef(frame);
            At<u64>(frame, 0) = (u64)self;
            At<u64>(frame, 8) = (u64)((u8*)G_7100F5020C);
            At<u64>(frame, 0x10) = 0;
            At<u64>(frame, 0x18) = 0;
            new (slot38) Result(Fn_CallbackOwner5943D0_AddCallback(self->mUnk20, frame));
            u64 first = At<u64>(slot38, 0);
            At<u64>(slot38, 0) = 0;
            u64 field38 = self->mUnk38;
            if (field38 != first) {
                self->mUnk38 = first;  // warm 10
                if (field38 != 0) {  // warm 10
                    u64 method = At<u64>(At<u64>(field38, 0), 8);
                    ((void (*)(u64))method)(field38);
                    u64 table = At<u64>(slot38, 0);
                    if (table != 0) {
                        At<u64>(slot38, 0) = 0;
                        u64 method2 = At<u64>(At<u64>(table, 0), 8);
                        ((void (*)(u64))method2)(table);
                    }
                }
            }
        }
    }
}
