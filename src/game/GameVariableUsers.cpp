// Small functions of other components that work with the game variables (game/GameVariables.h). Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "game/GameVariables.h"
#include "ui/Component.h"

GameState* GetGameState(StateContext* ctx) __asm__("Fn_71004DB120");               // 0x71004DB120
GameVariableTable* GetVariablesOf(GameState* state) __asm__("Fn_71004DB12C");      // 0x71004DB12C

// --- the bike: an ability is there once its variable has a maximum. The name of the function is the one the scripts
// use (src/script/BindingsGen_00.cpp).
struct BikeAbilityProps4DB {
    u8 _00[0x60];
    GameVariableRef mBoostVariable;  // 0x60
};

class BikeAbility4DB : public CEntityComponent {
public:
    bool HasBikeBoostAbility(StateContext* ctx) const;  // 0x71004DB0E8

    u8 _28[8];
    BikeAbilityProps4DB* mProps;  // 0x30
};

// 0x71004DB0E8
bool BikeAbility4DB::HasBikeBoostAbility(StateContext* ctx) const {
    BikeAbilityProps4DB* props = mProps;
    return GetVariablesOf(GetGameState(ctx))->GetMaximum(props->mBoostVariable) > 0;
}

// --- adding to a variable and showing the change
struct EntityBase;
struct KeyValueLists {
    u32 Lookup(void* world, u32 key) const __asm__("_ZNK19KeyValueLists7036206LookupEPvj");  // 0x7100703620
};
struct VariableDisplay;

GameVariable* FindVariable(void* map, const GameVariableRef& variable) __asm__("Fn_71006F5000");  // 0x71006F5000
EntityBase* FindEntity(void* table, u64 handle) __asm__("fn_710033F0D8");                         // 0x710033F0D8
VariableDisplay* CastToVariableDisplay(EntityBase* e) __asm__("_Z16CastEntity6F4FB8P10EntityBase");  // 0x71006F4FB8
void ShowVariable(VariableDisplay* display, void* world, const GameVariableRef& variable, void* sender)
    __asm__("Fn_71006F5164");  // 0x71006F5164

enum class ShowChange : u32 {
    kAlways = 1,
    kBelowMaximum = 2,  // not once the variable is full
};

struct DisplayLinks {
    u8 _00[0x20];
    const KeyValueLists* mLinks;  // 0x20
};

void AddToVariable(GameVariableTable* variables, u8* world, const GameVariableRef& variable, ShowChange show,
                   void* sender, f32 amount);  // 0x71006F4EE4

// 0x71006F4EE4
void AddToVariable(GameVariableTable* variables, u8* world, const GameVariableRef& variable, ShowChange show,
                   void* sender, f32 amount) {  // hot
    if (!variables->Add(variable, amount))
        return;
    if (show == ShowChange::kBelowMaximum) {
        GameVariable* found = FindVariable(&variables->mCount, variable);  // cold
        if (found && found->mValue >= found->mMaximum)                        // cold
            return;                                                           // cold
    } else if (show != ShowChange::kAlways) {
        return;
    }
    const KeyValueLists* links = ((DisplayLinks*)((EntityWorld*)world)->mPlayer)->mLinks;  // cold
    if (!links)                                                                             // cold
        return;                                                                             // cold
    void* table = world + 0x38;                                                             // cold
    auto* display = CastToVariableDisplay(FindEntity(table, links->Lookup(table, kTypeVariableDisplay)));  // cold
    if (display)                                         // cold
        ShowVariable(display, world, variable, sender);  // cold
}
