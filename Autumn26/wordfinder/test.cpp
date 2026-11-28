#include <iostream>
#include <fstream>
#include <vector>
#include <string>

bool row_searcher(std::vector<std::string> grid, std::string word, std::vector<std::string>& solution){
    for ( int i = 0 ; i < grid.size() ; i++){
        int chr = 0;
        for ( int j = 0 ; j < grid[i].size() ; j++){
            if ( (chr != 0) || (j < grid[i].size() - word.size())){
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

int main(){

    std::vector<std::string> grid = {
        "xappleg",
        "dzeazkg",
        "zwazzbx",
        "dxnqzoy",
        "qyueytp",
        "pythtyg"
    };
    

    std::vector<std::string> words = {"apple"};
    std::vector<std::string> solution = {
        "#######",
        "#######",
        "#######",
        "#######",
        "#######",
        "#######",
    };

    if (row_searcher(grid, words[0], solution)){
        for ( int i = 0 ; i < solution.size() ; i++){
            std::cout << solution[i] << std::endl;
        }
    }
    else{
        std::cout << "not found" << std::endl;
    }

}