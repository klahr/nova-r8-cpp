/* SPDX-License-Identifier: GPL-3.0-only */

#ifndef NOVA_CPP_MATERIAL_H
#define NOVA_CPP_MATERIAL_H

#include <list>

namespace nova {
	class Material
	{
		friend class Game;
		friend class Actor;

	public:
		~Material();

	private:
		Material(void* material);

		static Material* getFromCache(void* material);
		static Material* addToCache(void* material);

		void* mMaterial;
		bool mShared;

		static std::list<Material> sMaterialCache;
	};
}

#endif
