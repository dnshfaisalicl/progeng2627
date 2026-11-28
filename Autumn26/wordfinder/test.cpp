#include <iostream>
#include <fstream>
#include <vector>
#include <string>

bool row_searcher(std::vector<std::string> grid, std::string word, std::vector<std::string>& solution){
    for ( int i = 0 ; i < grid.size() ; i++){
        int chr = 0;
        for ( int j = 0 ; j < grid[i].size() ; j++){
            if ( (chr != 0) || (j <= grid[i].size() - word.size())){
                if (grid[i][j] == word[chr]){
                    chr++;
                    if (chr == word.size()){
                        for ( int k = 0 ; k < word.size() ; k++){
                            solution[i][j-k] = grid[i][j-k];
                        }
                        return true;
                    }
                }
                else if(grid[i][j] == word[0]){
                    chr = 1;
                }
                else{
                    chr = 0;
                }
            }
        }
    }
    return false;
}

bool col_searcher(std::vector<std::string> grid, std::string word, std::vector<std::string>& solution){
    for (int j = 0 ; j < grid[0].size() ; j++){
        int chr = 0;
        for (int i = 0 ; i < grid.size() ; i++){
            if ((chr != 0) || (i <= grid.size() - word.size())){
                if ( grid[i][j] == word[chr]){
                    chr++;
                    if (chr == word.size()){
                        for (int k = 0 ; k < word.size() ; k++){
                            solution[i-k][j] = grid[i-k][j];
                        }
                        return true;
                    }
                }
            }
            else if(grid[i][j] == word[0]){
                chr = 1;
            }
            else{
                chr = 0;
            }
        }
    }
    return false;
}


void find_words(
    const std::vector<std::string>& grid, 
    const std::vector<std::string>& words, 
    std::vector<std::string>& solution, 
    std::vector<std::string>& not_found
){

    std::string tmp;
    for ( int i = 0 ; i < grid[0].size() ; i++){
        tmp.push_back('#');
    }

    for ( int i = 0 ; i < grid.size() ; i++){
        solution.push_back(tmp);
    }

    for (int i = 0 ; i < words.size() ; i++){
        if ((!row_searcher(grid, words[i], solution)) && (!col_searcher(grid, words[i], solution))){
            not_found.push_back(words[i]);
        }

    }

}

int main(){

    std::vector<std::string> grid = {
        "mlfcarrot",
        "aonrgeqrp",
        "ngosrkwll",
        "fdpeachkv",
        "oamxpbcnm",
        "qzpeertlm",
        "wxvblzhyq",
        "kmnrtojxs"
    };

    std::vector<std::string> words = {"peach", "grape"};
    std::vector<std::string> solution;
    std::vector<std::string> not_found;

    find_words(grid, words, solution, not_found); 

    std::vector<std::string> expected_solution = {
        "#########",
        "####g####",
        "####r####",
        "##peach##",
        "####p####",
        "####e####",
        "#########",
        "#########"
    };

    std::vector<std::string> expected_not_found = {};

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