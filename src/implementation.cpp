#include <iostream>
#include <efsw/efsw.hpp>
#include "definition.hpp"
inline std::string getPath();
inline void startListener(int agrc, char **argv){
    class UpdateListener : public efsw::FileWatchListener {
        public:
        void handleFileAction( efsw::WatchID watchid, const std::string& dir,
                                const std::string& filename, efsw::Action action,
                                const std::string& oldFilename )
        override {

            switch ( action ) {
            case efsw::Actions::Add:
                // IMPLEMENT NOTIFICATION
                break;
            case efsw::Actions::Delete:
                // IMPLEMENT NOTIFICATION
                break;
            case efsw::Actions::Modified:
                // IMPLEMENT NOTIFICATION
                break;
            case efsw::Actions::Moved:
                // IMPLEMENT NOTIFICATION
                break;
            }
        }
    };
    efsw::FileWatcher* fileWatcher = new efsw::FileWatcher();
    UpdateListener* listener = new UpdateListener();

    efsw::WatchID watchID = fileWatcher->addWatch( "", listener, true );
    fileWatcher->watch();
    while (true) {
        // This loop will be chnaged dw
    }
    fileWatcher->removeWatch(watchID);
}
