
/* ==== FUN_00542b30 @ 00542b30 ==== 
 * signature: undefined FUN_00542b30(void)
 * body: 00542b30-00542d94
 */

int __thiscall
FUN_00542b30(int param_1,undefined4 *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_ECX;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined2 *puVar11;
  TypeDescriptor *pTVar12;
  TypeDescriptor *pTVar13;
  undefined *puVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  undefined1 local_28 [4];
  undefined1 local_24 [36];
  
  uVar3 = param_3;
  FUN_00479ef0(DAT_00666530 + 6);
  puVar14 = &DAT_0066651c;
  FUN_0047a670(DAT_00666520 + 6,DAT_0066650c + 6);
  FUN_0047b380(puVar14);
  FUN_0048b9d0(local_24,param_2);
  FUN_0048bb40(local_28,param_2);
  FUN_00478c00(local_24,local_28);
  puVar15 = &param_3;
  puVar14 = &DAT_0063f830;
  puVar11 = &DAT_006455c4;
  FUN_00479ef0(*(int *)(param_1 + 0x44) + 6);
  FUN_0047a670(puVar11,puVar14);
  FUN_0047b470(puVar15);
  uVar1 = FUN_00477620();
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  FUN_004780a0();
  puVar15 = &param_3;
  iVar2 = DAT_00666504 + 6;
  iVar5 = DAT_0066652c + 6;
  FUN_00479ef0(*(int *)(param_1 + 0x44) + 6);
  FUN_0047a670(iVar5,iVar2);
  uVar1 = FUN_0047b470(puVar15);
  FUN_004780e0(uVar1);
  FUN_004780a0();
  iVar2 = __strcmpi((char *)(*(int *)(param_1 + 0x34) + 6),(char *)(DAT_00666504 + 6));
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 0x38) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x38) = 1;
  }
  uVar16 = 0;
  pTVar13 = &CAppVehicleDetectionPhantomObject::RTTI_Type_Descriptor;
  pTVar12 = &CDaviGameObject::RTTI_Type_Descriptor;
  uVar10 = 0;
  uVar1 = extraout_ECX;
  uVar8 = param_4;
  uVar9 = param_5;
  FUN_0050fda0(&param_2);
  uVar3 = FUN_004a3db0(uVar1,uVar3,uVar8,uVar9);
  iVar5 = FUN_005587e1(uVar3,uVar10,pTVar12,pTVar13,uVar16);
  iVar2 = 0;
  if (iVar5 != 0) {
    FUN_0047bdb0();
    iVar2 = *(int *)(iVar5 + 4);
  }
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  uVar4 = (uint)*(ushort *)(param_1 + 0x3d);
  param_3 = iVar2;
  if ((uint)*(ushort *)(param_1 + 0x3f) < uVar4 + 1) {
    uVar6 = uVar4;
    if (*(ushort *)(param_1 + 0x3d) < 2) {
      uVar6 = 1;
    }
    uVar7 = uVar6 + uVar4;
    if ((uint)DAT_0063fdc4 < uVar6 + uVar4) {
      uVar7 = (uint)DAT_0063fdc4;
    }
    FUN_00558450(uVar7);
  }
  if (*(int *)(param_1 + 0x39) + (uint)*(ushort *)(param_1 + 0x3d) * 4 != 0) {
    FUN_0050fda0(&param_3);
  }
  *(short *)(param_1 + 0x3d) = *(short *)(param_1 + 0x3d) + 1;
  if (param_3 != 0) {
    iVar2 = *(int *)(param_3 + 8);
    if (((iVar2 != 0) && (*(int *)(iVar2 + 4) != 0)) && (*(int *)(*(int *)(iVar2 + 4) + 4) == 2)) {
      FUN_00402110(iVar2);
    }
    if (param_3 != 0) {
      FUN_00401e50();
    }
  }
  *(undefined4 *)(iVar5 + 0xb8) = param_2[0x21];
  *(undefined4 *)(iVar5 + 0xbc) = param_2[0x22];
  *(undefined4 *)(iVar5 + 0xc0) = param_2[0x23];
  FUN_00478ca0();
  FUN_004780a0();
  FUN_004780a0();
  if (((param_2 != (undefined4 *)0x0) &&
      (iVar2 = param_2[1], param_2[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
     (param_2 != (undefined4 *)0x0)) {
    (**(code **)*param_2)(1);
  }
  return iVar5;
}


