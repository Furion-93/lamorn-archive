// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjBD3CA4 {
    u8 mPad00[0x38];
    u64 mUnk38;  // 0x38
};

void InitBD3CA4(ObjBD3CA4* self, u64 a1, u8* a2);

// 0x7100BD3CA4
void InitBD3CA4(ObjBD3CA4* self, u64 a1, u8* a2) {  // hot
    switch (At<u32>(a2, 0x40)) {
        case 0x41435456:  // 'ACTV'  // cold
            HandleACTV(self);  // cold
            return;  // cold
        case 0x2B953E4B: {  // cold
            u8* data = (u8*)self->mUnk38;  // cold
            if (data != nullptr) {  // cold
                HeapFree(data);  // cold
                self->mUnk38 = 0;  // cold
            }
            return;
        }
        case 0x9F6E5A93:  // cold
            return;  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            ActivateObject3C29A0(self);  // cold
            return;  // cold
        case 0x49435456:  // 'ICTV'  // cold
            HandleICTV(self);  // cold
            return;  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            Node55868C_ClearPending(self);  // cold
            return;  // cold
        case 0x5844454C: {  // 'XDEL'  // cold
            u8* data = (u8*)self->mUnk38;
            if (data != nullptr) {
                HeapFree(data);  // warm 1
                self->mUnk38 = 0;  // warm 1
            }
            break;
        }
        default:  // cold
            Fn_710042FD18(self);  // cold
            return;  // cold
    }
}
