// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100205998[] __asm__("g_7100205998");
extern u8 G_7100790680[] __asm__("g_7100790680");
Result AddHudMessageListener(void*, void*) __asm__("Fn_7100626C88") NOCAPTURE;
Result Fn_710074EA38(void*, void*) __asm__("Fn_710074EA38") NOCAPTURE;

struct ObjD02A80 {
    u8 mPad00[0x38];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

u64 InitD02A80(ObjD02A80* self, u8* a1);

// 0x7100D02A80
u64 InitD02A80(ObjD02A80* self, u8* a1) {
    alignas(8) u8 loc8[0x28];
    u8* v0 = At<u8*>(a1, 0x30);
    At<u64>(loc8, 0x10) = 0;
    At<void*>(loc8, 0) = self;
    At<void*>(loc8, 0x8) = G_7100205998;
    At<u64>(loc8, 0x18) = 0;
    new (loc8 + 0x20) Result(Fn_710074EA38(v0 + 0x48, loc8));
    u64 v1 = At<u64>(loc8, 0x20);
    At<u64>(loc8, 0x20) = 0;
    u64 v2 = self->mUnk38;
    if ((u8*)v2 != (u8*)v1) {
        self->mUnk38 = v1;
        if (v2 != 0) {
            ((void (*)(u64))VtableEntry(v2, 0x8))(v2);
            u64 v5 = At<u64>(loc8, 0x20);
            if (v5 != 0) {
                At<u64>(loc8, 0x20) = 0;
                ((void (*)(u64))VtableEntry(v5, 0x8))(v5);
            }
        }
    }
    u8* v8 = At<u8*>(a1, 0x30);
    At<void*>(loc8, 0) = self;
    At<void*>(loc8, 0x8) = G_7100790680;
    At<u64>(loc8, 0x10) = 0;
    At<u64>(loc8, 0x18) = 0;
    new (loc8 + 0x20) Result(AddHudMessageListener(v8 + 0x90, loc8));
    u64 v9 = At<u64>(loc8, 0x20);
    At<u64>(loc8, 0x20) = 0;
    u64 v10 = self->mUnk40;
    u64 m15;
    if ((u8*)v10 != (u8*)v9) {
        self->mUnk40 = v9;  // cold
        u64 m14;  // cold
        if (v10 == 0) {  // cold
            m14 = v10;
        } else {  // cold
            ((void (*)(u64))VtableEntry(v10, 0x8))(v10);
            u64 v13 = At<u64>(loc8, 0x20);
            u64 m12;
            if (v13 == 0) {
                m12 = v13;
            } else {
                At<u64>(loc8, 0x20) = 0;
                u64 r5 = ((u64 (*)(u64))VtableEntry(v13, 0x8))(v13);
                m12 = r5;
            }
            m14 = m12;
        }
        m15 = m14;  // cold
    } else {
        m15 = v10;
    }
    return m15;
}
