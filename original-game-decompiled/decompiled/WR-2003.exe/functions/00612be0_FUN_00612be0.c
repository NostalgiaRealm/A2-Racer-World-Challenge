
/* ==== FUN_00612be0 @ 00612be0 ==== 
 * signature: undefined FUN_00612be0(void)
 * body: 00612be0-00612c82
 */

undefined4 __thiscall FUN_00612be0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int *local_4;
  
  puVar2 = param_2;
  iVar1 = param_1[3];
  local_4 = param_1;
  piVar4 = (int *)FUN_0048b9d0(&local_4,param_2);
  FUN_004774b0(&param_2,s__s__d_00642528,*piVar4 + 6,iVar1);
  FUN_004780a0();
  uVar5 = (**(code **)(*param_1 + 0x38))
                    (&param_2,0,&CDaviGameObject::RTTI_Type_Descriptor,
                     &CDGOOverlayElement::RTTI_Type_Descriptor,0);
  uVar5 = FUN_005587e1(uVar5);
  FUN_004a07e0(puVar2,0);
  puVar3 = param_2;
  FUN_0046efc0(param_2);
  FUN_0046f3d0(puVar3);
  FUN_004780a0();
  if (puVar2 != (undefined4 *)0x0) {
    piVar4 = puVar2 + 1;
    *piVar4 = *piVar4 + -1;
    if (*piVar4 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  return uVar5;
}


