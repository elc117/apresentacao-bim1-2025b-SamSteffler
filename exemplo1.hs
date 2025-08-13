main :: IO ()
main = do
    let func1 x = x * 2
    let func2 x = x + 4
    print $ func1 1
    print $ func2 2
    let var1 = 10
    var1 = 20