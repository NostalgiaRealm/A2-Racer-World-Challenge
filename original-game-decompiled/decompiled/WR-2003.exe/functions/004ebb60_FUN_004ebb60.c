
/* ==== FUN_004ebb60 @ 004ebb60 ==== 
 * signature: undefined FUN_004ebb60(void)
 * body: 004ebb60-004ebbb0
 */

undefined4 __fastcall FUN_004ebb60(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x6c) != 0) && (*(int *)(param_1 + 0x30) == 1)) {
    return 1;
  }
  if ((((*(int *)(param_1 + 0x9c) != 0) && (*(int *)(*(int *)(param_1 + 0x9c) + 8) != 0)) &&
      (*(int *)(param_1 + 0x98) != 0)) &&
     (iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x98) + 8) + 8))(param_1),
     1.0 < (float)iVar1)) {
    return 1;
  }
  return 0;
}


