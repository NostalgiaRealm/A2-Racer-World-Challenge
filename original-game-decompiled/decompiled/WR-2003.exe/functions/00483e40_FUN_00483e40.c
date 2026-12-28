
/* ==== FUN_00483e40 @ 00483e40 ==== 
 * signature: undefined FUN_00483e40(void)
 * body: 00483e40-00484049
 */

void __thiscall FUN_00483e40(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  float *pfVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined1 local_d8 [12];
  float local_cc;
  float local_c8;
  float local_c4;
  undefined4 local_c0 [9];
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c [13];
  undefined1 local_58 [36];
  undefined1 local_34 [52];
  
  local_cc = *(float *)(param_1 + 0x84);
  iVar1 = *(int *)(param_1 + 0x18);
  local_c8 = *(float *)(param_1 + 0x88);
  local_c4 = *(float *)(param_1 + 0x8c);
  puVar7 = (undefined4 *)(param_1 + 0x60);
  iVar5 = param_1 + 0x2c;
  if (param_2 == 0) {
    local_90 = 0x3f800000;
    puVar2 = (undefined4 *)FUN_005b4ea0(local_58,iVar5);
    puVar6 = local_c0;
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar6 = puVar6 + 1;
    }
    pfVar4 = (float *)FUN_005b5030(local_d8,param_1 + 0x50);
    FUN_0040e7d0(*pfVar4 + *(float *)(iVar1 + 0x84),pfVar4[1] + *(float *)(iVar1 + 0x88),
                 pfVar4[2] + *(float *)(iVar1 + 0x8c));
    local_98 = local_e0;
    local_9c = local_e4;
    local_94 = local_dc;
    iVar5 = 0xd;
    puVar2 = local_c0;
  }
  else if (param_2 == 1) {
    if ((*(int *)(iVar1 + 0x90) == 0x3f800000) && (*(int *)(param_1 + 0x5c) == 0x3f800000)) {
      FUN_0042d8d0();
      local_90 = 0x3f800000;
      puVar2 = (undefined4 *)FUN_005b4ea0(local_58,iVar5);
      puVar6 = local_c0;
      for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar6 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar6 = puVar6 + 1;
      }
      uVar3 = FUN_005b5030(local_d8,param_1 + 0x50);
      puVar2 = (undefined4 *)FUN_00411f00(&local_e4,uVar3);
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
      iVar5 = 0xd;
      puVar2 = local_8c;
    }
    else {
      FUN_00484050(local_8c,iVar5);
      iVar5 = 0xd;
      puVar2 = local_8c;
    }
  }
  else {
    if (param_2 != 2) goto LAB_00483fed;
    puVar2 = (undefined4 *)FUN_00484050(local_34,iVar5);
    iVar5 = 0xd;
  }
  for (; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar7 = puVar7 + 1;
  }
LAB_00483fed:
  *(float *)(param_1 + 0x1c) = (*(float *)(param_1 + 0x84) + *(float *)(param_1 + 0x1c)) - local_cc;
  *(float *)(param_1 + 0x20) = (*(float *)(param_1 + 0x88) + *(float *)(param_1 + 0x20)) - local_c8;
  *(float *)(param_1 + 0x24) = (*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x24)) - local_c4;
  return;
}


