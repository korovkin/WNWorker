#include <glog/logging.h>
#include <gflags/gflags.h>

#include "WNWorker.h"

#define VERSION_NUMBER "000.001.002"

int main(int argc, char** argv) {
    google::InitGoogleLogging("wnworker");
    gflags::SetVersionString(VERSION_NUMBER);
    gflags::ParseCommandLineFlags(&argc, &argv, true);
    FLAGS_logtostderr = true;

    LOG(INFO) << "=> main: hello: running some basic tests";
    wn::WorkerQueue::test();
    LOG(INFO) << "EXIT_SUCCESS";

    return EXIT_SUCCESS;
}
