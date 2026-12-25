#pragma once
// CCharacterVariantComponent (component type 0xfc6f9a0c, vtable 0x71017D0108): gives a character the look that fits
// the game variables. The character is that of a linked component or of its own entity. A look is a variant of the
// character's asset (CharacterAsset::Variant); a game variable that is not 0 stands for the variant that belongs to it.
// Before the character changes, the models it will need are loaded, afterwards those of the old look are let go.
// Names are guesses.
#include "game/EngineServices.h"
#include "game/MapDirectory.h"
#include "ui/CharacterRenderer.h"
#include "ui/OwnedMembers.h"
#include "ui/Ticker.h"

// the variant for a game variable
struct VariantOfVariable {
    GameVariableRef mVariable;  // 0x00
    EnumRef mVariant;           // 0x14, CharacterAsset::Variant::mEnumId
};
SIZE_ASSERT(VariantOfVariable, 0x28);
// the model for a value that ItemCounts::mChoices can have
struct ModelOfChoice {
    EnumRef mValue;  // 0x00
    EnumRef mModel;  // 0x14, CharacterAsset::Model::mEnumId
};
SIZE_ASSERT(ModelOfChoice, 0x28);

template <typename T>
struct PropsList {
    u8 _00[0x10];
    s32 mCount;  // 0x10
    s32 mCapacity;
    T* mData;  // 0x18
};

// made by 0x7100BC6440, read by 0x71005750B0
struct CharacterVariantProps {
    void* vtable;
    EnumRef mVariant;                        // 0x08, property 6de6b542: always this one, none: by the variables
    PropsList<VariantOfVariable> mVariants;  // 0x20, property af3f391a, the first with a variable that is not 0 counts
    VariantOfVariable mDefault;              // 0x40, property d016b737, else; its variable does not matter
    EnumRef mChoice;                         // 0x68, property 8725919d, a key of ItemCounts::mChoices
    PropsList<ModelOfChoice> mModels;        // 0x80, property f242b339, one more model that is loaded for the choice
    String mSkippedSet;                      // 0xA0, property b7a07e49, "Viola": the models of this set are not loaded
    s32 mNumModels;                          // 0xB8, property f3506ae9, 5: how many models a variant has, about
};
OFFSET_ASSERT(CharacterVariantProps, mModels, 0x80);
OFFSET_ASSERT(CharacterVariantProps, mNumModels, 0xB8);

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

// a list in the game memory
template <typename T>
struct GameList {
    GameList() : mCount(0), mCapacity(0), mData(nullptr) {}
    [[gnu::always_inline]] ~GameList() { FreeGameMemory(mData); }

    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    T* mData;       // 0x08
};
struct ModelIndices : GameList<s32> {};
// a model of the character that is needed
struct alignas(8) NeededModel {
    AssetRequest mRequest;  // 0x00
    s32 mIndex;             // 0x30, in CharacterAsset::mModels
};
SIZE_ASSERT(NeededModel, 0x38);
struct NeededModels : GameList<NeededModel> {
    void Reserve(u64 capacity) __asm__("Fn_7100219158");  // 0x7100219158
};

// what models are loaded with
struct AssetRequests {
    void Reserve(u64 capacity) __asm__("Fn_71007DDE40");  // 0x71007DDE40
    [[gnu::always_inline]] void SetCapacity(u64 capacity) {
        u64 size = capacity * sizeof(AssetRequest);
        AssetRequest* data = size ? (AssetRequest*)operator new[](size, "NA(0)", nullptr) : nullptr;
        AssetRequest* old = mData;
        if (s64 count = mCount) {
            AssetRequest* to = data;                                                // cold
            for (AssetRequest *it = old, *end = it + count; it != end; it++, to++)  // cold
                memcpy(to, it, sizeof(*it));                                        // cold
            old = mData;                                                            // cold
        }
        if (old)
            HeapFree(old);  // cold
        mData = data;
        mCapacity = (s32)capacity;
    }

    s32 mCount;           // 0x00
    s32 mCapacity;        // 0x04
    AssetRequest* mData;  // 0x08
};

// calls a function of the component when a game variable changes, vtable 0x71017D0180
struct VariantVariableListener {
    virtual void Destroy();
    virtual void Delete();  // +0x08
};

class CCharacterVariantComponent : public TPropsComponent<CharacterVariantProps> {
public:
    enum : u32 {
        kTypeCharacterVariant = 0xFC6F9A0C,
        kLinkCharacter = 0x7B00854A,    // the link to the component whose character it is
        kTypeImageWidget = 0x749749F1,  // the type of that component
    };
    enum : s32 {
        kMsgApply = (s32)0xDA1A7FC6,
    };
    // assets, a list without an order
    struct Assets {
        s32 mCount;       // 0x00
        s32 mCapacity;    // 0x04
        AssetRef* mData;  // 0x08
    };

    explicit CCharacterVariantComponent(ComponentCreateDesc* desc);
    ~CCharacterVariantComponent();                        // 0x7100C24160, vtable slot 0
    void Delete();                                        // 0x7100FA1EB0, vtable slot 1
    u32 GetType() const;                                  // 0x7100FA2680
    void OnLinksResolved(StateContext* ctx);              // 0x7100FA20B0, vtable slot 5
    void HandleMessage(StateContext* ctx, Message* msg);  // 0x7100C23F34, vtable slot 6
    void OnStateChange(StateContext* ctx, Message* msg);  // 0x7100FA25D8, vtable slot 7
    void RegisterListeners(StateContext* ctx);            // 0x7100C242C4, vtable slot 12

    void OnVariableChanged(const GameVariableRef* variable, f32 now, f32 old);  // 0x7100FA2044
    void Tick(StateContext* ctx, f32 dt);                                       // 0x7100579EE4
    // 0x7100579F00, changes the character when the models are loaded; until then every tick tries again
    void Apply(StateContext* ctx) __asm__("Fn_7100579F00");
    bool ApplyAtStart(StateContext* ctx);  // 0x7100218254, returns whether it is done

    // 0x710021829C, starts to load the models that are needed and lets the others go, false: some are not there yet
    bool LoadModels(StateContext* ctx) __asm__("Fn_710021829C");
    // 0x7100218770, the models of the variant, with `other` also those of mOtherVariant; false: there is no character
    bool FindModels(StateContext* ctx, NeededModels* models, bool other);
    // 0x7100218ADC, those of one variant and the one for the choice
    void AddModels(StateContext* ctx, const CharacterRenderer* renderer, const EnumRef* variant, NeededModels* models);
    const EnumRef* FindVariant(StateContext* ctx) const;  // 0x710057A5C8

    [[gnu::always_inline]] const EnumRef* FindVariantInline(StateContext* ctx) const;
    [[gnu::always_inline]] CharacterRenderer* FindCharacter(StateContext* ctx);
    [[gnu::always_inline]] void UpdateTicker() { mTicker.SetActive(mMustApply && IsActive()); }

    u8 _38[8];
    Ticker mTicker;                               // 0x40, calls Tick, only on while mMustApply
    OwnedPtr<VariantVariableListener> mListener;  // 0x80, calls OnVariableChanged
    Assets mAssets;                               // 0x88, all models of the character, those needed are loaded
    bool mMustApply;                              // 0x98
    EnumRef mOtherVariant;                        // 0x9C, its models are kept loaded as well; nothing sets it here
    u8 _B0[0x10];
};
OFFSET_ASSERT(CCharacterVariantComponent, mListener, 0x80);
OFFSET_ASSERT(CCharacterVariantComponent, mAssets, 0x88);
OFFSET_ASSERT(CCharacterVariantComponent, mOtherVariant, 0x9C);
SIZE_ASSERT(CCharacterVariantComponent, 0xC0);
