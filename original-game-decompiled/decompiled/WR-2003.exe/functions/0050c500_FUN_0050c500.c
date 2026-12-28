
/* ==== FUN_0050c500 @ 0050c500 ==== 
 * signature: undefined FUN_0050c500(void)
 * body: 0050c500-0050c8b4
 */

void __thiscall FUN_0050c500(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int local_18;
  int local_14;
  undefined4 local_10;
  float local_c;
  float local_8;
  float local_4;
  
  *(undefined1 *)(param_1 + 4) = 1;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_005597d0(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 1;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  puVar1 = (undefined4 *)FUN_00555100(&param_2,1);
  uVar2 = *puVar1;
  if ((param_2 != 0) &&
     (iVar8 = *(int *)(param_2 + 4) + -1, *(int *)(param_2 + 4) = iVar8, iVar8 == 0)) {
    FUN_004f4230();
  }
  FUN_0050d630(uVar2);
  puVar1 = (undefined4 *)FUN_00555100(&param_2,2);
  uVar2 = *puVar1;
  if ((param_2 != 0) &&
     (iVar8 = *(int *)(param_2 + 4) + -1, *(int *)(param_2 + 4) = iVar8, iVar8 == 0)) {
    FUN_004f4230();
  }
  FUN_0050d630(uVar2);
  puVar1 = (undefined4 *)FUN_00555100(&param_2,3);
  uVar2 = *puVar1;
  if ((param_2 != 0) &&
     (iVar8 = *(int *)(param_2 + 4) + -1, *(int *)(param_2 + 4) = iVar8, iVar8 == 0)) {
    FUN_004f4230();
  }
  FUN_0050d630(uVar2);
  puVar1 = (undefined4 *)FUN_00555100(&param_2,4);
  uVar2 = *puVar1;
  if ((param_2 != 0) &&
     (iVar8 = *(int *)(param_2 + 4) + -1, *(int *)(param_2 + 4) = iVar8, iVar8 == 0)) {
    FUN_004f4230();
  }
  FUN_0050d630(uVar2);
  puVar1 = (undefined4 *)FUN_00555100(&param_2,5);
  uVar2 = *puVar1;
  if (param_2 != 0) {
    FUN_00401e50();
  }
  FUN_0050d630(uVar2);
  puVar1 = (undefined4 *)FUN_00555100(&param_2,6);
  uVar2 = *puVar1;
  if (param_2 != 0) {
    FUN_00401e50();
  }
  FUN_0050d630(uVar2);
  FUN_00477f50(&DAT_0063953c);
  FUN_00477f50(s_MenuColorTable_ini_00649c70);
  thunk_FUN_004825b0();
  if (DAT_006645ec == 0) {
    iVar8 = FUN_00423d90(0x20);
    if (iVar8 == 0) {
      DAT_006645ec = 0;
    }
    else {
      DAT_006645ec = FUN_004784c0();
    }
  }
  piVar10 = &local_18;
  puVar1 = &param_2;
  piVar9 = &local_14;
  thunk_FUN_004825b0(piVar9,puVar1,piVar10);
  uVar2 = FUN_00482570(piVar9,puVar1,piVar10);
  local_10 = FUN_00478970(uVar2);
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  local_18 = FUN_00478e80();
  param_2 = 0;
  if (0 < local_18) {
    do {
      iVar8 = param_2;
      FUN_00478e70(param_2);
      iVar3 = FUN_0047b310(&DAT_00649c68);
      iVar4 = FUN_0047b310(&DAT_00649c64);
      if ((iVar3 != 0) && (iVar4 != 0)) {
        iVar8 = FUN_00423d90(0x1c);
        if (iVar8 == 0) {
          iVar8 = 0;
        }
        else {
          iVar8 = FUN_0050ca30();
        }
        local_14 = FUN_0047b4d0(0);
        local_c = (float)local_14 * 0.003921569;
        local_14 = FUN_0047b4d0(1);
        local_8 = (float)local_14 * 0.003921569;
        local_14 = FUN_0047b4d0(2);
        local_4 = (float)local_14 * 0.003921569;
        *(float *)(iVar8 + 4) = local_c;
        *(float *)(iVar8 + 8) = local_8;
        *(float *)(iVar8 + 0xc) = local_4;
        local_14 = FUN_0047b4d0(0);
        local_c = (float)local_14 * 0.003921569;
        local_14 = FUN_0047b4d0(1);
        local_8 = (float)local_14 * 0.003921569;
        local_14 = FUN_0047b4d0(2);
        local_4 = (float)local_14 * 0.003921569;
        *(float *)(iVar8 + 0x10) = local_c;
        *(float *)(iVar8 + 0x14) = local_8;
        *(float *)(iVar8 + 0x18) = local_4;
        uVar5 = (uint)*(ushort *)(param_1 + 0xae0);
        if ((uint)*(ushort *)(param_1 + 0xae2) < uVar5 + 1) {
          uVar6 = uVar5;
          if (*(ushort *)(param_1 + 0xae0) < 2) {
            uVar6 = 1;
          }
          uVar7 = uVar6 + uVar5;
          if ((uint)DAT_0063fdc4 < uVar6 + uVar5) {
            uVar7 = (uint)DAT_0063fdc4;
          }
          FUN_0050fd20(uVar7);
        }
        piVar10 = (int *)(*(int *)(param_1 + 0xadc) + (uint)*(ushort *)(param_1 + 0xae0) * 4);
        if (piVar10 != (int *)0x0) {
          *piVar10 = iVar8;
        }
        *(short *)(param_1 + 0xae0) = *(short *)(param_1 + 0xae0) + 1;
        iVar8 = param_2;
      }
      param_2 = iVar8 + 1;
    } while (param_2 < local_18);
  }
  return;
}


