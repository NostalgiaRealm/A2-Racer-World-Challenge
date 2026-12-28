
/* ==== FUN_004bf420 @ 004bf420 ==== 
 * signature: undefined FUN_004bf420(void)
 * body: 004bf420-004bf49d
 */

undefined4 * __thiscall FUN_004bf420(undefined4 *param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00477f50(s_CRaceChunkVizMgr_00644674);
  FUN_0049f8a0(&local_4,param_2[1]);
  FUN_004780a0();
  *(undefined1 *)(param_1 + 6) = 1;
  FUN_00477f50(&DAT_006633a4);
  *param_1 = &PTR_FUN_00618d8c;
  iVar1 = FUN_00423d90(0xb0);
  if (iVar1 != 0) {
    uVar2 = FUN_004bc580(*param_2);
    param_1[5] = uVar2;
    return param_1;
  }
  param_1[5] = 0;
  return param_1;
}


