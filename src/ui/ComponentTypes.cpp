// GetType of the UI components: vtable slot 2 of every component returns its type hash (the hash the
// ROOM files use for the component, docs/ui-system.md); slot 3 returns the same hash for most types
// and is only listed here where the class has its own copy right after GetType. Text and
// InputGraphParamCurve return a different hash there. Class names come from the decoded UI types
// (tools/assets/known); all names are guesses. Classes with a source file of their own define theirs there.
#include "game/ComponentTypes.h"
#include "types.h"

class CAnimationPlayerComponent {
public:
    u32 GetType() const;       // 0x7100FC71A4
    u32 GetClassType() const;  // 0x7100FC71B0
};
u32 CAnimationPlayerComponent::GetType() const {
    return kTypeAnimationPlayer;
}
u32 CAnimationPlayerComponent::GetClassType() const {
    return kTypeAnimationPlayer;
}

class CAreaCompletionCounterComponent {
public:
    u32 GetType() const;       // 0x710133CCC8
    u32 GetClassType() const;  // 0x710133CCD4
};
u32 CAreaCompletionCounterComponent::GetType() const {
    return kTypeAreaCompletionCounter;
}
u32 CAreaCompletionCounterComponent::GetClassType() const {
    return kTypeAreaCompletionCounter;
}

class CAudioEqEffectComponent {
public:
    u32 GetType() const;       // 0x7100FB87D0
    u32 GetClassType() const;  // 0x7100FB87DC
};
u32 CAudioEqEffectComponent::GetType() const {
    return kTypeAudioEqEffect;
}
u32 CAudioEqEffectComponent::GetClassType() const {
    return kTypeAudioEqEffect;
}

class CBoolToFloatComponent {
public:
    u32 GetType() const;       // 0x7100F1932C
    u32 GetClassType() const;  // 0x7100F19338
};
u32 CBoolToFloatComponent::GetType() const {
    return kTypeBoolToFloat;
}
u32 CBoolToFloatComponent::GetClassType() const {
    return kTypeBoolToFloat;
}

class CControlParamRefComponent {
public:
    u32 GetType() const;       // 0x7100F5A358
};
u32 CControlParamRefComponent::GetType() const {
    return kTypeControlParamRef;
}

class CControlParamSetterComponent {
public:
    u32 GetType() const;       // 0x7100F2AB1C
    u32 GetClassType() const;  // 0x7100F2AB28
};
u32 CControlParamSetterComponent::GetType() const {
    return kTypeControlParamSetter;
}
u32 CControlParamSetterComponent::GetClassType() const {
    return kTypeControlParamSetter;
}

class CEmptyGroupComponent {
public:
    u32 GetType() const;       // 0x7100EC9BD4
    u32 GetClassType() const;  // 0x7100EC9BE0
};
u32 CEmptyGroupComponent::GetType() const {
    return kTypeEmptyGroup;
}
u32 CEmptyGroupComponent::GetClassType() const {
    return kTypeEmptyGroup;
}

class CEntity {
public:
    u32 GetType() const;       // 0x7100E8DD3C
    u32 GetClassType() const;  // 0x7100E8DD48
};
u32 CEntity::GetType() const {
    return kTypeEntity;
}
u32 CEntity::GetClassType() const {
    return kTypeEntity;
}

class CEnumToFloatComponent {
public:
    u32 GetType() const;       // 0x7100F2B138
    u32 GetClassType() const;  // 0x7100F2B144
};
u32 CEnumToFloatComponent::GetType() const {
    return kTypeEnumToFloat;
}
u32 CEnumToFloatComponent::GetClassType() const {
    return kTypeEnumToFloat;
}

class CFloatCurveRemapComponent {
public:
    u32 GetType() const;       // 0x7100F4419C
    u32 GetClassType() const;  // 0x7100F441A8
};
u32 CFloatCurveRemapComponent::GetType() const {
    return kTypeFloatCurveRemap;
}
u32 CFloatCurveRemapComponent::GetClassType() const {
    return kTypeFloatCurveRemap;
}

class CGraphicsSettingsComponent {
public:
    u32 GetType() const;       // 0x7100F05C34
    u32 GetClassType() const;  // 0x7100F05C40
};
u32 CGraphicsSettingsComponent::GetType() const {
    return kTypeGraphicsSettings;
}
u32 CGraphicsSettingsComponent::GetClassType() const {
    return kTypeGraphicsSettings;
}

class CInputActionListenerComponent {
public:
    u32 GetType() const;       // 0x7100FC9670
    u32 GetClassType() const;  // 0x7100FC967C
};
u32 CInputActionListenerComponent::GetType() const {
    return kTypeInputActionListener;
}
u32 CInputActionListenerComponent::GetClassType() const {
    return kTypeInputActionListener;
}

class CInputBindingComponent {
public:
    u32 GetType() const;       // 0x7100F59658
};
u32 CInputBindingComponent::GetType() const {
    return kTypeInputBinding;
}

class CInputBindingSetComponent {
public:
    u32 GetType() const;       // 0x7100F23C90
    u32 GetClassType() const;  // 0x7100F23C9C
};
u32 CInputBindingSetComponent::GetType() const {
    return kTypeInputBindingSet;
}
u32 CInputBindingSetComponent::GetClassType() const {
    return kTypeInputBindingSet;
}

class CInputGraphCurveComponent {
public:
    u32 GetType() const;       // 0x7100F5A668
};
u32 CInputGraphCurveComponent::GetType() const {
    return kTypeInputGraphCurve;
}

class CInputGraphNode1AComponent {
public:
    u32 GetType() const;       // 0x7100F58E0C
};
u32 CInputGraphNode1AComponent::GetType() const {
    return kTypeInputGraphNode1A;
}

class CInputGraphNode1BComponent {
public:
    u32 GetType() const;       // 0x7100F59948
};
u32 CInputGraphNode1BComponent::GetType() const {
    return kTypeInputGraphNode1B;
}

class CInputGraphNode2AComponent {
public:
    u32 GetType() const;       // 0x7100F58AA4
};
u32 CInputGraphNode2AComponent::GetType() const {
    return kTypeInputGraphNode2A;
}

class CInputGraphNode2BComponent {
public:
    u32 GetType() const;       // 0x7100F59D8C
};
u32 CInputGraphNode2BComponent::GetType() const {
    return kTypeInputGraphNode2B;
}

class CInputGraphNode2CComponent {
public:
    u32 GetType() const;       // 0x7100F57AA4
};
u32 CInputGraphNode2CComponent::GetType() const {
    return kTypeInputGraphNode2C;
}

class CInputGraphNode2DComponent {
public:
    u32 GetType() const;       // 0x7100F57D0C
};
u32 CInputGraphNode2DComponent::GetType() const {
    return kTypeInputGraphNode2D;
}

class CInputGraphParamCurveComponent {
public:
    u32 GetType() const;       // 0x7100F1228C
    u32 GetClassType() const;  // 0x7100F12298
};
u32 CInputGraphParamCurveComponent::GetType() const {
    return kTypeInputGraphParamCurve;
}
u32 CInputGraphParamCurveComponent::GetClassType() const {
    return kInputGraphNodeClass;
}

class CInputGraphSourceComponent {
public:
    u32 GetType() const;       // 0x7100F5A0F4
};
u32 CInputGraphSourceComponent::GetType() const {
    return kTypeInputGraphSource;
}

class CInputGraphTweakBoolComponent {
public:
    u32 GetType() const;       // 0x7100F57F08
};
u32 CInputGraphTweakBoolComponent::GetType() const {
    return kTypeInputGraphTweakBool;
}

class CInputGraphTweakDebugComponent {
public:
    u32 GetType() const;       // 0x7100F587CC
};
u32 CInputGraphTweakDebugComponent::GetType() const {
    return kTypeInputGraphTweakDebug;
}

class CInputGraphTweakGrappleComponent {
public:
    u32 GetType() const;       // 0x7100F584D4
};
u32 CInputGraphTweakGrappleComponent::GetType() const {
    return kTypeInputGraphTweakGrapple;
}

class CInputGraphTweakIntComponent {
public:
    u32 GetType() const;       // 0x7100F581A8
};
u32 CInputGraphTweakIntComponent::GetType() const {
    return kTypeInputGraphTweakInt;
}

class CIntCounterLinkComponent {
public:
    u32 GetType() const;       // 0x7100F9D0A4
};
u32 CIntCounterLinkComponent::GetType() const {
    return kTypeIntCounterLink;
}

class CLayoutListComponent {
public:
    u32 GetType() const;       // 0x7101016280
    u32 GetClassType() const;  // 0x710101628C
};
u32 CLayoutListComponent::GetType() const {
    return kTypeLayoutList;
}
u32 CLayoutListComponent::GetClassType() const {
    return kTypeLayoutList;
}

class CMenuItemVariantComponent {
public:
    u32 GetType() const;       // 0x710100579C
    u32 GetClassType() const;  // 0x71010057A8
};
u32 CMenuItemVariantComponent::GetType() const {
    return kTypeMenuItemVariant;
}
u32 CMenuItemVariantComponent::GetClassType() const {
    return kTypeMenuItemVariant;
}

class CMoviePlayerComponent {
public:
    u32 GetType() const;       // 0x71010190AC
    u32 GetClassType() const;  // 0x71010190B8
};
u32 CMoviePlayerComponent::GetType() const {
    return kTypeMoviePlayer;
}
u32 CMoviePlayerComponent::GetClassType() const {
    return kTypeMoviePlayer;
}

class COptionComponent {
public:
    u32 GetType() const;       // 0x7100F2D1E4
    u32 GetClassType() const;  // 0x7100F2D1F0
};
u32 COptionComponent::GetType() const {
    return kTypeOption;
}
u32 COptionComponent::GetClassType() const {
    return kTypeOption;
}

class CRandomTriggerComponent {
public:
    u32 GetType() const;       // 0x7101005F6C
    u32 GetClassType() const;  // 0x7101005F78
};
u32 CRandomTriggerComponent::GetType() const {
    return kTypeRandomTrigger;
}
u32 CRandomTriggerComponent::GetClassType() const {
    return kTypeRandomTrigger;
}

class CRowLogicComponent {
public:
    u32 GetType() const;       // 0x7100FEE504
};
u32 CRowLogicComponent::GetType() const {
    return kTypeRowLogic;
}

class CRumbleFilePlayerComponent {
public:
    u32 GetType() const;       // 0x7100F45C54
    u32 GetClassType() const;  // 0x7100F45C60
};
u32 CRumbleFilePlayerComponent::GetType() const {
    return kTypeRumbleFilePlayer;
}
u32 CRumbleFilePlayerComponent::GetClassType() const {
    return kTypeRumbleFilePlayer;
}

class CRumblePlayerComponent {
public:
    u32 GetType() const;       // 0x7100F464C0
    u32 GetClassType() const;  // 0x7100F464CC
};
u32 CRumblePlayerComponent::GetType() const {
    return kTypeRumblePlayer;
}
u32 CRumblePlayerComponent::GetClassType() const {
    return kTypeRumblePlayer;
}

class CSceneReadyTriggerComponent {
public:
    u32 GetType() const;       // 0x710102A2D4
    u32 GetClassType() const;  // 0x710102A2E0
};
u32 CSceneReadyTriggerComponent::GetType() const {
    return kTypeSceneReadyTrigger;
}
u32 CSceneReadyTriggerComponent::GetClassType() const {
    return kTypeSceneReadyTrigger;
}

class CSliderBarComponent {
public:
    u32 GetType() const;       // 0x7100FB645C
    u32 GetClassType() const;  // 0x7100FB6468
};
u32 CSliderBarComponent::GetType() const {
    return kTypeSliderBar;
}
u32 CSliderBarComponent::GetClassType() const {
    return kTypeSliderBar;
}

class CSliderBarLinkComponent {
public:
    u32 GetType() const;       // 0x7100F99834
};
u32 CSliderBarLinkComponent::GetType() const {
    return kTypeSliderBarLink;
}

class CSoundEmitterComponent {
public:
    u32 GetType() const;       // 0x71010154C8
    u32 GetClassType() const;  // 0x71010154D4
};
u32 CSoundEmitterComponent::GetType() const {
    return kTypeSoundEmitter;
}
u32 CSoundEmitterComponent::GetClassType() const {
    return kTypeSoundEmitter;
}

class CSoundEmitterConfigComponent {
public:
    u32 GetType() const;       // 0x7100EFB058
    u32 GetClassType() const;  // 0x7100EFB064
};
u32 CSoundEmitterConfigComponent::GetType() const {
    return kTypeSoundEmitterConfig;
}
u32 CSoundEmitterConfigComponent::GetClassType() const {
    return kTypeSoundEmitterConfig;
}

class CSpriteComponent {
public:
    u32 GetType() const;       // 0x7100FB65F0
    u32 GetClassType() const;  // 0x7100FB65FC
};
u32 CSpriteComponent::GetType() const {
    return kTypeSpriteComponent;
}
u32 CSpriteComponent::GetClassType() const {
    return kTypeSpriteComponent;
}

class CStateMachineComponent {
public:
    u32 GetType() const;       // 0x7101017D3C
    u32 GetClassType() const;  // 0x7101017D48
};
u32 CStateMachineComponent::GetType() const {
    return kTypeStateMachine;
}
u32 CStateMachineComponent::GetClassType() const {
    return kTypeStateMachine;
}

class CSystemStateWatcher {
public:
    u32 GetType() const;       // 0x7100FDAFD0
    u32 GetClassType() const;  // 0x7100FDAFDC
};
u32 CSystemStateWatcher::GetType() const {
    return kTypeSystemStateWatcher;
}
u32 CSystemStateWatcher::GetClassType() const {
    return kTypeSystemStateWatcher;
}

class CTabSwitchActionsComponent {
public:
    u32 GetType() const;       // 0x71013410B8
    u32 GetClassType() const;  // 0x71013410C4
};
u32 CTabSwitchActionsComponent::GetType() const {
    return kTypeTabSwitchActions;
}
u32 CTabSwitchActionsComponent::GetClassType() const {
    return kTypeTabSwitchActions;
}

class CTextComponent {
public:
    u32 GetType() const;       // 0x710101FE64
    u32 GetClassType() const;  // 0x710101FE70
};
u32 CTextComponent::GetType() const {
    return kTypeText;
}
u32 CTextComponent::GetClassType() const {
    return kTextClass;
}

class CTimelinePlayerComponent {
public:
    u32 GetType() const;       // 0x7100F9D7DC
};
u32 CTimelinePlayerComponent::GetType() const {
    return kTypeTimelinePlayer;
}

class CTimerCompanionComponent {
public:
    u32 GetType() const;       // 0x7100F9EF90
};
u32 CTimerCompanionComponent::GetType() const {
    return kTypeTimerCompanion;
}

class CUserAccountSelectorComponent {
public:
    u32 GetType() const;       // 0x7100F53F20
    u32 GetClassType() const;  // 0x7100F53F2C
};
u32 CUserAccountSelectorComponent::GetType() const {
    return kTypeUserAccountSelector;
}
u32 CUserAccountSelectorComponent::GetClassType() const {
    return kTypeUserAccountSelector;
}
