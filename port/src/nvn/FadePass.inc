// HidePicture: the finished picture gets black and comes back, at once or within kFadeMs. Part of NvnGl.cpp; the draw framebuffer's sRGB
// conversion is off here. An image that took long counts as a short one, or the way back would be over behind a hitch; and it
// waits for a real picture: a loading screen is black but for its sign, which shows.
constexpr float kFadeMs = 450;
float NextDark() {  // 0-1, for this image
    static float dark = 0;
    static int64_t last = 0;
    static uint64_t draws = 0;
    const uint64_t asked = gDrawsAsked.load();
    const bool empty = asked - draws < (uint64_t)LoadWatch::kFewDraws;
    draws = asked;
    const int64_t now = SteadyMs();
    const float step = (float)std::min<int64_t>(now - last, 50) / kFadeMs;
    last = now;
    if (empty && dark >= 1) return 0;
    if (gHideNext.exchange(false)) dark = 1;
    else if (now < gHiddenTill.load(std::memory_order_relaxed)) dark = gHiddenSoftly.load(std::memory_order_relaxed) ? std::min(dark + step, 1.0f) : 1.0f;
    else dark = std::max(dark - step, 0.0f);
    return dark;
}
void DrawFade(GLuint target, GLuint any, const port::Rect& to, float dark) {
    static const char* const kFragment = R"(#version 450
layout(location = 1) uniform int uAlpha;
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 color;
void main() { color = vec4(0.0, 0.0, 0.0, float(uAlpha) / 255.0); })";
    static GLuint program = 0;
    static bool failed = false;
    if (failed || (!program && (failed = !(program = PassProgram(kFragment, "the picture does not fade"))))) return;
    glf.ProgramUniform1i(program, 1, (int)(dark * dark * (3 - 2 * dark) * 255 + 0.5f));
    PassState();
    glf.Enable(GL_BLEND);
    glf.BlendEquationSeparatei(0, GL_FUNC_ADD, GL_FUNC_ADD);
    glf.BlendFuncSeparatei(0, GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA, GL_ZERO, GL_ONE);
    glf.BindFramebuffer(GL_DRAW_FRAMEBUFFER, target);
    PassDraw(program, any, to);
    glf.Disable(GL_BLEND);
}
