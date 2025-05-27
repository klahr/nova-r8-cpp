/* SPDX-License-Identifier: GPL-3.0-only */

#ifndef NOVA_CPP_MAT4
#define NOVA_CPP_MAT4

#include <nova/mat4.h>
#include <nova-cpp/vec2.h>

namespace nova {
	class Mat4
	{
	public:
		Vec2 getXAxis();
		Vec2 getYAxis();

	private:
		mat4_t mData;
	};
}

#endif

