# Setting up this project from complete scratch on windows
## Downloads
- [Git](https://git-scm.com/install/windows)
- [w64devkit](https://github.com/skeeto/w64devkit/releases/latest)
- [Visual Studio Code](https://code.visualstudio.com/)
## Setup
1. Run the git install setup for your platform and architecture.
    - Make sure any "Add to PATH" setting is enabled !!
2. Open a command line terminal and run `git config --global user.name "Your Name"`.
    - Replace Your name with whatever name you want, keep the ".
    - This command doesnt have any output, if you want to double check you put in the right thing run `git config --global user.name` without anything else and it should output the name you put in in the initial command.
3. Run `git config --global user.email "your.email@example.com"` to set the email.
    - Make sure to set this email to whatever the primary email is in [your github email settings](https://github.com/settings/emails), OR if you have that private, set it to the "@users.noreply.github.com" email shown from the same page.
4. Download the `w64devkit-x64-2.8.0.7z.exe` file from [w64devkit](https://github.com/skeeto/w64devkit/releases/latest) (2.8.0 may be changed for a later version), extract to a dedicated place for commandline tools.
    - My favorite places are at `C:/Users/%USERNAME%/Programs/w64devkit/`, `C:/Programs/w64devkit/` or just simply `C:/Program Files/w64devkit/`.
5. Type into the windows search "Edit environment variables for your account" and open it up.
6. Select the "Path" environment variable and click edit.
7. Click "New" and input the path for the `bin/` folder inside of wherever you extracted w64devkit to.
8. Click "OK" to save.
9. Click "New...", set the Variable to "LIBRARY_PATH" and the Value to the path for the `lib/` folder inside of wherever you extracted w64devkit to.
10. Click "New...", set the Variable to "C_INCLUDE_PATH" and the Value to the path for the `include/` folder inside of wherever you extracted w64devkit to.
11. Click "OK" to save.
12. Install and run Visual Studio Code
13. Install the extensions [C/C++](https://marketplace.visualstudio.com/items?itemName=ms-vscode.cpptools), [C/C++ Extension Pack](https://marketplace.visualstudio.com/items?itemName=ms-vscode.cpptools-extension-pack), and [C/C++ Themes](https://marketplace.visualstudio.com/items?itemName=ms-vscode.cpptools-themes)
14. Open the "Explorer" tab (Top left one, looks like a file icon), click "Clone Repository" and paste in "https://github.com/Millymilo00/Settlers"
15. After the project is cloned, open the terminal with "Ctrl+Shift+\`" and run `cmake -S . -B build`
16. Run `cmake --build build` and the executable will be in `build/settlers/`
    - Unless you edit the `CMakeLists.txt` file, you can continue to just use this command to compile the project in the future.
------
Some other things to note aswell, to get updates from the github run `git fetch` and `git pull` in the terminal, I'd run that each time you start working on the project or if you know someone else started working on it.
<br>Using the "Source Control" tab (3rd tab from top-down, 3 dots connected with a line) you can make commits and push your updates to the github.