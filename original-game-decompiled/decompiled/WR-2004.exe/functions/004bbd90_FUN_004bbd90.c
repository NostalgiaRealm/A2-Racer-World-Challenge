
/* ==== FUN_004bbd90 @ 004bbd90 ==== 
 * signature: undefined FUN_004bbd90(void)
 * body: 004bbd90-004bbf87
 */

void __thiscall FUN_004bbd90(int param_1,undefined4 *param_2,int param_3)

{
  byte bVar1;
  undefined1 uVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 extraout_ECX;
  byte *pbVar5;
  bool bVar6;
  undefined4 uVar7;
  int iVar8;
  int local_14;
  undefined4 *local_10;
  int local_c;
  int local_8;
  undefined4 *local_4;
  
  FUN_00475e60(param_1 + 0x1c);
  pbVar5 = &DAT_00654ebc;
  pbVar3 = (byte *)(local_14 + 6);
  do {
    bVar1 = *pbVar3;
    bVar6 = bVar1 < *pbVar5;
    if (bVar1 != *pbVar5) {
LAB_004bbdda:
      iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_004bbddf;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar3[1];
    bVar6 = bVar1 < pbVar5[1];
    if (bVar1 != pbVar5[1]) goto LAB_004bbdda;
    pbVar3 = pbVar3 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_004bbddf:
  if (iVar4 == 0) {
    iVar4 = *(int *)(param_3 + 8);
    FUN_00475d20(&DAT_006320c0);
    FUN_004804f0(&local_8,iVar4 + 0xc4,&local_c);
    FUN_00475e70();
    FUN_00475eb0(&local_8);
    FUN_00475e70();
  }
  FUN_00476190(&local_10,&local_14);
  local_4 = local_10;
  FUN_00477bd0(s_ChunkSystem_006362c0);
  local_8 = FUN_00478e30(s_LookAheadNrChunks_006361fc,0x32);
  if ((local_8 < 1) || (100 < local_8)) {
    local_8 = 0x32;
  }
  local_c = FUN_00478e30(s_LookBackNrChunks_006361d8,0x32);
  if ((local_c < 1) || (100 < local_c)) {
    local_c = 0x32;
  }
  iVar4 = FUN_00478e30(s_MinimumNrChunks_00636310,5);
  if ((iVar4 < 1) || (100 < iVar4)) {
    iVar4 = 5;
  }
  uVar2 = FUN_00478b20(s_DebugLeaveDelimitersInScene_006362f4,0);
  FUN_00476b90();
  *(undefined1 *)(*(int *)(param_1 + 0x14) + 0xa6) = *(undefined1 *)(param_1 + 0xc);
  *(undefined1 *)(*(int *)(param_1 + 0x14) + 0xa4) = uVar2;
  iVar8 = *(int *)(param_1 + 0x14);
  *(int *)(iVar8 + 0x98) = local_8;
  *(int *)(iVar8 + 0x9c) = local_c;
  *(int *)(iVar8 + 0xa0) = iVar4;
  *(undefined1 *)(iVar8 + 0xa5) = 1;
  iVar4 = local_8;
  iVar8 = param_3;
  FUN_004bf620(&local_10);
  uVar7 = extraout_ECX;
  FUN_004bf620(&param_2);
  FUN_004b9d10(uVar7,iVar4,iVar8);
  if (local_10 != (undefined4 *)0x0) {
    iVar4 = local_10[1];
    local_10[1] = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      local_10[1] = -1;
      (**(code **)*local_10)(1);
    }
  }
  FUN_00475e70();
  if ((param_2 != (undefined4 *)0x0) &&
     (iVar4 = param_2[1], param_2[1] = iVar4 + -1, iVar4 + -1 == 0)) {
    (**(code **)*param_2)(1);
  }
  return;
}


