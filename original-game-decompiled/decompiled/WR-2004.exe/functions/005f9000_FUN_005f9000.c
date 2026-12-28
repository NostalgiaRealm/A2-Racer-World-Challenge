
/* ==== FUN_005f9000 @ 005f9000 ==== 
 * signature: undefined FUN_005f9000(void)
 * body: 005f9000-005f9208
 */

void __fastcall FUN_005f9000(int param_1)

{
  int *piVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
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
  float local_14;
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
  uVar5 = FUN_005f9510(&local_34,&local_35);
  if ((*(char *)(param_1 + 0x30) == '\0') || (local_35 == '\0')) {
    FUN_005f9630(uVar5,1,&local_30);
  }
  pfVar2 = (float *)(*piVar1 + -0x18 + (uint)*(ushort *)(param_1 + 0x24) * 0x18);
  local_14 = pfVar2[1];
  local_34 = *pfVar2 + 1.0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_18 = local_34;
  iVar6 = FUN_005f9510(&local_34,&local_35);
  if ((*(char *)(param_1 + 0x30) == '\0') || (local_35 == '\0')) {
    FUN_005f9870(*piVar1 + iVar6 * 0x18,1,&local_18);
  }
  if (1 < *(ushort *)(param_1 + 0x24) - 2) {
    iVar6 = 0x18;
    uVar8 = 1;
    do {
      fVar9 = *(float *)(*piVar1 + -0x14 + iVar6);
      iVar7 = *piVar1 + iVar6;
      fVar3 = *(float *)(iVar7 + 4);
      uVar8 = uVar8 + 1;
      fVar4 = *(float *)(iVar7 + 0x1c);
      iVar6 = iVar6 + 0x18;
      *(float *)(iVar7 + 8) =
           (((fVar3 * 3.0 - fVar9) - fVar4 * 3.0) + *(float *)(iVar7 + 0x34)) * 0.5;
      *(float *)(iVar7 + 0xc) =
           ((fVar4 * 4.0 + ((fVar9 + fVar9) - fVar3 * 5.0)) - *(float *)(iVar7 + 0x34)) * 0.5;
      *(float *)(iVar7 + 0x10) = (fVar4 - fVar9) * 0.5;
      *(float *)(iVar7 + 0x14) = (fVar3 + fVar3) * 0.5;
    } while (uVar8 < *(ushort *)(param_1 + 0x24) - 2);
  }
  local_34 = (float)(*piVar1 + (uint)*(ushort *)(param_1 + 0x24) * 0x18);
  fVar9 = (float)(*piVar1 + ((*(ushort *)(param_1 + 0x24) - 1) * 3 + 3) * 8);
  if (fVar9 != local_34) {
    do {
      FUN_005f9600(fVar9);
      fVar9 = (float)((int)fVar9 + 0x18);
    } while (fVar9 != local_34);
  }
  *(short *)(param_1 + 0x24) = *(short *)(param_1 + 0x24) + -1;
  local_34 = (float)(*piVar1 + (uint)*(ushort *)(param_1 + 0x24) * 0x18);
  fVar9 = (float)(*piVar1 + 0x18);
  if (fVar9 != local_34) {
    do {
      FUN_005f9600(fVar9);
      fVar9 = (float)((int)fVar9 + 0x18);
    } while (fVar9 != local_34);
  }
  *(short *)(param_1 + 0x24) = *(short *)(param_1 + 0x24) + -1;
  *(undefined1 *)(param_1 + 0x34) = 1;
  return;
}


