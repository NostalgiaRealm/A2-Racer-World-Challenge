
/* ==== FUN_004da3b0 @ 004da3b0 ==== 
 * signature: undefined FUN_004da3b0(void)
 * body: 004da3b0-004da4b3
 */

void __thiscall
FUN_004da3b0(int param_1,undefined4 *param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  int local_4;
  
  local_4 = param_1;
  FUN_00475d20(s_Sirene_006371cc);
  iVar3 = param_4;
  FUN_0049b400(&local_4);
  FUN_00475e70();
  uVar10 = 0;
  pTVar9 = &CGOSirene::RTTI_Type_Descriptor;
  pTVar8 = &CDaviGameObject::RTTI_Type_Descriptor;
  uVar7 = 0;
  uVar2 = param_5;
  uVar5 = param_3;
  uVar6 = param_5;
  FUN_004bf620(&param_2);
  uVar2 = FUN_004a4820(uVar2,uVar5,iVar3,uVar6);
  iVar3 = FUN_00552c91(uVar2,uVar7,pTVar8,pTVar9,uVar10);
  piVar1 = (int *)(param_1 + 0x1c);
  if (iVar3 == 0) {
    if (*piVar1 != 0) {
      FUN_00401e10();
    }
    *piVar1 = 0;
  }
  else {
    piVar4 = (int *)FUN_00479ca0(&param_5);
    param_4 = *piVar4;
    if (param_4 != 0) {
      *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + 1;
    }
    FUN_0053eb80();
    FUN_0041b330(param_4);
    FUN_0041b5d0();
  }
  FUN_0049e6b0(0);
  if (*piVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*piVar1 + 8);
  }
  FUN_0049b750(uVar2);
  *(undefined4 *)(param_1 + 0x10) = 0xe;
  if ((param_2 != (undefined4 *)0x0) &&
     (iVar3 = param_2[1], param_2[1] = iVar3 + -1, iVar3 + -1 == 0)) {
    (**(code **)*param_2)(1);
  }
  return;
}


