
/* ==== FUN_004f1fd0 @ 004f1fd0 ==== 
 * signature: undefined FUN_004f1fd0(void)
 * body: 004f1fd0-004f2020
 */

undefined4 __fastcall FUN_004f1fd0(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x6c) != 0) && (*(int *)(param_1 + 0x30) == 1)) {
    return 1;
  }
  if (((*(int *)(param_1 + 0x98) != 0) &&
      (iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x98) + 8) + 8))(), 1.0 < (float)iVar1))
     && (*(short *)(param_1 + 0xa0) != 0)) {
    return 1;
  }
  return 0;
}


