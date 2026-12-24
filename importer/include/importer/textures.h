/**
 * @file textures.h
 * @author khalilhenoud@gmail.com
 * @brief
 * @version 0.1
 * @date 2026-07-09
 *
 * @copyright Copyright (c) 2026
 *
 */
#pragma once

#include <cstdint>
#include <string>


typedef struct texture_asset_t texture_asset_t;

struct texture_info_t {
  uint32_t width;
  uint32_t height;
};

texture_info_t
import_texture(
  texture_asset_t &asset,
  const std::string &simple_name,
  const std::string &target_dir);

texture_info_t
import_texture(
  const std::string &source_file,
  const std::string &target_dir);