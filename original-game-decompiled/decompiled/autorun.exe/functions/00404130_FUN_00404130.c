
/* ==== FUN_00404130 @ 00404130 ==== 
 * signature: uint __register FUN_00404130(int param_1)
 * body: 00404130-00404139
 */

uint FUN_00404130(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(uint *)(param_1 + -4) >> 1;
  }
  return uVar1;
}


