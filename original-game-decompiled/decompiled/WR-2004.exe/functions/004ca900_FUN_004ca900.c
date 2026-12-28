
/* ==== FUN_004ca900 @ 004ca900 ==== 
 * signature: undefined FUN_004ca900(void)
 * body: 004ca900-004ca91d
 */

void __thiscall FUN_004ca900(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  *(undefined1 *)param_1 = *(undefined1 *)param_2;
  *param_1 = *param_2;
  iVar1 = param_2[1];
  param_1[1] = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}


