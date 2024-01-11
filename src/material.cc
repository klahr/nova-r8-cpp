/* SPDX-License-Identifier: GPL-3.0-only */

#include <nova-cpp/material.h>
#include <nova/material.h>

namespace nova {
	std::list<Material> Material::sMaterialCache;

	Material::~Material() {
		if (!mShared) {
			delete static_cast<material_t*>(mMaterial);
		}
	}

	Material::Material(void* material)
		: mMaterial(material)
		, mShared(true)
	{}

	Material* Material::getFromCache(void* material) {
		for (auto& itr : sMaterialCache) {
			if (itr.mMaterial == material) {
				return &itr;
			}
		}
		return nullptr;
	}

	Material* Material::addToCache(void* material) {
		sMaterialCache.push_back(Material(material));
		return &sMaterialCache.back();
	}
}
