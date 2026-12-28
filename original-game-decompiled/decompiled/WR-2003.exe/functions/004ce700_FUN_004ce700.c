
/* ==== FUN_004ce700 @ 004ce700 ==== 
 * signature: undefined FUN_004ce700(void)
 * body: 004ce700-004ce71d
 */

void __thiscall FUN_004ce700(undefined4 *param_1,undefined4 *param_2)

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


