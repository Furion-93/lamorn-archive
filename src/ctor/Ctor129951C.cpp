// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
u32 Fn_7100321464(void*, u64, u64, u64) __asm__("Fn_7100321464");
void Fn_710033F0D8(u64, u64) __asm__("Fn_710033F0D8");
u64 Fn_71005C2F14() __asm__("_Z16CastEntity5C2F14P10EntityBase");
extern u8 G_710129963C[] __asm__("Fn_710129963C");
extern u8 G_7101299690[] __asm__("Fn_7101299690");

struct Result {
    u8 mData[0x18];
};

Result Fn_71006FDBE0(void*, void*) __asm__("_ZN19CallbackOwner6FDBE011AddCallbackERK14InlineCallback");
Result Fn_71006AA7A8(u64) __asm__("_ZN19CallbackOwner6AA7A811AddCallbackERK14InlineCallback");

struct Obj129951C {
    u8 mPad00[0x38];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0x5C];
    u32 mUnkA4;  // 0xA4
};

void Fn_710129951C(Obj129951C* self, u64 a1) __asm__("_Z11Init129951CP10Obj129951CPh");

// 0x710129951C
void Fn_710129951C(Obj129951C* self, u64 a1) {
    alignas(8) u8 loc48[0x8];
    alignas(8) u8 loc28[0x20];
    alignas(8) u8 loc8[0x20];
    u64 inner = a1 + 56;
    u32 made = Fn_7100321464(self, inner, 0xE47716CE, 0x3F069BE4);
    At<u32>(self, 0x48) = (u32)made;
    Fn_710033F0D8(inner, made);
    u64 made2 = Fn_71005C2F14();
    if (made2 != 0) {
        At<u64>(loc28, 0) = (u64)self;
        At<u64>(loc28, 8) = (u64)((u8*)G_710129963C);
        At<u64>(loc28, 0x10) = 0;
        At<u64>(loc28, 0x18) = 0;
        new (loc48) Result(((Result (*)(u64, void*))Fn_71006AA7A8)(made2, loc28));
        u64 first = At<u64>(loc48, 0);
        At<u64>(loc48, 0) = 0;
        u64 field38 = self->mUnk38;
        if (field38 != first) {
            self->mUnk38 = first;  // warm 1
            if (field38 != 0) {  // warm 1
                u64 method = At<u64>(At<u64>(field38, 0), 8);  // warm 1
                ((void (*)(u64))method)(field38);  // warm 1
                u64 table = At<u64>(loc48, 0);  // warm 1
                if (table != 0) {  // warm 1
                    At<u64>(loc48, 0) = 0;
                    u64 method2 = At<u64>(At<u64>(table, 0), 8);
                    ((void (*)(u64))method2)(table);
                }
            }
        }
        At<u64>(loc8, 0) = (u64)self;
        At<u64>(loc8, 8) = (u64)((u8*)G_7101299690);
        At<u64>(loc8, 0x10) = 0;
        At<u64>(loc8, 0x18) = 0;
        new (loc48) Result(Fn_71006FDBE0((void*)made2, loc8));
        u64 first2 = At<u64>(loc48, 0);
        At<u64>(loc48, 0) = 0;
        u64 field40 = self->mUnk40;
        if (field40 != first2) {
            self->mUnk40 = first2;  // cold
            if (field40 != 0) {  // cold
                u64 method3 = At<u64>(At<u64>(field40, 0), 8);  // cold
                ((void (*)(u64))method3)(field40);  // cold
                u64 table2 = At<u64>(loc48, 0);  // cold
                if (table2 != 0) {  // cold
                    At<u64>(loc48, 0) = 0;
                    u64 method4 = At<u64>(At<u64>(table2, 0), 8);
                    ((void (*)(u64))method4)(table2);
                }
            }
        }
    }
}
