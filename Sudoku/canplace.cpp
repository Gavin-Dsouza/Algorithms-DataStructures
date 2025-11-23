bool canplace(string sboard[9], char num, size_t r, size_t c) {
      // Check if position is empty
      if (sboard[r][c] != ' ') {
          return false;
      } else {
          //Check row
          for (size_t j = 0; j < 9; j++) {
              if (sboard[r][j] == num) {
                  return false;
              }
          }

          //Check column  
          for (size_t i = 0; i < 9; i++) {
              if (sboard[i][c] == num) {
                  return false;
              }
          }

          // Check 3x3 box - figure out which box we're in
          size_t box_start_row, box_start_col;

          // Determine which of the 3 horizontal box groups (0-2, 3-5, 6-8)
          if (r < 3) box_start_row = 0;
          else if (r < 6) box_start_row = 3;
          else box_start_row = 6;

          // Determine which of the 3 vertical box groups (0-2, 3-5, 6-8)  
          if (c < 3) box_start_col = 0;
          else if (c < 6) box_start_col = 3;
          else box_start_col = 6;

          // Check the 3x3 box
          for (size_t i = box_start_row; i < box_start_row + 3; i++) {
              for (size_t j = box_start_col; j < box_start_col + 3; j++) {
                  if (sboard[i][j] == num) {
                      return false;
                  }
              }
          }

          return true;
      }
  }