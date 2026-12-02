import Data.List (sort)

main :: IO()
main = do
    x <- readFile "input.txt"
    print ("Part 1: " ++ (part1 $ sort $ lines x) ++ ", Part 2: " ++ (part2 $ sort $ lines x))

remDups :: Eq a => [a] -> [a]
remDups [] = []
remDups (x:xs) = x : (filter (/= x) (remDups xs))

count :: Eq a => a -> [a] -> Int
count x xs = length $ filter (==x) xs

countRank :: Ord a => [a] -> [(Int, a)]
countRank xs = sort [(count x xs, x) | x <- (remDups xs)]

part1 :: [String] -> String
part1 inp = show ((read n1 :: Int) * (read n2 :: Int) * (read n3 :: Int))
    where
        ((_, n1):(_, n2):(_, n3):[]) = take 3 (reverse $ countRank inp)

part2 :: [String] -> String
part2 inp = show ((read n1 :: Int) * (read n2 :: Int) * (read n3 :: Int))
    where
        ((_, n1):(_, n2):(_, n3):[]) = take 3 (countRank inp)