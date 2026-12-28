
/* ==== FUN_0053ef20 @ 0053ef20 ==== 
 * signature: undefined FUN_0053ef20(void)
 * body: 0053ef20-0053ef7c
 */

undefined4 * FUN_0053ef20(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_2 < 1) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *(undefined1 *)param_3 = *(undefined1 *)param_1;
      *param_3 = *param_1;
      FUN_00475e60(param_1 + 1);
      iVar1 = param_1[2];
      param_3[2] = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
      param_3[5] = param_1[5];
    }
    param_3 = param_3 + 6;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return param_3;
}


