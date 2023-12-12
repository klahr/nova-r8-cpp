#version 460

uniform sampler2D Texture0;
in vec3 Color;
in vec2 TexCoord;
out vec4 FragColor;

void main() {
	//FragColor = vec4(Color, 1.0);
	FragColor = texture(Texture0, TexCoord);
}
