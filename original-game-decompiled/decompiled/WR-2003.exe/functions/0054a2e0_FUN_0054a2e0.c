
/* ==== FUN_0054a2e0 @ 0054a2e0 ==== 
 * signature: undefined FUN_0054a2e0(void)
 * body: 0054a2e0-0054a546
 */

undefined4 __thiscall FUN_0054a2e0(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  float10 fVar10;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  undefined1 local_c [12];
  
  if (param_3 <= (int)(uint)*(ushort *)(param_1 + 0x44)) {
    return 0;
  }
  uVar1 = *(ushort *)(param_1 + 0x4c);
  if (uVar1 == 0) {
    return 0;
  }
  iVar2 = uVar1 - 1;
  if (iVar2 < 1) {
    if (iVar2 < 0) {
      iVar4 = FUN_00559d5a();
      param_3 = iVar4 % (1 - iVar2) + iVar2;
    }
    else {
      param_3 = 0;
    }
  }
  else {
    param_3 = FUN_00559d5a();
    param_3 = param_3 % (int)(uint)uVar1;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x48) + param_3 * 4);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar2 + 8);
  }
  if (iVar2 == 0) {
    return 0;
  }
  iVar4 = param_2;
  fVar10 = (float10)FUN_0054bfe0(param_2,*(undefined4 *)(param_1 + 8),param_2);
  uVar3 = FUN_0054ad90((float)fVar10,iVar4);
  iVar4 = FUN_0054afe0(uVar3);
  if (iVar4 == 0) {
    return 0;
  }
  iVar9 = *(int *)(iVar4 + 0xc);
  if (((iVar9 == 0) && (iVar9 = *(int *)(iVar4 + 0x14), iVar9 == 0)) &&
     (iVar9 = *(int *)(iVar4 + 0x10), iVar9 == 0)) {
    return 0;
  }
  local_18 = *(undefined4 *)(iVar4 + 0x24);
  local_14 = *(undefined4 *)(iVar4 + 0x28);
  local_10 = *(float *)(iVar4 + 0x2c) + *(float *)(param_1 + 0x18);
  puVar5 = (undefined4 *)
           FUN_004ae1a0(local_c,&local_18,0x43480000,0x3f800000,
                        *(undefined4 *)(*(int *)(param_2 + 0xc) + 0x38));
  local_18 = *puVar5;
  local_14 = puVar5[1];
  local_10 = (float)puVar5[2];
  FUN_0054bff0(*(undefined4 *)(iVar4 + 0x20));
  FUN_0054bdb0(&local_18,iVar9 + 0x24);
  FUN_0047bdb0();
  param_2 = *(int *)(iVar2 + 4);
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  uVar6 = (uint)*(ushort *)(param_1 + 0x44);
  if ((uint)*(ushort *)(param_1 + 0x46) < uVar6 + 1) {
    uVar7 = uVar6;
    if (*(ushort *)(param_1 + 0x44) < 2) {
      uVar7 = 1;
    }
    uVar8 = uVar7 + uVar6;
    if ((uint)DAT_0063fdc4 < uVar7 + uVar6) {
      uVar8 = (uint)DAT_0063fdc4;
    }
    FUN_00558450(uVar8);
  }
  if (*(int *)(param_1 + 0x40) + (uint)*(ushort *)(param_1 + 0x44) * 4 != 0) {
    FUN_0050fda0(&param_2);
  }
  *(short *)(param_1 + 0x44) = *(short *)(param_1 + 0x44) + 1;
  if (param_2 != 0) {
    iVar2 = *(int *)(param_2 + 8);
    if (((iVar2 != 0) && (*(int *)(iVar2 + 4) != 0)) && (*(int *)(*(int *)(iVar2 + 4) + 4) == 2)) {
      FUN_00402110(iVar2);
    }
    if (param_2 != 0) {
      FUN_00401e50();
    }
  }
  iVar2 = *(int *)(param_1 + 0x48);
  FUN_0054f1d0(iVar2 + 4 + param_3 * 4,iVar2 + (uint)*(ushort *)(param_1 + 0x4c) * 4,
               param_3 * 4 + iVar2);
  iVar2 = *(int *)(param_1 + 0x48) + (uint)*(ushort *)(param_1 + 0x4c) * 4;
  FUN_005584f0(iVar2 + -4,iVar2);
  *(short *)(param_1 + 0x4c) = *(short *)(param_1 + 0x4c) + -1;
  return 1;
}


