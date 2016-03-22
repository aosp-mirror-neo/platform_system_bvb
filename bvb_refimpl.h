/*
 * Copyright (C) 2016 The Android Open Source Project
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#ifndef BVB_REFIMPL_H_
#define BVB_REFIMPL_H_

/* The BVB_INSIDE_BVB_REFIMPL_H preprocessor symbol is used to enforce
 * library users to include only this file. All public interfaces, and
 * only public interfaces, must be included here.
 */

#define BVB_INSIDE_BVB_REFIMPL_H
#include "bvb_boot_image_header.h"
#include "bvb_property.h"
#include "bvb_sysdeps.h"
#include "bvb_util.h"
#include "bvb_verify.h"
#undef BVB_INSIDE_BVB_REFIMPL_H

#endif  /* BVB_REFIMPL_H_ */
