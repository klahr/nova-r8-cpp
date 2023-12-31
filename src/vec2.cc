/* SPDX-License-Identifier: GPL-3.0-only */

#include <nova-cpp/vec2.h>
#include <cmath>

namespace nova {
	float Vec2::length() const {
		return sqrt(squaredLength());
	}

	void Vec2::normalize() {
		const float len = length();
		if (len != 0) {
			const float invLength = 1.0f / len;
			x *= invLength;
			y *= invLength;
		}
	}
}
