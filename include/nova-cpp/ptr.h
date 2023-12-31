/* SPDX-License-Identifier: GPL-3.0-only */

namespace nova {
	class Ptr
	{
	public:
		virtual ~Ptr() {}

		virtual operator bool() const {
			return isNull();
		}
		virtual bool isNull() const = 0;
	};
}
