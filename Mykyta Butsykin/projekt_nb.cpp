#include <iostream>
#include <filesystem>

using namespace std;

int main() {
    string path;
        cout << "cd: ";
        getline(cin, path);

    while (!filesystem::is_directory(path)) {
        cout << "wrong path \n";
        cout << "cd: ";
        getline(cin, path);
    }

    int fcount = 0;
    int fsize = 0;

    for (const filesystem::directory_entry a : filesystem::recursive_directory_iterator(
             path)) {
             if (a.is_regular_file()) {
                ++fcount;
                fsize += a.file_size();
        }
    }

    cout<< "files " <<fcount;
    cout<< "\nsize "<<fsize<<"b";
    getchar();
    return 0;
}
