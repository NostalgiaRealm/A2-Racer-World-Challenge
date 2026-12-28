
/* ==== FUN_0053d4b0 @ 0053d4b0 ==== 
 * signature: undefined FUN_0053d4b0(void)
 * body: 0053d4b0-0053d711
 */

int __thiscall
FUN_0053d4b0(int param_1,undefined4 *param_2,int param_3,undefined4 param_4,undefined4 param_5)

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
  FUN_00477bd0(DAT_00657ee4 + 6);
  puVar14 = &DAT_00657ed0;
  FUN_00478330(DAT_00657ed4 + 6,DAT_00657ec0 + 6);
  FUN_00479020(puVar14);
  FUN_00489760(local_24,param_2);
  FUN_004898b0(local_28,param_2);
  FUN_00476930(local_24,local_28);
  puVar15 = &param_3;
  puVar14 = &DAT_0063158c;
  puVar11 = &DAT_006371dc;
  FUN_00477bd0(*(int *)(param_1 + 0x44) + 6);
  FUN_00478330(puVar11,puVar14);
  FUN_00479110(puVar15);
  uVar1 = FUN_00475480();
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  FUN_00475e70();
  puVar15 = &param_3;
  iVar2 = DAT_00657eb8 + 6;
  iVar5 = DAT_00657ee0 + 6;
  FUN_00477bd0(*(int *)(param_1 + 0x44) + 6);
  FUN_00478330(iVar5,iVar2);
  uVar1 = FUN_00479110(puVar15);
  FUN_00475eb0(uVar1);
  FUN_00475e70();
  iVar2 = __strcmpi((char *)(*(int *)(param_1 + 0x34) + 6),(char *)(DAT_00657eb8 + 6));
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
  FUN_004bf620(&param_2);
  uVar3 = FUN_004a18f0(uVar1,uVar3,uVar8,uVar9);
  iVar5 = FUN_00552c91(uVar3,uVar10,pTVar12,pTVar13,uVar16);
  iVar2 = 0;
  if (iVar5 != 0) {
    FUN_00479c40();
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
    if ((uint)DAT_00631b00 < uVar6 + uVar4) {
      uVar7 = (uint)DAT_00631b00;
    }
    FUN_005499b0(uVar7);
  }
  if (*(int *)(param_1 + 0x39) + (uint)*(ushort *)(param_1 + 0x3d) * 4 != 0) {
    FUN_004bf620(&param_3);
  }
  *(short *)(param_1 + 0x3d) = *(short *)(param_1 + 0x3d) + 1;
  if (param_3 != 0) {
    iVar2 = *(int *)(param_3 + 8);
    if (((iVar2 != 0) && (*(int *)(iVar2 + 4) != 0)) && (*(int *)(*(int *)(iVar2 + 4) + 4) == 2)) {
      FUN_004020d0(iVar2);
    }
    if (param_3 != 0) {
      FUN_00401e10();
    }
  }
  *(undefined4 *)(iVar5 + 0xb8) = param_2[0x21];
  *(undefined4 *)(iVar5 + 0xbc) = param_2[0x22];
  *(undefined4 *)(iVar5 + 0xc0) = param_2[0x23];
  FUN_004769d0();
  FUN_00475e70();
  FUN_00475e70();
  if ((param_2 != (undefined4 *)0x0) &&
     (iVar2 = param_2[1], param_2[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    (**(code **)*param_2)(1);
  }
  return iVar5;
}


