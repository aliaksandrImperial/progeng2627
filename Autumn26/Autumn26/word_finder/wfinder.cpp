#include <iostream>
#include <string>
#include <vector>



void empty_grid_construct(const std::vector<std::string>& grid_raw, std::vector<std::string>& grid_empt)
{
    for(int i = 0; i < grid_raw.size(); ++i)
    {
       std::string new_string;
       for(int j = 0; j < grid_raw[i].size(); ++j)
       {
        new_string += "#";
       }
       grid_empt.push_back(new_string);
    }
}


std::vector<std::string> columns(const std::vector<std::string>& grid_raw)
{
    
    std::vector<std::string> columns;

    for(int column = 0; column < grid_raw[0].size(); ++column)
    {
        std::string col;
        for(int line = 0; line < grid_raw.size(); ++ line)
        {
            col += grid_raw[line][column];
        }
        columns.push_back(col);
    }

    return columns;
}

std::vector<int> letter_matcher(const std::string& letter_w, const std::string& letter_grid)
{
    std::vector<int> match {};
    bool marker = true;
    
    if(letter_w.size() > letter_grid.size())
    {
        return match;
    }
    int i = 0;
    for(int j = 0; j < letter_grid.size(); ++j)
    {
        if (letter_w[i] == letter_grid[j])
        {             
            i += 1;
            match.push_back(j);
            if(match.size() == letter_w.size())
            {
                return match;
            }
        }
        else
        {
            j -= i;
            i = 0;
            match.clear();
        }
    }
    return {};
}

void grid_row_construct(std::vector<std::string>& new_grid, int row, const std::vector<int>& where_in_row, const std::string& current_word)
{
    int pos;
    for(int d = 0; d < where_in_row.size(); ++d)
    {
        pos = where_in_row[d];
        new_grid[row][pos] = current_word[d];
    }
}

void grid_column_construct(std::vector<std::string>& grid, int col, const std::vector<int>& positions, const std::string& word)
{
    for (int d = 0; d < positions.size(); ++d)
    {
        grid[positions[d]][col] = word[d];
    }
}

void matcher(const std::vector<std::string>& v1, const std::vector<std::string>& words_tof, std::vector<std::string>& new_grid, bool row_or_column, std::vector<std::string>& found) // True - row, False, column
{
    std::vector<int >itteration_output;
    
    for(int row = 0; row < v1.size(); ++row)
    {
        for(int word = 0; word < words_tof.size(); ++word)
        {
            itteration_output = letter_matcher(words_tof[word], v1[row]);
            if(!itteration_output.empty())
            {
                if(row_or_column == true)
                {
                   grid_row_construct(new_grid, row, itteration_output, words_tof[word]); 
                }
                else 
                {
                    grid_column_construct(new_grid, row, itteration_output, words_tof[word]);
                }
                found.push_back(words_tof[word]);
            }
        }
    }
}


void find_words(
    const std::vector<std::string>& grid, 
    const std::vector<std::string>& words,
    std::vector<std::string>& solution,
    std::vector<std::string>& not_found)
{
    solution.clear();
    not_found.clear();
    std::vector<std::string> found;
    
    std::vector<std::string> cols = columns(grid);
    empty_grid_construct(grid, solution);

    matcher(grid, words, solution, true, found);
    matcher(cols, words, solution, false, found);

    for (int w = 0; w < words.size(); ++w)
    {
        bool is_found = false;

        for (int f = 0; f < found.size() && !is_found; ++f)
        {
            if (words[w] == found[f])
            {
                is_found = true;
            }
        }

        if (!is_found)
        {
            not_found.push_back(words[w]);
        }
    }
    
}



int main(){

    std::vector<std::string> grid = {
        "xappleg",
        "dzeazkg",
        "zwazzbx",
        "dxnqzoy",
        "qyueytp",
        "pythtyg"
    };

    std::vector<std::string> words = {"peanut", "bot", "mango", "apple", "cinnamon"};
    std::vector<std::string> solution;
    std::vector<std::string> not_found;

    find_words(grid, words, solution, not_found); 

    std::vector<std::string> expected_solution = {
        "#apple#",
        "##e####",
        "##a##b#",
        "##n##o#",
        "##u##t#",
        "##t####"
    };

    std::vector<std::string> expected_not_found = {"mango", "cinnamon"};

    if( (solution == expected_solution) && (not_found == expected_not_found) ){
        std::cout << "test passed" << std::endl;
    }
    else{
        std::cout << "test failed" << std::endl;
    }

    std::cout << "solution:" << std::endl;
    for(int i = 0; i < solution.size(); i++){
        std::cout << solution[i] << std::endl;
    }

    std::cout << "not found:" << std::endl;
    for(int i = 0; i < not_found.size(); i++){
        std::cout << not_found[i] << std::endl;
    }

}