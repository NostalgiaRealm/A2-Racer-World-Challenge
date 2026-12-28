
/* ==== FUN_00606270 @ 00606270 ==== 
 * signature: undefined FUN_00606270(void)
 * body: 00606270-00606342
 */

int FUN_00606270(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  
  uVar11 = 0;
  pTVar10 = &CDGOOverlayElementAnimable::RTTI_Type_Descriptor;
  pTVar9 = &CDaviGameObject::RTTI_Type_Descriptor;
  uVar8 = 0;
  uVar2 = param_3;
  uVar5 = param_2;
  uVar6 = param_3;
  puVar7 = param_4;
  FUN_004bf620(&param_1);
  uVar2 = FUN_00606590(uVar2,uVar5,uVar6,puVar7);
  iVar3 = FUN_00552c91(uVar2,uVar8,pTVar9,pTVar10,uVar11);
  FUN_004bf620(iVar3 + 0x88);
  if (param_4 != (undefined4 *)0x0) {
    if (*(short *)(param_4 + 5) == 0) {
      iVar4 = param_4[1];
      param_4[1] = iVar4 + -1;
      if (iVar4 + -1 == 0) {
        FUN_00401e00();
      }
    }
    else {
      iVar4 = FUN_00476b70(0);
      fVar1 = *(float *)(iVar4 + 0x24);
      *(float *)(iVar3 + 0xa4) = fVar1;
      *(float *)(iVar3 + 0xa8) = *(float *)(iVar4 + 0x28) - fVar1;
      if (param_4 != (undefined4 *)0x0) {
        iVar4 = param_4[1];
        param_4[1] = iVar4 + -1;
        if (iVar4 + -1 == 0) {
          param_4[1] = -1;
          (**(code **)*param_4)(1);
        }
      }
    }
  }
  if ((param_1 != (undefined4 *)0x0) &&
     (iVar4 = param_1[1], param_1[1] = iVar4 + -1, iVar4 + -1 == 0)) {
    (**(code **)*param_1)(1);
  }
  return iVar3;
}


