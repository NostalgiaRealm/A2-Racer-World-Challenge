
/* ==== FUN_004d9190 @ 004d9190 ==== 
 * signature: undefined FUN_004d9190(void)
 * body: 004d9190-004d9352
 */

void __thiscall
FUN_004d9190(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00475d20(s_ParticleSystem_006378a0);
  puVar7 = param_4;
  FUN_0049b400(&local_4);
  FUN_00475e70();
  uVar12 = 0;
  pTVar11 = &CParticleSystem::RTTI_Type_Descriptor;
  pTVar10 = &CDaviGameObject::RTTI_Type_Descriptor;
  uVar9 = 0;
  uVar2 = param_5;
  uVar6 = param_3;
  uVar8 = param_5;
  FUN_004bf620(&param_2);
  uVar2 = FUN_004a4820(uVar2,uVar6,puVar7,uVar8);
  iVar3 = FUN_00552c91(uVar2,uVar9,pTVar10,pTVar11,uVar12);
  if (iVar3 == 0) {
    FUN_0041b330(0);
  }
  else {
    uVar2 = FUN_00479ca0(&param_5);
    FUN_004bf620(uVar2);
    FUN_0053eb80();
    FUN_0041b330(param_4);
    FUN_0041b5d0();
  }
  FUN_004e4110(0);
  FUN_004e4390(1);
  FUN_004e44a0(param_1[8]);
  uVar2 = FUN_004d0610(param_1 + 2);
  param_1[4] = uVar2;
  uVar2 = 0;
  if (param_1[7] != 0) {
    uVar2 = *(undefined4 *)(param_1[7] + 8);
  }
  FUN_0049b750(uVar2);
  FUN_0045e3b0(1,0);
  uVar5 = 0;
  piVar4 = param_2;
  if (param_2[0x3c] != 0) {
    do {
      puVar7 = *(undefined4 **)(piVar4[0x3a] + uVar5 * 4);
      if (puVar7 != (undefined4 *)0x0) {
        puVar7[1] = puVar7[1] + 1;
        (**(code **)(*param_2 + 0xa0))(&param_4,puVar7);
        if ((param_4 != (undefined4 *)0x0) &&
           (iVar3 = param_4[1], param_4[1] = iVar3 + -1, iVar3 + -1 == 0)) {
          (**(code **)*param_4)(1);
        }
        piVar1 = puVar7 + 1;
        *piVar1 = *piVar1 + -1;
        piVar4 = param_2;
        if (*piVar1 == 0) {
          (**(code **)*puVar7)(1);
          piVar4 = param_2;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)piVar4[0x3c]);
  }
  (**(code **)(*(int *)piVar4[6] + 0xa0))(&param_4,piVar4);
  if ((param_2 != (int *)0x0) && (iVar3 = param_2[1], param_2[1] = iVar3 + -1, iVar3 + -1 == 0)) {
    (**(code **)*param_2)(1);
  }
  if ((local_4 != (undefined4 *)0x0) &&
     (iVar3 = local_4[1], local_4[1] = iVar3 + -1, iVar3 + -1 == 0)) {
    (**(code **)*local_4)(1);
  }
  return;
}


