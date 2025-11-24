/* SPDX-License-Identifier: LGPL-2.1-or-later */
/*
 * Based on Helper class that performs sensor-specific parameter computations
 *     src/ipa/libipa/camera_sensor_helper.c
 * Copyright (C) 2021, Google Inc.
 *
 * camera_helper_tevs.c
 * Helper class that performs sensor-specific parameter computations
 * for tevs sensor
 * Copyright 2024 Technexion
 */
#include <cmath>

#include <libcamera/base/log.h>

#include "camera_helper.h"

namespace libcamera {

LOG_DECLARE_CATEGORY(NxpCameraHelper)

namespace nxp {

class CameraHelperTEVS : public CameraHelper
{
public:
	CameraHelperTEVS()
	{
	}
};

REGISTER_CAMERA_HELPER("tevs", CameraHelperTEVS)

} /* namespace nxp */

} /* namespace libcamera */
