// The message of port/Message.h over the finished picture, at the top in the middle or in the lower right corner, faded in and out. Part of NvnGl.cpp; the
// draw framebuffer's sRGB conversion is off here.
PassShader kMessage{R"(#version 450
layout(binding = 0) uniform sampler2D image;
layout(location = 1) uniform int uAlpha;
layout(location = 2) uniform int uOpen;  // of 1000, from the middle on
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 color;
void main() {
    vec4 c = textureLod(image, pos, 0);
    float open = float(uOpen) / 1000.0, away = abs(pos.x - 0.5) * 2.0;
    color = vec4(c.rgb, c.a * float(uAlpha) / 255.0 * (uOpen < 1000 ? 1.0 - smoothstep(open * 1.2 - 0.2, open * 1.2, away) : 1.0));
})"};
void DrawMessage(GLuint target, const port::Rect& to) {
    const port::message::Picture* p = nullptr;
    float alpha = 0;
    if (!port::message::Next(to.w, to.h, &p, &alpha) || alpha <= 0) return;
    static GLuint program = 0, texture = 0;
    static uint32_t number = 0;
    static int width = 0, height = 0;
    static bool failed = false;
    if (failed) return;
    if (!program && !(program = PassProgram(kMessage, "messages do not show"))) {
        failed = true;
        return;
    }
    if (number != p->number) {
        number = p->number;
        if (!texture || width != p->width || height != p->height) {  // a clock has a new picture with almost each image
            if (texture) glf.DeleteTextures(1, &texture);
            glf.CreateTextures(GL_TEXTURE_2D, 1, &texture);
            glf.TextureStorage2D(texture, 1, GL_RGBA8, p->width, p->height);
            width = p->width, height = p->height;
        }
        glf.PixelStorei(GL_UNPACK_ALIGNMENT, 1);
        glf.PixelStorei(GL_UNPACK_ROW_LENGTH, 0);
        glf.TextureSubImage2D(texture, 0, 0, 0, p->width, p->height, GL_RGBA, GL_UNSIGNED_BYTE, p->pixels.data());
    }
    glf.ProgramUniform1i(program, 0, 1);
    glf.ProgramUniform1i(program, 1, (int)(alpha * 255 + 0.5f));
    glf.ProgramUniform1i(program, 2, (int)(p->open * 1000 + 0.5f));
    PassState();
    glf.Enable(GL_BLEND);
    glf.BlendEquationSeparatei(0, GL_FUNC_ADD, GL_FUNC_ADD);
    glf.BlendFuncSeparatei(0, GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA, GL_ONE, GL_ONE_MINUS_SRC_ALPHA);
    glf.BindFramebuffer(GL_DRAW_FRAMEBUFFER, target);
    port::Rect at{to.x + (to.w - p->width) / 2, to.y + to.h - to.h * 15 / 100 - p->height, p->width, p->height};  // below the energy bar
    // the game writes its hints below the energy bar, subtitles and scans at the bottom in the middle, "saving" at the lower left
    if (p->middle) at.y = to.y + (to.h - p->height) / 2;
    if (p->left) at.x = to.x + to.w * 3 / 20, at.y = to.y + (to.h - p->height) / 2;  // beside the cross of the weapons, below the radar
    if (p->title) at.y = to.y + to.h * 145 / 1000;
    if (p->low) at.y = to.y + to.h / 40;
    if (p->corner) at.x = to.x + to.w - p->width - to.w / 60, at.y = to.y + to.h / 40;
    PassDraw(program, texture, at);
    glf.Disable(GL_BLEND);
}
