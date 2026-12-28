
/* ==== FUN_00498e90 @ 00498e90 ==== 
 * signature: undefined FUN_00498e90(void)
 * body: 00498e90-00499015
 */

void __thiscall FUN_00498e90(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 local_8;
  
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  *(undefined4 *)(param_1 + 0x38) = param_3;
  puVar3 = (undefined4 *)FUN_00423d90(8);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_CBase_00640ee8);
    *puVar3 = &PTR_FUN_00618108;
  }
  piVar1 = (int *)(param_1 + 4);
  local_8 = CONCAT22(local_8._2_2_,1);
  uVar4 = *(ushort *)(param_1 + 8) + 1;
  if (*(ushort *)(param_1 + 10) < uVar4) {
    uVar5 = FUN_00558420(uVar4);
    FUN_004e2bc0(uVar5);
  }
  puVar2 = (undefined4 *)(*piVar1 + (uint)*(ushort *)(param_1 + 8) * 8);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = local_8;
    puVar2[1] = puVar3;
  }
  *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 1;
  puVar3 = (undefined4 *)FUN_00423d90(8);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_CBase_00640ee8);
    *puVar3 = &PTR_FUN_00618100;
  }
  local_8 = CONCAT22(local_8._2_2_,2);
  uVar4 = *(ushort *)(param_1 + 8) + 1;
  if (*(ushort *)(param_1 + 10) < uVar4) {
    uVar5 = FUN_00558420(uVar4);
    FUN_004e2bc0(uVar5);
  }
  puVar2 = (undefined4 *)(*piVar1 + (uint)*(ushort *)(param_1 + 8) * 8);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = local_8;
    puVar2[1] = puVar3;
  }
  *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 1;
  puVar3 = (undefined4 *)FUN_00423d90(8);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_CBase_00640ee8);
    *puVar3 = &PTR_FUN_006180f8;
  }
  uVar4 = (uint)*(ushort *)(param_1 + 8);
  local_8 = CONCAT22(local_8._2_2_,3);
  if ((uint)*(ushort *)(param_1 + 10) < uVar4 + 1) {
    uVar6 = uVar4;
    if (*(ushort *)(param_1 + 8) < 2) {
      uVar6 = 1;
    }
    uVar7 = uVar6 + uVar4;
    if ((uint)DAT_0063fdc4 < uVar6 + uVar4) {
      uVar7 = (uint)DAT_0063fdc4;
    }
    FUN_004e2bc0(uVar7);
  }
  puVar2 = (undefined4 *)(*piVar1 + (uint)*(ushort *)(param_1 + 8) * 8);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = local_8;
    puVar2[1] = puVar3;
  }
  *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 1;
  FUN_004992e0();
  *(undefined1 *)(param_1 + 0x34) = 1;
  return;
}


