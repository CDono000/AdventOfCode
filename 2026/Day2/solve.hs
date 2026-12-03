import Data.List (sort)

main :: IO()
main = do
    x <- readFile "input.txt"
    print ("Part 1: " ++ (show $ part1 (0:(map char2Pos x))) ++ ", Part 2: " ++ (show $ part1 (0:map col2Pos (sort (map char2Col x)))))

data Col = Red | Violet | Blue | Green | Yellow | Orange
    deriving (Read, Show, Enum, Eq, Ord)

char2Pos :: Char -> Int
char2Pos x  | x == 'r' = 0
            | x == 'o' = 1
            | x == 'y' = 2
            | x == 'g' = 3
            | x == 'b' = 4
            | x == 'v' = 5
            | otherwise = -1

char2Col :: Char -> Col
char2Col x  | x == 'r' = Red
            | x == 'o' = Orange
            | x == 'y' = Yellow
            | x == 'g' = Green
            | x == 'b' = Blue
            | x == 'v' = Violet
            | otherwise = Red

col2Pos :: Col -> Int
col2Pos x   | x == Red = 0
            | x == Orange = 1
            | x == Yellow = 2
            | x == Green = 3
            | x == Blue = 4
            | x == Violet = 5
            | otherwise = -1

part1 :: [Int] -> Int
part1 [] = 0
part1 [x] = 0
part1 (x:y:xs) = ((y - x - 1) `mod` 6 + 1) + part1 (y:xs)