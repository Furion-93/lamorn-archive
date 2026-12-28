// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/Opaque.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_710063F83C(void*, void*) __asm__("Fn_710063F83C");
u64 Fn_7100641120(void*, u64) __asm__("Fn_7100641120");
u64 Fn_7100FBE374(u64, void*, u64) __asm__("Fn_7100FBE374");
u64 FindKind7AA90231(void*, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");

struct ObjE9057C {
    u8 mPad00[0x1C0];
    u32 mUnk1C0;  // 0x1C0
};

void InitE9057C(ObjE9057C* self, u8* a1, u8* a2) __asm__("_Z10InitE9057CP9ObjE9057CPhS1_");

// 0x7100E9057C
[[gnu::cold]] void InitE9057C(ObjE9057C* self, u8* a1, u8* a2) {  // hot
    alignas(8) u8 loc8[0x8];
    u8* list = At<u8*>(At<u8*>(a1, 0x6F0298), 0x8);
    At<u32>(a2, 0) = 0;
    Fn_7100641120(a2, (u64)(s32)At<u32>(list, 0x10));
    u32 handle = self->mUnk1C0;
    EntityBase* entity;
    if (handle == 0xFFFFFFFF || !(entity = ((EntityWorld*)a1)->mEntries[handle & 0x1FFFF].mEntity) ||
        entity->mHandle != handle || (entity->mFlags & 6) != 2 || entity->GetTypeId() != 0x4FE57689u)
        entity = Opaque((EntityBase*)nullptr);  // count 5
    u64 owner = (u64)entity;
    if (At<u32>(list, 0x10) == 0)
        return;
    u64 at = At<u64>(list, 0x18);
    for (;;) {
        u64 found = FindKind7AA90231(a1, (u64)At<u32>(at, 0));  // count 20000
        At<u64>(loc8, 0) = found;  // count 20000
        if (found != 0) {  // count 20000
            u32 kind = ((u32 (*)(u64, void*))VtableEntry(found, 0xC0))(found, a1);  // count 20000
            if ((u32)kind >= 2) {  // count 20000
                if (owner != 0) {  // cold
                    u8* v15 = At<u8*>(At<u8*>(loc8, 0), 0x20);  // cold
                    void* param;  // cold
                    if (v15 != 0) {  // cold
                        param = v15 + 0x18;  // cold
                    } else {  // cold
                        param = kNoParam;  // cold
                    }
                    u64 r4 = Fn_7100FBE374(owner, a1, (u64)At<u32>(param, 0));  // count 100
                    if ((r4 & 1) != 0) {  // count 100
                        Fn_710063F83C(a2, loc8);  // count 100
                    }
                }
            } else {
                Fn_710063F83C(a2, loc8);  // count 20000
            }
        }
        u64 v17 = At<u64>(list, 0x18);  // count 20000
        u64 v18 = (u64)(s32)At<u32>(list, 0x10);  // count 20000
        if ((u64)((u8*)0x4 + at) != (v17 + (v18 << 2))) {  // count 20000
            at = (u64)at + 0x4;  // count 20000
            continue;  // count 20000
        }
        break;  // count 20000
    }
}
