#include <nova-cpp/mat4.h>

namespace nova {
	Vec2 Mat4::getXAxis() {
		vec2_t v = Mat4_GetXAxis(&mData);
		return Vec2(v.x, v.y);
	}

	Vec2 Mat4::getYAxis() {
		vec2_t v = Mat4_GetYAxis(&mData);
		return Vec2(v.x, v.y);
	}
}

