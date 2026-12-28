
/* ==== FUN_00567065 @ 00567065 ==== 
 * signature: undefined FUN_00567065(void)
 * body: 00567065-0056707f
 */

undefined4 FUN_00567065(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*param_1 != 0) {
      return 0;
    }
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 1;
  } while (iVar1 < 3);
  return 1;
}


