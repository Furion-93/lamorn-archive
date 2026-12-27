// Makes a CVariableReaderComponent (include/ui/VariableReaderComponent.h) in the arena of the description. Names are
// guesses.
#include "game/Component.h"
#include "util/PlacementNew.h"

struct StateContext;
struct GameVariableRef;
struct VariableReader;

extern const u8 gVariableReaderVtable[] __asm__("g_71017D6578");  // 0x71017D6578
void OnVariableChanged(VariableReader* self, StateContext* ctx, const GameVariableRef* variable, f32 now, f32 old)
    __asm__("_ZN24CVariableReaderComponent17OnVariableChangedEP12StateContextPK15GameVariableRefff");  // 0x71004B8BCC
void OnMaximumChanged(VariableReader* self, StateContext* ctx, const GameVariableRef* variable)
    __asm__("_ZN24CVariableReaderComponent16OnMaximumChangedEP12StateContextPK15GameVariableRef");  // 0x7100C35754

// a Ticker (include/ui/Ticker.h) with the function as an address
struct VariableListener {
    VariableListener(VariableReader* target, const void* function) : mTarget(target), mFunction(function) {}

    void* mNext = nullptr;                    // 0x00
    void* mSignal = nullptr;                  // 0x08
    void* mPrev = nullptr;                    // 0x10
    void* mAllLinks[2] = {nullptr, nullptr};  // 0x18
    VariableReader* mTarget;                  // 0x28
    const void* mFunction;                    // 0x30
    s64 mThisOffset = 0;                      // 0x38
};
SIZE_ASSERT(VariableListener, 0x40);

struct VariableReader {
    explicit VariableReader(ComponentCreateDesc* desc)
        : mBase(desc),
          mValueListener(this, (const void*)OnVariableChanged),
          mMaximumListener(this, (const void*)OnMaximumChanged) {
        *(const void**)this = gVariableReaderVtable;
    }

    Component mBase;                    // 0x00
    u64 mUnk38;                         // 0x38
    VariableListener mValueListener;    // 0x40
    VariableListener mMaximumListener;  // 0x80
};
SIZE_ASSERT(VariableReader, 0xC0);

void* CreateVariableReader(ComponentCreateDesc* desc) __asm__("_Z21CreateComponentBBE120P19ComponentCreateDesc");

// 0x7100BBE120
void* CreateVariableReader(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(VariableReader))) VariableReader(desc);
}
