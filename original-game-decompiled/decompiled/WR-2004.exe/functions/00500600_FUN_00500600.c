
/* ==== FUN_00500600 @ 00500600 ==== 
 * signature: undefined FUN_00500600(void)
 * body: 00500600-0050061d
 */

undefined4 * FUN_00500600(int param_1)

{
  undefined4 *extraout_ECX;
  
  FUN_004ff720();
  extraout_ECX[2] = param_1;
  if (param_1 != 0) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  *extraout_ECX = &PTR_FUN_0060e91c;
  return extraout_ECX;
}


