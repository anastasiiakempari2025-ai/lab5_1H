#include <iostream>
#include "ModelWindow.h"

#pragma pack(push, 1)
struct PackedStruct {
    int x, y, size;
    bool vis;
    int w, h, col;
};
#pragma pack(pop)

int main() {
    try {
        std::cout << "========================================" << std::endl;
        std::cout << "STEP 1: String Initialization" << std::endl;
        // Format: Title Width Height Color X Y Type Size
        ModelWindow win("Toolbox 500 400 1 10 10 horizontal 2");
        win.Display();

        std::cout << "\n========================================" << std::endl;
        std::cout << "STEP 2: Keyboard Input" << std::endl;
        ModelWindow userWin;
        userWin.Read();

        std::cout << "\nYour Created Window:" << std::endl;
        userWin.Display();

        std::cout << "\n========================================" << std::endl;
        std::cout << "STEP 3: Calculations (Moving +50h, Size++)" << std::endl;
        userWin.moveHorizontal(50);
        userWin++; // Increment cursor size
        userWin.Display();

        std::cout << "\n========================================" << std::endl;
        std::cout << "STEP 4: Memory Analysis" << std::endl;
        std::cout << "Size of ModelWindow (Standard): " << sizeof(ModelWindow) << " bytes" << std::endl;
        std::cout << "Size of Packed Structure (1-byte): " << sizeof(PackedStruct) << " bytes" << std::endl;

        std::cout << "\n========================================" << std::endl;
        std::cout << "STEP 5: Exception Handling (Out of Bounds)" << std::endl;
        std::cout << "Trying to move window to x = 5000..." << std::endl;
        userWin.moveHorizontal(5000);

    }
    catch (const ModelWindow::WindowException& e) {
        std::cerr << "\n[CRITICAL ERROR]: " << e.what() << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << "\n[SYSTEM ERROR]: " << e.what() << std::endl;
    }

    std::cout << "\nPress Enter to exit...";
    std::cin.get();
    return 0;
}