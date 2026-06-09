#include <iostream>
#include <string>

using namespace std;

int countElements(string text)
{
    if (text.empty())
    {
        return 0;
    }

    int count = 1;

    for (int i = 0; i < text.length(); i++)
    {
        if (text[i] == ':')
        {
            count++;
        }
    }

    return count;
}

int main()
{
    string inputText;

    cout << "Введіть рядок: ";
    getline(cin, inputText);

    int result = countElements(inputText);

    cout << "Кількість елементів: "
         << result << endl;

    return 0;
}
