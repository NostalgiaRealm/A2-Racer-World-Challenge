
/* ==== FUN_00612650 @ 00612650 ==== 
 * signature: undefined FUN_00612650(void)
 * body: 00612650-006126fd
 */

undefined4 __thiscall
FUN_00612650(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  int local_4;
  
  local_4 = param_1;
  FUN_004774b0(&local_4,s_Text_d_0063e948,*(undefined4 *)(param_1 + 0xc));
  uVar2 = param_3;
  uVar10 = 0;
  pTVar9 = &CDGOOverlayElementAnimableText::RTTI_Type_Descriptor;
  pTVar8 = &CDaviGameObject::RTTI_Type_Descriptor;
  uVar7 = 0;
  uVar3 = extraout_ECX;
  uVar4 = param_3;
  uVar5 = param_4;
  uVar6 = param_5;
  FUN_0050fda0(&param_2);
  uVar3 = FUN_006128f0(uVar3,uVar4,uVar5,uVar6);
  uVar3 = FUN_005587e1(uVar3,uVar7,pTVar8,pTVar9,uVar10);
  FUN_00471e10(param_2);
  FUN_0046f3d0(uVar2);
  FUN_00472510();
  FUN_004780a0();
  if (((param_2 != (undefined4 *)0x0) &&
      (iVar1 = param_2[1], param_2[1] = iVar1 + -1, iVar1 + -1 == 0)) &&
     (param_2 != (undefined4 *)0x0)) {
    (**(code **)*param_2)(1);
  }
  return uVar3;
}


