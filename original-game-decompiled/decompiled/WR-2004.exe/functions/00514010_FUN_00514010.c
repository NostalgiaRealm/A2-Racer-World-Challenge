
/* ==== FUN_00514010 @ 00514010 ==== 
 * signature: undefined FUN_00514010(void)
 * body: 00514010-005141a1
 */

int FUN_00514010(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  
  FUN_00475d20(&DAT_0063170c);
  uVar2 = param_2;
  puVar12 = local_4;
  puVar10 = &DAT_0063158c;
  pcVar8 = s_Physics_0062ce34;
  FUN_00477bd0(s_General_0062bfa8);
  FUN_00478330(pcVar8,puVar10);
  FUN_00479020(puVar12);
  FUN_00475e70();
  FUN_00475d20(&DAT_0063170c);
  puVar13 = &param_2;
  puVar10 = &DAT_0063158c;
  pcVar8 = s_RemoveGraphics_00633edc;
  FUN_00477bd0(s_Physics_0062ce34);
  FUN_00478330(pcVar8,puVar10);
  FUN_00479020(puVar13);
  FUN_00475e70();
  FUN_00475d20(&DAT_0063158c);
  puVar13 = &param_2;
  puVar10 = &DAT_0063158c;
  pcVar8 = s_IsDrivable_00633eb4;
  FUN_00477bd0(s_Physics_0062ce34);
  FUN_00478330(pcVar8,puVar10);
  FUN_00479020(puVar13);
  FUN_00475e70();
  uVar14 = 0;
  pTVar11 = &CEnvironmentalSoundTrigger::RTTI_Type_Descriptor;
  pTVar9 = &CDaviGameObject::RTTI_Type_Descriptor;
  uVar7 = 0;
  uVar4 = param_3;
  uVar5 = param_3;
  uVar6 = param_4;
  FUN_004bf620(&param_1);
  uVar2 = FUN_004a18f0(uVar4,uVar2,uVar5,uVar6);
  iVar3 = FUN_00552c91(uVar2,uVar7,pTVar9,pTVar11,uVar14);
  if (iVar3 == 0) {
    if ((param_1 != (undefined4 *)0x0) &&
       (iVar3 = param_1[1], param_1[1] = iVar3 + -1, iVar3 + -1 == 0)) {
      (**(code **)*param_1)(1);
    }
    return 0;
  }
  puVar13 = &param_2;
  puVar10 = &DAT_0063158c;
  pcVar8 = s_ReverbType_0063c7e8;
  FUN_00477bd0(s_Properties_0062fe84);
  FUN_00478330(pcVar8,puVar10);
  FUN_00479110(puVar13);
  uVar2 = FUN_00475480();
  *(undefined4 *)(iVar3 + 0xac) = uVar2;
  FUN_00475e70();
  if ((param_1 != (undefined4 *)0x0) &&
     (iVar1 = param_1[1], param_1[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)*param_1)(1);
  }
  return iVar3;
}


