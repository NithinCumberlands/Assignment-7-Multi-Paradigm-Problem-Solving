let mean lst =
  let sum = List.fold_left (+) 0 lst in
  float_of_int sum /. float_of_int (List.length lst)

let median lst =
  let sorted = List.sort compare lst in
  let n = List.length sorted in
  if n mod 2 = 0 then
    let a = List.nth sorted (n/2 - 1) in
    let b = List.nth sorted (n/2) in
    (float_of_int (a + b)) /. 2.0
  else
    float_of_int (List.nth sorted (n/2))

let mode lst =
  let rec count x = function
    | [] -> 0
    | h :: t -> (if h = x then 1 else 0) + count x t
  in
  let rec find_mode lst max_count current_mode =
    match lst with
    | [] -> current_mode
    | h :: t ->
        let c = count h lst in
        if c > max_count then
          find_mode t c h
        else
          find_mode t max_count current_mode
  in
  find_mode lst 0 (List.hd lst)

let () =
  let numbers = [1; 2; 2; 3; 4; 5; 2] in
  Printf.printf "Mean: %.2f\n" (mean numbers);
  Printf.printf "Median: %.2f\n" (median numbers);
  Printf.printf "Mode: %d\n" (mode numbers);