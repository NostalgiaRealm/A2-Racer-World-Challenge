
/* ==== FUN_004e7580 @ 004e7580 ==== 
 * signature: undefined FUN_004e7580(void)
 * body: 004e7580-004e75d0
 */

undefined4 __fastcall FUN_004e7580(int param_1)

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


