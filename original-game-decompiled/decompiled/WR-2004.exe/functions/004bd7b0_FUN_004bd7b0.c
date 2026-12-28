
/* ==== FUN_004bd7b0 @ 004bd7b0 ==== 
 * signature: undefined FUN_004bd7b0(void)
 * body: 004bd7b0-004bd7ed
 */

void __thiscall FUN_004bd7b0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  *(undefined1 *)param_1 = *(undefined1 *)param_2;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  iVar1 = param_2[5];
  param_1[5] = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}


