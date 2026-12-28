
/* ==== FUN_00518e30 @ 00518e30 ==== 
 * signature: undefined FUN_00518e30(void)
 * body: 00518e30-00518fc9
 */

int FUN_00518e30(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  TypeDescriptor *pTVar9;
  undefined *puVar10;
  TypeDescriptor *pTVar11;
  undefined1 *puVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined1 local_4 [4];
  
  FUN_00477f50(&DAT_0063f9b4);
  uVar2 = param_2;
  puVar12 = local_4;
  puVar10 = &DAT_0063f830;
  pcVar8 = s_Physics_0063af00;
  FUN_00479ef0(s_General_0063a020);
  FUN_0047a670(pcVar8,puVar10);
  FUN_0047b380(puVar12);
  FUN_004780a0();
  FUN_00477f50(&DAT_0063f9b4);
  puVar13 = &param_2;
  puVar10 = &DAT_0063f830;
  pcVar8 = s_RemoveGraphics_006421e0;
  FUN_00479ef0(s_Physics_0063af00);
  FUN_0047a670(pcVar8,puVar10);
  FUN_0047b380(puVar13);
  FUN_004780a0();
  FUN_00477f50(&DAT_0063f830);
  puVar13 = &param_2;
  puVar10 = &DAT_0063f830;
  pcVar8 = s_IsDrivable_006421b8;
  FUN_00479ef0(s_Physics_0063af00);
  FUN_0047a670(pcVar8,puVar10);
  FUN_0047b380(puVar13);
  FUN_004780a0();
  uVar14 = 0;
  pTVar11 = &CEnvironmentalSoundTrigger::RTTI_Type_Descriptor;
  pTVar9 = &CDaviGameObject::RTTI_Type_Descriptor;
  uVar7 = 0;
  uVar4 = param_3;
  uVar5 = param_3;
  uVar6 = param_4;
  FUN_0050fda0(&param_1);
  uVar2 = FUN_004a3db0(uVar4,uVar2,uVar5,uVar6);
  iVar3 = FUN_005587e1(uVar2,uVar7,pTVar9,pTVar11,uVar14);
  if (iVar3 == 0) {
    if (((param_1 != (undefined4 *)0x0) &&
        (iVar3 = param_1[1], param_1[1] = iVar3 + -1, iVar3 + -1 == 0)) &&
       (param_1 != (undefined4 *)0x0)) {
      (**(code **)*param_1)(1);
    }
    return 0;
  }
  puVar13 = &param_2;
  puVar10 = &DAT_0063f830;
  pcVar8 = s_ReverbType_0064ad54;
  FUN_00479ef0(s_Properties_0063e064);
  FUN_0047a670(pcVar8,puVar10);
  FUN_0047b470(puVar13);
  uVar2 = FUN_00477620();
  *(undefined4 *)(iVar3 + 0xac) = uVar2;
  FUN_004780a0();
  if (((param_1 != (undefined4 *)0x0) &&
      (iVar1 = param_1[1], param_1[1] = iVar1 + -1, iVar1 + -1 == 0)) &&
     (param_1 != (undefined4 *)0x0)) {
    (**(code **)*param_1)(1);
  }
  return iVar3;
}


