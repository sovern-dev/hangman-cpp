#include <iostream>
#include <ctime>
#include <fstream>
#include <vector>

int main()
{

    std::vector<std::string> words;
    std::string line;

    std::ifstream file("words.txt");
    if (file.is_open())
    {
        while (std::getline(file, line))
        {
            if (!line.empty())
            {
                words.push_back(line);
            }
        }
        file.close();
    }

    else
    {
        std::cerr << "Unable to open file words.txt" << std::endl;
        return 1;
    }

    if (words.empty())
    {
        std::cerr << "The list is empty !" << std::endl;
        return 1;
    }

    // std::string words[] = {"words", "hello", "hangman", "coding", "cyber", "gangser", "world", "honey", "bee", "hacker", "slenderman", "spiderman", "batman", "ironman", "superman", "supra", "mustang"};

    srand(time(0));

    int random_number = (rand() % words.size());

    std::string selected_word = words[random_number];
    std::string correct_word = words[random_number];

    for (int i = 0; i < selected_word.length(); i++)
    {
        selected_word[i] = '_';
        std::cout << selected_word[i] << ' ';
    }
    std::string guess;
    bool win = false;
    int tries = 7;
    int it_took = 0;
    int rights = 0;

    int win_pts = selected_word.length();
    do
    {
        it_took++;

        bool found = false;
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
                    found = true;
                }
            }
        }
        if (!found)
        {
            tries--;
        }
        else
        {
            tries++;
        }
        if (tries == 0)
        {
            std::cout << "No tries left, you lose!" << '\n';
            std::cout << "The word was " << correct_word << '\n';
            break;
        }

        for (int i = 0; i < selected_word.length(); i++)
        {
            std::cout << selected_word[i] << ' ';
        }
        std::cout << '\n'
                  << "Tries left: " << tries << '\n';
        if (rights == win_pts)
        {
            std::cout << '\n'
                      << "You win" << '\n';
            std::cout<< "it took you " << it_took << " tries" <<'\n';
            win = true;
        }

    } while (win != true);

    return 0;
}