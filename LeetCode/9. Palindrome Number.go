package main

import (
	"fmt"
)

func isPalindrome(x int) bool {
    var number string = fmt.Sprintf("%d", x);
	var lenght int = len(number);

	for i := 0; i < len/2; i++ {
		if number[i] != number[len-1-i] {
			return false;
		}
	}

	return true;
}

func main(){
	var x int;
	fmt.Scan(&x);
	isPalindrome(x);
}