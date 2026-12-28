
/* ==== FUN_005d0b10 @ 005d0b10 ==== 
 * signature: undefined FUN_005d0b10(void)
 * body: 005d0b10-005d0b32
 */

int FUN_005d0b10(int *param_1)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = param_1[*param_1 + 1];
    if (iVar1 == 0) {
      return param_1[*param_1];
    }
    if (1 < iVar1) {
      return param_1[iVar1 + -1];
    }
  }
  return 0;
}


