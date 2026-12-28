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
    return 0x95BE0480;
}
u32 CAreaCompletionCounterComponent::GetClassType() const {
    return 0x95BE0480;
}

class CAudioEqEffectComponent {
public:
    u32 GetType() const;       // 0x7100FB87D0
    u32 GetClassType() const;  // 0x7100FB87DC
};
u32 CAudioEqEffectComponent::GetType() const {
    return 0x655C5175;
}
u32 CAudioEqEffectComponent::GetClassType() const {
    return 0x655C5175;
}

class CBoolToFloatComponent {
public:
    u32 GetType() const;       // 0x7100F1932C
    u32 GetClassType() const;  // 0x7100F19338
};
u32 CBoolToFloatComponent::GetType() const {
    return 0xDE3024E9;
}
u32 CBoolToFloatComponent::GetClassType() const {
    return 0xDE3024E9;
}

class CControlParamRefComponent {
public:
    u32 GetType() const;       // 0x7100F5A358
};
u32 CControlParamRefComponent::GetType() const {
    return 0x0E33F78B;
}

class CControlParamSetterComponent {
public:
    u32 GetType() const;       // 0x7100F2AB1C
    u32 GetClassType() const;  // 0x7100F2AB28
};
u32 CControlParamSetterComponent::GetType() const {
    return 0x40F9629D;
}
u32 CControlParamSetterComponent::GetClassType() const {
    return 0x40F9629D;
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
    return 0x69504ACB;
}
u32 CEnumToFloatComponent::GetClassType() const {
    return 0x69504ACB;
}

class CFloatCurveRemapComponent {
public:
    u32 GetType() const;       // 0x7100F4419C
    u32 GetClassType() const;  // 0x7100F441A8
};
u32 CFloatCurveRemapComponent::GetType() const {
    return 0xECFFB88F;
}
u32 CFloatCurveRemapComponent::GetClassType() const {
    return 0xECFFB88F;
}

class CGraphicsSettingsComponent {
public:
    u32 GetType() const;       // 0x7100F05C34
    u32 GetClassType() const;  // 0x7100F05C40
};
u32 CGraphicsSettingsComponent::GetType() const {
    return 0x3C79664B;
}
u32 CGraphicsSettingsComponent::GetClassType() const {
    return 0x3C79664B;
}

class CInputActionListenerComponent {
public:
    u32 GetType() const;       // 0x7100FC9670
    u32 GetClassType() const;  // 0x7100FC967C
};
u32 CInputActionListenerComponent::GetType() const {
    return 0xD616EE8B;
}
u32 CInputActionListenerComponent::GetClassType() const {
    return 0xD616EE8B;
}

class CInputBindingComponent {
public:
    u32 GetType() const;       // 0x7100F59658
};
u32 CInputBindingComponent::GetType() const {
    return 0xECDCE2E3;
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
    return 0x94147BD8;
}

class CInputGraphNode1AComponent {
public:
    u32 GetType() const;       // 0x7100F58E0C
};
u32 CInputGraphNode1AComponent::GetType() const {
    return 0x571F8FD2;
}

class CInputGraphNode1BComponent {
public:
    u32 GetType() const;       // 0x7100F59948
};
u32 CInputGraphNode1BComponent::GetType() const {
    return 0xDB4AB61D;
}

class CInputGraphNode2AComponent {
public:
    u32 GetType() const;       // 0x7100F58AA4
};
u32 CInputGraphNode2AComponent::GetType() const {
    return 0xEE0426D8;
}

class CInputGraphNode2BComponent {
public:
    u32 GetType() const;       // 0x7100F59D8C
};
u32 CInputGraphNode2BComponent::GetType() const {
    return 0x81EC3BB6;
}

class CInputGraphNode2CComponent {
public:
    u32 GetType() const;       // 0x7100F57AA4
};
u32 CInputGraphNode2CComponent::GetType() const {
    return 0x66AD5099;
}

class CInputGraphNode2DComponent {
public:
    u32 GetType() const;       // 0x7100F57D0C
};
u32 CInputGraphNode2DComponent::GetType() const {
    return 0xAC392770;
}

class CInputGraphParamCurveComponent {
public:
    u32 GetType() const;       // 0x7100F1228C
    u32 GetClassType() const;  // 0x7100F12298
};
u32 CInputGraphParamCurveComponent::GetType() const {
    return 0x4CF60332;
}
u32 CInputGraphParamCurveComponent::GetClassType() const {
    return 0x9042A665;
}

class CInputGraphSourceComponent {
public:
    u32 GetType() const;       // 0x7100F5A0F4
};
u32 CInputGraphSourceComponent::GetType() const {
    return 0x65823457;
}

class CInputGraphTweakBoolComponent {
public:
    u32 GetType() const;       // 0x7100F57F08
};
u32 CInputGraphTweakBoolComponent::GetType() const {
    return 0xDAEE1AAD;
}

class CInputGraphTweakDebugComponent {
public:
    u32 GetType() const;       // 0x7100F587CC
};
u32 CInputGraphTweakDebugComponent::GetType() const {
    return 0x8B123910;
}

class CInputGraphTweakGrappleComponent {
public:
    u32 GetType() const;       // 0x7100F584D4
};
u32 CInputGraphTweakGrappleComponent::GetType() const {
    return 0xAB505EAB;
}

class CInputGraphTweakIntComponent {
public:
    u32 GetType() const;       // 0x7100F581A8
};
u32 CInputGraphTweakIntComponent::GetType() const {
    return 0xCC5AE725;
}

class CIntCounterLinkComponent {
public:
    u32 GetType() const;       // 0x7100F9D0A4
};
u32 CIntCounterLinkComponent::GetType() const {
    return 0x47E7EE64;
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
    return 0x455285E2;
}
u32 CMenuItemVariantComponent::GetClassType() const {
    return 0x455285E2;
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
    return 0xA190EAA2;
}
u32 COptionComponent::GetClassType() const {
    return 0xA190EAA2;
}

class CRandomTriggerComponent {
public:
    u32 GetType() const;       // 0x7101005F6C
    u32 GetClassType() const;  // 0x7101005F78
};
u32 CRandomTriggerComponent::GetType() const {
    return 0x65E2349B;
}
u32 CRandomTriggerComponent::GetClassType() const {
    return 0x65E2349B;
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
    return 0x12D9053F;
}
u32 CRumbleFilePlayerComponent::GetClassType() const {
    return 0x12D9053F;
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
    return 0x00C80DDC;
}
u32 CSceneReadyTriggerComponent::GetClassType() const {
    return 0x00C80DDC;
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
    return 0xE493532F;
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
    return 0xEEA718B9;
}
u32 CSoundEmitterConfigComponent::GetClassType() const {
    return 0xEEA718B9;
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
    return 0xEA6D58E8;
}
u32 CSystemStateWatcher::GetClassType() const {
    return 0xEA6D58E8;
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
    return 0x47F1169B;
}

class CTimelinePlayerComponent {
public:
    u32 GetType() const;       // 0x7100F9D7DC
};
u32 CTimelinePlayerComponent::GetType() const {
    return 0xCC8F9FF2;
}

class CTimerCompanionComponent {
public:
    u32 GetType() const;       // 0x7100F9EF90
};
u32 CTimerCompanionComponent::GetType() const {
    return 0x2582C855;
}

class CUserAccountSelectorComponent {
public:
    u32 GetType() const;       // 0x7100F53F20
    u32 GetClassType() const;  // 0x7100F53F2C
};
u32 CUserAccountSelectorComponent::GetType() const {
    return 0x2376DE64;
}
u32 CUserAccountSelectorComponent::GetClassType() const {
    return 0x2376DE64;
}
