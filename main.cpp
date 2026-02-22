#include <cstdlib>
#include <iostream>

#include <colmap/controllers/option_manager.h>
#include <colmap/util/string.h>
#include<colmap/controllers/automatic_reconstruction.h>

using namespace colmap;

int main(int argc, char** argv) {

    //初始化option
    auto option = AutomaticReconstructionController::Options();
    //指定option里面的图片路径
    option.image_path = "/mnt/data/code/vggt/examples/kitchen/images";
    //指定工作路径
    option.workspace_path = "/mnt/data/code/vggt/examples/kitchen";
    //不需要做稠密化
    option.dense = false;
    //初始化一个重建的manager
    auto reconstructionManager = std::make_shared<ReconstructionManager>();
    //初始化一个controller
    colmap::AutomaticReconstructionController controller(option, reconstructionManager);
    //调用controller的执行
    controller.Start();
    controller.Wait();
    return 0;
}