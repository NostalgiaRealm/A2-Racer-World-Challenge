
/* ==== FUN_004bbcc0 @ 004bbcc0 ==== 
 * signature: undefined FUN_004bbcc0(void)
 * body: 004bbcc0-004bbd3d
 */

undefined4 * __thiscall FUN_004bbcc0(undefined4 *param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00475d20(s_CRaceChunkVizMgr_006362e0);
  FUN_0049d260(&local_4,param_2[1]);
  FUN_00475e70();
  *(undefined1 *)(param_1 + 6) = 1;
  FUN_00475d20(&DAT_00654ebc);
  *param_1 = &PTR_FUN_0060cd84;
  iVar1 = thunk_FUN_00479a60(0xb0);
  if (iVar1 != 0) {
    uVar2 = FUN_004b8ff0(*param_2);
    param_1[5] = uVar2;
    return param_1;
  }
  param_1[5] = 0;
  return param_1;
}


