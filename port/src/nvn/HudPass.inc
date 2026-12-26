// The size and the strength of the game's displays (nvn_port.h: PlaceHud, StartHudFade, EndHudFade). Part of NvnGl.cpp, inside gl.
// Fading: the target as it was before the displays is laid over them again, so that it does not matter how each one is blended.
struct HudFade {
    GLuint copy = 0;  // the target before the displays
    GLenum format = 0;
    int w = 0, h = 0;
    GLuint fbo = 0;   // the target, 0: none started
    port::Rect used;
} gHudFade;

void Hud(GpuState& g, const HudCmd& c) {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    if (!Ensure()) return;
    HudFade& f = gHudFade;
    if (c.what == HudCmd::kPlace) {
        gHudPlace = c;
    } else if (c.what == HudCmd::kPlaceMask) {
        gHudMask = c;
    } else if (c.what == HudCmd::kSourcePart) {
        gSourcePart[0] = c.x, gSourcePart[1] = c.y;
    } else if (c.what == HudCmd::kSmooth) {
        SmoothTheScene(g);
    } else if (c.what == HudCmd::kFadeStart) {
        f.fbo = 0;
        const GLuint fbo = BindTargets(g);
        GlTexture* t = gBoundTargets.empty() || !g.targets.numColors ? nullptr : gBoundTargets[0];
        if (!t || t->target != GL_TEXTURE_2D || gBoundLevels[0] != 0 || t->format.compressed || !glr.CopyImageSubData) return;
        port::Rect r{0, 0, t->desc.width, t->desc.height};
        if (g.viewportsSet & 1) {
            const float* v = g.viewports[0];
            r.x = std::clamp((int)v[0], 0, r.w), r.y = std::clamp((int)v[1], 0, r.h);
            r.w = std::clamp((int)v[2], 0, r.w - r.x), r.h = std::clamp((int)v[3], 0, r.h - r.y);
        }
        if (r.w <= 0 || r.h <= 0) return;
        if (f.w != r.w || f.h != r.h || f.format != t->format.internal) {
            if (f.copy) glf.DeleteTextures(1, &f.copy);
            glf.CreateTextures(GL_TEXTURE_2D, 1, &f.copy);
            glf.TextureStorage2D(f.copy, 1, t->format.internal, r.w, r.h);
            f.format = t->format.internal, f.w = r.w, f.h = r.h;
        }
        glf.CopyImageSubData(t->id, GL_TEXTURE_2D, 0, r.x, r.y, 0, f.copy, GL_TEXTURE_2D, 0, 0, 0, 0, r.w, r.h, 1);
        f.fbo = fbo, f.used = r;
    } else if (f.fbo) {
        static const char* const kFragment = R"(#version 450
layout(binding = 0) uniform sampler2D before;
layout(location = 1) uniform int uPercent;
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 color;
void main() { color = vec4(textureLod(before, pos, 0).rgb, 1 - float(uPercent) * 0.01); })";
        static GLuint program = 0;
        static bool failed = false;
        if (!program && !failed) failed = !(program = PassProgram(kFragment, "the opacity of the displays has no effect"));
        const GLuint fbo = f.fbo;
        f.fbo = 0;
        if (failed || BindTargets(g) != fbo) return;  // the game went on to another target: leave them as they are
        InvalidateState();
        PassState();
        glf.Disable(GL_SCISSOR_TEST);
        glf.Disable(GL_FRAMEBUFFER_SRGB);  // stored values, as PassDraw samples them
        glf.Enablei(GL_BLEND, 0);
        glf.BlendEquationSeparatei(0, GL_FUNC_ADD, GL_FUNC_ADD);
        glf.BlendFuncSeparatei(0, GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA, GL_ZERO, GL_ONE);
        glf.ProgramUniform1i(program, 0, 0);
        glf.ProgramUniform1i(program, 1, c.percent);
        PassDraw(program, f.copy, f.used);
        glf.Enable(GL_FRAMEBUFFER_SRGB);
        TargetsWritten();
        DrawDone();
    }
}
