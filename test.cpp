#include "inc/VZNL_Common.h"
#include "inc/VZNL_EyeConfig.h"
#include "inc/VZNL_DetectConfig.h"
#include "inc/VZNL_DetectLaser.h"
#include <vector>
#include <array>

int main() {
	int error;

	// 初始化SDK
	SVzNLConfigParam init_param; init_param.nDeviceTimeOut = 3000;
	error = VzNL_Init(&init_param);
	int a = 10;

	// 添加相机IP
	if (1) {
		std::vector<SVzNLDeviceIp> camera_ips = {
			{"192.168.1.10"},
			{"192.168.2.10"},
			{"192.168.3.10"},
			{"192.168.4.10"}
		};
		error = VzNL_SetDeviceIpList(camera_ips.data(), camera_ips.size());
		int b = 10;
	}

	// 搜索所有相机
	error = VzNL_ResearchDevice(keSearchDeviceFlag_EthLaserRobotEye);
	int c = 10;

	// 遍历所有相机
	int dev_num = 4;
	std::array<SVzNLEyeCBInfo, 4> camera_infos;
	error = VzNL_GetEyeCBDeviceInfo(camera_infos.data(), &dev_num);
	int d = 10;

	VzNL_Destroy();
	int e = 10;
}