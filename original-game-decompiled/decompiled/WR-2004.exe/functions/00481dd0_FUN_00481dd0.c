
/* ==== FUN_00481dd0 @ 00481dd0 ==== 
 * signature: undefined FUN_00481dd0(void)
 * body: 00481dd0-00481fbf
 */

void __thiscall FUN_00481dd0(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  float *pfVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  undefined1 local_cc [12];
  undefined4 local_c0 [9];
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c [13];
  undefined1 local_58 [36];
  undefined1 local_34 [52];
  
  local_d8 = *(float *)(param_1 + 0x84);
  iVar1 = *(int *)(param_1 + 0x18);
  local_d4 = *(float *)(param_1 + 0x88);
  local_d0 = *(float *)(param_1 + 0x8c);
  iVar5 = param_1 + 0x2c;
  if (param_2 == 0) {
    local_90 = 0x3f800000;
    puVar2 = (undefined4 *)FUN_005ad420(local_58,iVar5);
    puVar6 = local_c0;
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar6 = puVar6 + 1;
    }
    pfVar4 = (float *)FUN_005ad5b0(local_cc,param_1 + 0x50);
    FUN_004fa7b0(*pfVar4 + *(float *)(iVar1 + 0x84),pfVar4[1] + *(float *)(iVar1 + 0x88),
                 pfVar4[2] + *(float *)(iVar1 + 0x8c));
    local_9c = local_e4;
    local_98 = local_e0;
    local_94 = local_dc;
    puVar2 = local_c0;
  }
  else if (param_2 == 1) {
    if ((*(int *)(iVar1 + 0x90) == 0x3f800000) && (*(int *)(param_1 + 0x5c) == 0x3f800000)) {
      FUN_005af350();
      local_90 = 0x3f800000;
      puVar2 = (undefined4 *)FUN_005ad420(local_58,iVar5);
      puVar6 = local_c0;
      for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar6 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar6 = puVar6 + 1;
      }
      uVar3 = FUN_005ad5b0(local_cc,param_1 + 0x50);
      puVar2 = (undefined4 *)FUN_00411d90(&local_e4,uVar3);
      local_9c = *puVar2;
      local_98 = puVar2[1];
      local_94 = puVar2[2];
      puVar2 = local_c0;
      puVar6 = local_8c;
      for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar6 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar6 = puVar6 + 1;
      }
      puVar2 = local_8c;
    }
    else {
      FUN_00481fc0(local_8c,iVar5);
      puVar2 = local_8c;
    }
  }
  else {
    if (param_2 != 2) goto LAB_00481f69;
    puVar2 = (undefined4 *)FUN_00481fc0(local_34,iVar5);
  }
  puVar6 = (undefined4 *)(param_1 + 0x60);
  for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar6 = puVar6 + 1;
  }
LAB_00481f69:
  *(float *)(param_1 + 0x1c) = (*(float *)(param_1 + 0x84) + *(float *)(param_1 + 0x1c)) - local_d8;
  *(float *)(param_1 + 0x20) = (*(float *)(param_1 + 0x88) + *(float *)(param_1 + 0x20)) - local_d4;
  *(float *)(param_1 + 0x24) = (*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x24)) - local_d0;
  return;
}


