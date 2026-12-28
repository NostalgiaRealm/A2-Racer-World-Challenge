
/* ==== FUN_00605090 @ 00605090 ==== 
 * signature: undefined FUN_00605090(void)
 * body: 00605090-006052f1
 */

void __fastcall FUN_00605090(int param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  uint uVar8;
  float fVar9;
  char local_35;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_2c = (*(float **)(param_1 + 0x20))[1];
  piVar1 = (int *)(param_1 + 0x20);
  local_34 = **(float **)(param_1 + 0x20) - 1.0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_30 = local_34;
  uVar4 = FUN_00605610(&local_34,&local_35);
  if ((*(char *)(param_1 + 0x30) == '\0') || (local_35 == '\0')) {
    FUN_00605730(uVar4,1,&local_30);
  }
  local_14 = *(undefined4 *)(*piVar1 + -0x14 + (uint)*(ushort *)(param_1 + 0x24) * 0x18);
  local_34 = *(float *)(*piVar1 + -0x18 + (uint)*(ushort *)(param_1 + 0x24) * 0x18) + 1.0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_18 = local_34;
  iVar5 = FUN_00605610(&local_34,&local_35);
  if ((*(char *)(param_1 + 0x30) == '\0') || (local_35 == '\0')) {
    FUN_00605980(*piVar1 + iVar5 * 0x18,1,&local_18);
  }
  uVar8 = 1;
  if (1 < *(ushort *)(param_1 + 0x24) - 2) {
    iVar5 = 0x18;
    do {
      iVar6 = *piVar1;
      fVar9 = *(float *)(iVar6 + -0x14 + iVar5);
      fVar3 = *(float *)(iVar6 + 4 + iVar5);
      fVar2 = *(float *)(iVar6 + 0x1c + iVar5);
      iVar6 = iVar6 + iVar5;
      uVar8 = uVar8 + 1;
      iVar5 = iVar5 + 0x18;
      *(float *)(iVar6 + 8) =
           (((fVar3 * 3.0 - fVar9) - fVar2 * 3.0) + *(float *)(iVar6 + 0x34)) * 0.5;
      *(float *)(iVar6 + 0xc) =
           ((fVar2 * 4.0 + ((fVar9 + fVar9) - fVar3 * 5.0)) - *(float *)(iVar6 + 0x34)) * 0.5;
      *(float *)(iVar6 + 0x10) = (fVar2 - fVar9) * 0.5;
      *(float *)(iVar6 + 0x14) = (fVar3 + fVar3) * 0.5;
    } while (uVar8 < *(ushort *)(param_1 + 0x24) - 2);
  }
  fVar9 = (float)(*piVar1 + ((*(ushort *)(param_1 + 0x24) - 1) * 3 + 3) * 8);
  local_34 = (float)(*piVar1 + (uint)*(ushort *)(param_1 + 0x24) * 0x18);
  if (fVar9 != local_34) {
    do {
      FUN_00605700(fVar9);
      fVar9 = (float)((int)fVar9 + 0x18);
    } while (fVar9 != local_34);
  }
  uVar7 = *(short *)(param_1 + 0x24) - 1;
  *(ushort *)(param_1 + 0x24) = uVar7;
  fVar9 = (float)(*piVar1 + 0x18);
  local_34 = (float)(*piVar1 + (uint)uVar7 * 0x18);
  if (fVar9 != local_34) {
    do {
      FUN_00605700(fVar9);
      fVar9 = (float)((int)fVar9 + 0x18);
    } while (fVar9 != local_34);
  }
  *(short *)(param_1 + 0x24) = *(short *)(param_1 + 0x24) + -1;
  *(undefined1 *)(param_1 + 0x34) = 1;
  return;
}


