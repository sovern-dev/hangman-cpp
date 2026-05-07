#include <iostream>
#include <ctime>

int main()
{

    std::string words[] = {"words", "hello", "hangman", "coding", "cyber", "gangser", "world", "honey", "bee", "hacker", "slenderman", "spiderman", "batman", "ironman", "superman", "supra", "mustang"};

    srand(time(0));

    int random_number = (rand() % 3);

    std::string selected_word = words[random_number];
    std::string correct_word = words[random_number];

    for (int i = 0; i < selected_word.length(); i++)
    {
        selected_word[i] = '_';
        std::cout << selected_word[i] << ' ';
    }
    std::string guess;
    bool win = false;
    int rights = 0;

    int win_pts = selected_word.length();
    do
    {
        std::cout << '\n'
                  << "Make your guess: ";
        std::cin >> guess;

        if (guess.length() > 1)
        {
            std::cout << "you cannot use more than 1 character!";
            continue;
        }

        for (int i = 0; i < correct_word.length(); i++)
        {
            if (guess[0] == correct_word[i])
            {
                if (selected_word[i] == '_')
                {
                    selected_word[i] = guess[0];
                    rights++;
                }
            }
        }

        for (int i = 0; i < selected_word.length(); i++)
        {
            std::cout << selected_word[i] << ' ';
        }
        if (rights == win_pts)
        {
            std::cout << '\n'
                      << "You win" << '\n';
            win = true;
        }

    } while (win != true);

    return 0;
}