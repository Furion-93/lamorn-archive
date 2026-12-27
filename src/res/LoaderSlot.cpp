// The global loader slot (res/AppResourcesCtor.cpp): the table of asset sources by pool slot
// (game/AssetSources.cpp) and the spin lock in front of it.
#include "game/AssetAcquire.h"

extern SpinLock gLoaderSlotSpinLock;  // 0x710182C9A0

// 0x7100D51AA0
void LockLoaderSlot() {  // hot
    gLoaderSlotSpinLock.Lock();
}

void GrowSlotKeys(void* slot, int n) __asm__("Fn_7100A27248");            // 0x7100A27248
void GrowSlotItems(void* items, s64 n) __asm__("Fn_7100A272E4");          // 0x7100A272E4
void PushSlotKey(void* slot, const u32* key) __asm__("Fn_71009ED69C");    // 0x71009ED69C
void PushSlotItem(void* items, const WeakHandle* item) __asm__("Fn_7100A271D0");  // 0x7100A271D0
void DestroyWeakHandle(WeakHandle* handle) __asm__("Fn_710014D814");      // 0x710014D814

// 0x7100A2713C: registers the source behind value under the slot key it reports
bool SetLoaderSlot(void* slot, const SharedHandle* value) {
    GrowSlotKeys(slot, 1);
    s32* items = reinterpret_cast<s32*>(static_cast<u8*>(slot) + 0x10);
    GrowSlotItems(items, (s64)*items + 1);
    {
    u32 key = static_cast<AssetSource*>(value->mObject)->Unk80();
    PushSlotKey(slot, &key);
    }
    struct {
        SharedControl* mControl;
        void* mObject;
    } weak = {value->mControl->WeakRef(), value->mObject};
    PushSlotItem(items, reinterpret_cast<WeakHandle*>(&weak));
    DestroyWeakHandle(reinterpret_cast<WeakHandle*>(&weak));
    return true;
}
