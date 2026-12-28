
/* ==== FUN_004f1630 @ 004f1630 ==== 
 * signature: undefined FUN_004f1630(void)
 * body: 004f1630-004f1674
 */

undefined4 __fastcall FUN_004f1630(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x6c) != 0) && (*(int *)(param_1 + 0x30) == 1)) {
    return 1;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0xa0) + 0x14);
  if ((iVar1 != 0) &&
     (iVar1 = (**(code **)(**(int **)(iVar1 + 8) + 8))(param_1), 1.0 < (float)iVar1)) {
    return 1;
  }
  return 0;
}


