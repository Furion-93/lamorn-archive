// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "world/SourceTransform.h"
#include "util/RawMemory.h"

struct Elem10 {
    u64 mEntity;
    u64 mUnk08;
};

u64 SendStateFrom(void*, u64, void*,
                  void*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj7D2150 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x117];
    u32 mUnk134;  // 0x134
};

void Init7D2150(Obj7D2150* self, u8* a1);

// 0x71007D2150
void Init7D2150(Obj7D2150* self, u8* a1) {
    alignas(4) u8 source[0x35];
    if ((self->mUnk1C & 0xF8) == 0xD8) {
        u32 id = self->mUnk134;
        if (id != 0xFFFFFFFF) {
            u64 e = ((Elem10*)((u8*)a1 + 0x570160))[id & 0x1FFFF].mEntity;
            if (e != 0 && At<u32>(e, 0x18) == id && (At<u8>(e, 0x1C) & 6) == 2 &&
                ((u32 (*)(u64))VtableEntry(e, 0x10))(e) == 0x931B692F) {
                u32 userId = At<u32>(e, 0x27C);
                if (userId != 0xFFFFFFFF) {
                    u64 user = ((Elem10*)((u8*)a1 + 0x570160))[userId & 0x1FFFF].mEntity;
                    if (user != 0 && At<u32>(user, 0x18) == userId && (At<u8>(user, 0x1C) & 6) == 2) {
                        u64 object = At<u64>(user, 0x20);
                        if (object != 0) {
                            At<u32>(source, 0) = At<u32>(object, 0x18);  // warm 300
                            asm("" : : : "memory");  // warm 300
                            u64 transform = At<u64>(object, 0x38);  // warm 300
                            u8* to = source + 4;  // warm 300
                            asm("" : "+r"(to));  // warm 300
                            At<u8>(source, 0x34) = 1;  // warm 300
                            RawMemcpy(to, transform, 0x30);  // warm 300
                            SendStateFrom(self, 0xAA211D07, a1, source);  // warm 300
                        }
                    }
                }
            }
        }
    }
}
