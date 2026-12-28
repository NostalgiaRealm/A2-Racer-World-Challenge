
/* ==== FUN_004db7f0 @ 004db7f0 ==== 
 * signature: undefined FUN_004db7f0(void)
 * body: 004db7f0-004db9e7
 */

void FUN_004db7f0(int *param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  float *pfVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined1 local_6c [12];
  undefined1 local_60 [12];
  undefined1 local_54 [12];
  undefined1 local_48 [36];
  undefined1 local_24 [36];
  
  uVar1 = *(ushort *)(param_1[0x3b] + 8);
  puVar2 = *(undefined4 **)(param_1[0x3b] + 0x1c);
  uVar3 = FUN_005b4ea0(local_24,param_1 + 0xb);
  FUN_005b54a0(local_48,uVar3);
  uVar8 = (uint)uVar1;
  puVar10 = puVar2;
  for (uVar5 = uVar8; uVar5 != 0; uVar5 = uVar5 - 1) {
    pfVar4 = (float *)FUN_005b5030(local_54,puVar10);
    FUN_0040e7d0(*pfVar4 + (float)param_1[0x14],pfVar4[1] + (float)param_1[0x15],
                 pfVar4[2] + (float)param_1[0x16]);
    iVar7 = param_1[6];
    pfVar4 = (float *)FUN_005b5030(local_60,local_6c);
    FUN_0040e7d0(*pfVar4 + *(float *)(iVar7 + 0x50),pfVar4[1] + *(float *)(iVar7 + 0x54),
                 pfVar4[2] + *(float *)(iVar7 + 0x58));
    *puVar10 = local_84;
    puVar10[1] = local_80;
    puVar10[2] = local_7c;
    puVar10 = puVar10 + 3;
  }
  puVar10 = *(undefined4 **)(param_1[0x3b] + 0x20);
  uVar5 = uVar8;
  if (puVar10 != (undefined4 *)0x0) {
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      puVar6 = (undefined4 *)FUN_005b5030(local_60,puVar10);
      *puVar10 = *puVar6;
      puVar10[1] = puVar6[1];
      puVar10[2] = puVar6[2];
      puVar10 = puVar10 + 3;
    }
  }
  piVar9 = &DAT_00667038;
  piVar11 = param_1 + 0xb;
  for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar11 = *piVar9;
    piVar9 = piVar9 + 1;
    piVar11 = piVar11 + 1;
  }
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  puVar10 = &DAT_00667038;
  puVar6 = (undefined4 *)(param_1[6] + 0x2c);
  for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar6 = *puVar10;
    puVar10 = puVar10 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar7 = param_1[6];
  *(undefined4 *)(iVar7 + 0x50) = 0;
  *(undefined4 *)(iVar7 + 0x54) = 0;
  *(undefined4 *)(iVar7 + 0x58) = 0;
  FUN_005b9c80(uVar8,puVar2);
  *(undefined2 *)(param_1[0x3b] + 0x2e) = 0xffff;
  (**(code **)(*param_1 + 0x60))(0xbf800000,1);
  if (param_1 != (int *)0x0) {
    piVar9 = param_1 + 1;
    *piVar9 = *piVar9 + -1;
    if (*piVar9 == 0) {
      (**(code **)*param_1)(1);
    }
  }
  return;
}


