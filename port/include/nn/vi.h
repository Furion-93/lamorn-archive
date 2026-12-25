#pragma once
// nn::vi: one layer whose native window is the SDL window (display parts of nn::oe: nn/oe.h).
#include "nn/Common.h"
#include "nn/oe.h"
#include "nn/os.h"

namespace nn::vi {
struct Display;
struct Layer;
typedef void* NativeWindowHandle;
enum ScalingMode { ScalingMode_None, ScalingMode_Exact, ScalingMode_FitToLayer, ScalingMode_ScaleToLayer, ScalingMode_PreserveAspectRatio };

void Initialize();
void Finalize();
Result OpenDefaultDisplay(Display** display);
void CloseDisplay(Display* display);
Result CreateLayer(Layer** layer, Display* display);
Result CreateLayer(Layer** layer, Display* display, int width, int height);
void DestroyLayer(Layer* layer);
Result SetLayerScalingMode(Layer* layer, ScalingMode mode);
Result GetNativeWindow(NativeWindowHandle* window, Layer* layer);
}  // namespace nn::vi

