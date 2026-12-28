
/* ==== FUN_00430224 @ 00430224 ==== 
 * signature: int __register FUN_00430224(int param_1)
 * body: 00430224-00430241
 */

int FUN_00430224(int param_1)

{
  if (param_1 == -0x1000000) {
    param_1 = 0x20000000;
  }
  else if (param_1 == -1) {
    return 0x1fffffff;
  }
  return param_1;
}


