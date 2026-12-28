
/* ==== FUN_0054ec20 @ 0054ec20 ==== 
 * signature: undefined FUN_0054ec20(void)
 * body: 0054ec20-0054ec4f
 */

void FUN_0054ec20(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = thunk_FUN_00479a60(0x10);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0054ed60(param_2);
  }
  *param_1 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}


