
/* ==== FUN_005fe730 @ 005fe730 ==== 
 * signature: undefined FUN_005fe730(void)
 * body: 005fe730-005fe86c
 */

void __thiscall FUN_005fe730(int param_1,undefined4 *param_2,ushort param_3)

{
  float *pfVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  float local_c;
  float local_8;
  float local_4;
  
  *(ushort *)(param_1 + 0xc) = param_3;
  iVar5 = DAT_0066f218 * 0xc;
  DAT_0066f218 = DAT_0066f218 + (uint)param_3;
  *(undefined **)(param_1 + 8) = &DAT_00662608 + iVar5;
  puVar3 = (undefined4 *)(&DAT_00662608 + iVar5);
  for (iVar4 = (uint)*(ushort *)(param_1 + 0xc) * 3; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar3 = *param_2;
    param_2 = param_2 + 1;
    puVar3 = puVar3 + 1;
  }
  for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    param_2 = (undefined4 *)((int)param_2 + 1);
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  pfVar1 = *(float **)(param_1 + 8);
  local_c = (pfVar1[4] - pfVar1[1]) * (pfVar1[8] - pfVar1[2]) -
            (pfVar1[5] - pfVar1[2]) * (pfVar1[7] - pfVar1[1]);
  local_8 = (pfVar1[5] - pfVar1[2]) * (pfVar1[6] - *pfVar1) -
            (pfVar1[8] - pfVar1[2]) * (pfVar1[3] - *pfVar1);
  local_4 = (pfVar1[3] - *pfVar1) * (pfVar1[7] - pfVar1[1]) -
            (pfVar1[4] - pfVar1[1]) * (pfVar1[6] - *pfVar1);
  fVar2 = SQRT(local_c * local_c + local_8 * local_8 + local_4 * local_4);
  if (fVar2 <= 1e-06) {
    local_c = 0.0;
    local_8 = 0.0;
    local_4 = 0.0;
  }
  else {
    fVar2 = 1.0 / fVar2;
    local_c = local_c * fVar2;
    local_8 = local_8 * fVar2;
    local_4 = local_4 * fVar2;
  }
  puVar3 = (undefined4 *)FUN_0058b260(&local_c,pfVar1);
  *(undefined4 *)(param_1 + 0x10) = *puVar3;
  *(undefined4 *)(param_1 + 0x14) = puVar3[1];
  *(undefined4 *)(param_1 + 0x18) = puVar3[2];
  *(undefined4 *)(param_1 + 0x1c) = puVar3[3];
  return;
}


