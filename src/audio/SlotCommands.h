#pragma once
// Commands for the audio slots: what they do right away, and the list for the audio thread. Names are guesses.
#include "audio/AudioSlot.h"
#include "types.h"

struct AudioCommandArray;

void FinishSlot(AudioSlot* slot);                                  // 0x710005F27C
void ResizeSlotParams(f32 value, SlotParams* params, s64 count);   // 0x710005F33C
void StopSlotVoice(SlotVoice* voice);                              // 0x710005F3AC
void SetSlotMuted(AudioSlot* slot, bool muted);                    // 0x710005FA58
void UpdateListenerRef(ListenerId* id, s32 op, AudioSlot* owner);  // 0x71000A41E0

extern AudioCommandArray gAudioCommands;  // 0x7101850C60, filled under the mutex
extern u8 gAudioCommandMutex[];           // 0x7101850C80, nn::os::MutexType
