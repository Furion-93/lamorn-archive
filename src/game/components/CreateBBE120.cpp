// Makes a CVariableReaderComponent (include/ui/VariableReaderComponent.h) in the arena of the description. Names are
// guesses.
#include "game/ComponentParts.h"

struct StateContext;
struct GameVariableRef;
struct VariableReader;

extern const u8 gVariableReaderVtable[] __asm__("g_71017D6578");  // 0x71017D6578
void OnVariableChanged(VariableReader* self, StateContext* ctx, const GameVariableRef* variable, f32 now, f32 old)
    __asm__("_ZN24CVariableReaderComponent17OnVariableChangedEP12StateContextPK15GameVariableRefff");  // 0x71004B8BCC
void OnMaximumChanged(VariableReader* self, StateContext* ctx, const GameVariableRef* variable)
    __asm__("_ZN24CVariableReaderComponent16OnMaximumChangedEP12StateContextPK15GameVariableRef");  // 0x7100C35754

struct VariableReader {
    explicit VariableReader(ComponentCreateDesc* desc)
        : mBase(desc, gVariableReaderVtable),
          mValueListener(this, (void (*)())OnVariableChanged),
          mMaximumListener(this, (void (*)())OnMaximumChanged) {}

    Component mBase;                     // 0x00
    u64 mUnk38;                          // 0x38
    ComponentListener mValueListener;    // 0x40
    ComponentListener mMaximumListener;  // 0x80
};
SIZE_ASSERT(VariableReader, 0xC0);

void* CreateVariableReader(ComponentCreateDesc* desc) __asm__("_Z21CreateComponentBBE120P19ComponentCreateDesc");

// 0x7100BBE120
void* CreateVariableReader(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(VariableReader))) VariableReader(desc);  // count 100000 // inline ComponentAlloc
}
