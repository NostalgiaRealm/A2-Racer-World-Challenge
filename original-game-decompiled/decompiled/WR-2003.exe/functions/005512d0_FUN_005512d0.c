
/* ==== FUN_005512d0 @ 005512d0 ==== 
 * signature: undefined FUN_005512d0(void)
 * body: 005512d0-00551325
 */

undefined4 * __thiscall FUN_005512d0(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00477f50(&DAT_006633a4);
  FUN_00551280(&local_4);
  FUN_004780a0();
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_0047bdb0();
    iVar1 = *(int *)(param_2 + 4);
  }
  param_1[4] = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *param_1 = &PTR_FUN_0061d094;
  return param_1;
}


