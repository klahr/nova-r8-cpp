/* SPDX-License-Identifier: GPL-3.0-only */

#ifndef NOVA_CPP_VEC2
#define NOVA_CPP_VEC2

namespace nova {
	class Vec2
	{
	public:
		Vec2()
			: x(0)
			, y(0)
		{}

		Vec2(float pX, float pY)
			: x(pX)
			, y(pY)
		{}

		float squaredLength() const {
			return x*x + y*y;
		}

		float length() const;

		float dotProduct(const Vec2& v) const {
			return x*v.x + y*v.y;
		}

		void normalize();

		Vec2& operator = (const Vec2& v) {
			x = v.x;
			y = v.y;
			return *this;
		}

		bool operator == (const Vec2& v) const {
			return x == v.x && y == v.y;
		}

		bool operator != (const Vec2& v) const {
			return x != v.x || y != v.y;
		}

		bool operator < (const Vec2& v) const {
			return x < v.x && y < v.y;
		}

		bool operator > (const Vec2& v) const {
			return x > v.x && y > v.y;
		}

		Vec2 operator + (const Vec2& v) const {
			return Vec2(x + v.x, y + v.y);
		}

		Vec2 operator - (const Vec2& v) const {
			return Vec2(x - v.x, y - v.y);
		}

		Vec2 operator * (float scalar) const {
			return Vec2(x * scalar, y * scalar);
		}

		Vec2 operator * (const Vec2& v) const {
			return Vec2(x * v.x, y * v.y);
		}

		Vec2 operator / (float scalar) const {
			if (scalar == 0) {
				return *this;
			}

			float inv = 1.0f / scalar;
			return Vec2(x * inv, y * inv);
		}

		Vec2 operator / (const Vec2& v) const {
			Vec2 retVector;

			if (v.x) {
				retVector.x = x / v.x;
			}
			if (v.y) {
				retVector.y = y / v.y;
			}
			return retVector;
		}

		Vec2 operator - () const {
			return Vec2(-x, -y);
		}

		Vec2& operator += (const Vec2& v) {
			x += v.x;
			y += v.y;
			return *this;
		}

		Vec2& operator -= (const Vec2& v) {
			x -= v.x;
			y -= v.y;
			return *this;
		}

		Vec2& operator *= (float scalar) {
			x *= scalar;
			y *= scalar;
			return *this;
		}

		Vec2& operator *= (const Vec2& v) {
			x *= v.x;
			y *= v.y;
			return *this;
		}

		Vec2& operator /= (float scalar) {
			if (scalar == 0) {
				return *this;
			}

			float inv = 1.0f / scalar;
			x *= inv;
			y *= inv;
			return *this;
		}

		Vec2& operator /= (const Vec2& v) {
			if (v.x) {
				x /= v.x;
			}
			if (v.y) {
				y /= v.y;
			}
			return *this;
		}

		Vec2 midPoint(const Vec2& v) const {
			return Vec2((x + v.x) * 0.5f, (y + v.y) * 0.5f);
		}

		Vec2 lerp(const Vec2& v, float t) {
			return *this * (1.0f - t) + v * t;
		}

		float x;
		float y;
	};
}

#endif
