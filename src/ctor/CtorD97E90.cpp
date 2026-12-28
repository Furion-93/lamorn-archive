// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100D97FF8(u64) __asm__("Fn_7100D97FF8");
u64 Fn_7100D98000(u64) __asm__("Fn_7100D98000");
void HolderD97F8C_WriteSpan(void*, void*, void*) __asm__("_ZN12HolderD97F8C9WriteSpanEmPK10SpanD97F8C");
u64 MaskedChildSet_Find(u64, u64) __asm__("_ZN14MaskedChildSet4FindEi");

struct ObjD97E90 {
    u64 mUnk00;  // 0x00
};

bool InitD97E90(ObjD97E90* self, u64 a1, u64 a2, u64 a3, u8* a4, u8* a5);

// 0x7100D97E90
bool InitD97E90(ObjD97E90* self, u64 a1, u64 a2, u64 a3, u8* a4, u8* a5) {
    alignas(16) u8 frame[0x10];
    u64 child = MaskedChildSet_Find(a3, (u64)At<u32>(a4, 0x4));
    u64 ok;
    if (child != 0) {
        u64 first = Fn_7100D97FF8(child);
        u64 second = Fn_7100D98000(child);
        u32 size = At<u32>(first, 0);
        if (size != At<u32>(second, 0) || (u32)(size - 5) < 0xFFFFFFFC) {
            ok = 0;
        } else {
            u64 target = self->mUnk00;
            At<u32>(frame, 0) = size;
            At<u64>(frame, 0x4) = 0;
            At<u32>(frame, 0xC) = 0;
            ((void (*)(u64, u64, void*))VtableEntry(target, 0x38))(target, At<u64>(a5, 0), frame);
            {
                u8* to = At<u8*>(a5, 0) + 0x2;
                u64 data = At<u64>(first, 0x8);
                s64 length = At<s32>(first, 0);
                At<u64>(frame, 0) = data;
                At<s64>(frame, 0x8) = length;
                HolderD97F8C_WriteSpan(self, to, frame);
            }
            {
                u8* to = At<u8*>(a5, 0) + 0x4;
                u64 data = At<u64>(second, 0x8);
                s64 length = At<s32>(second, 0);
                At<u64>(frame, 0) = data;
                At<s64>(frame, 0x8) = length;
                HolderD97F8C_WriteSpan(self, to, frame);
            }
            ok = 1;
        }
    }
    return (child != 0) & (u32)ok;
}
