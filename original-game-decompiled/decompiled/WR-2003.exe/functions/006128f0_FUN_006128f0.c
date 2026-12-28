
/* ==== FUN_006128f0 @ 006128f0 ==== 
 * signature: undefined FUN_006128f0(void)
 * body: 006128f0-006129ca
 */

int FUN_006128f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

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
  FUN_0050fda0(&param_1);
  uVar2 = FUN_00612be0(uVar2,uVar5,uVar6,puVar7);
  iVar3 = FUN_005587e1(uVar2,uVar8,pTVar9,pTVar10,uVar11);
  FUN_0050fda0(iVar3 + 0x88);
  if (param_4 != (undefined4 *)0x0) {
    if (*(short *)(param_4 + 5) == 0) {
      iVar4 = param_4[1];
      param_4[1] = iVar4 + -1;
      if (iVar4 + -1 == 0) {
        FUN_004f4230();
      }
    }
    else {
      iVar4 = FUN_00478e70(0);
      fVar1 = *(float *)(iVar4 + 0x24);
      *(float *)(iVar3 + 0xa4) = fVar1;
      *(float *)(iVar3 + 0xa8) = *(float *)(iVar4 + 0x28) - fVar1;
      if (param_4 != (undefined4 *)0x0) {
        iVar4 = param_4[1];
        param_4[1] = iVar4 + -1;
        if ((iVar4 + -1 == 0) && (param_4[1] = -1, param_4 != (undefined4 *)0x0)) {
          (**(code **)*param_4)(1);
        }
      }
    }
  }
  if (((param_1 != (undefined4 *)0x0) &&
      (iVar4 = param_1[1], param_1[1] = iVar4 + -1, iVar4 + -1 == 0)) &&
     (param_1 != (undefined4 *)0x0)) {
    (**(code **)*param_1)(1);
  }
  return iVar3;
}


