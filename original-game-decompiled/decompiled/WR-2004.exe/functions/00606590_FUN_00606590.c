
/* ==== FUN_00606590 @ 00606590 ==== 
 * signature: undefined FUN_00606590(void)
 * body: 00606590-0060662f
 */

undefined4 __thiscall FUN_00606590(int *param_1,undefined4 *param_2)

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
  piVar4 = (int *)FUN_00489760(&local_4,param_2);
  FUN_00475330(&param_2,s__s__d_0063420c,*piVar4 + 6,iVar1);
  FUN_00475e70();
  uVar5 = (**(code **)(*param_1 + 0x38))
                    (&param_2,0,&CDaviGameObject::RTTI_Type_Descriptor,
                     &CDGOOverlayElement::RTTI_Type_Descriptor,0);
  uVar5 = FUN_00552c91(uVar5);
  FUN_0049e4c0(puVar2,0);
  puVar3 = param_2;
  FUN_0046d2a0(param_2);
  FUN_0046d560(puVar3);
  FUN_00475e70();
  if (puVar2 != (undefined4 *)0x0) {
    piVar4 = puVar2 + 1;
    *piVar4 = *piVar4 + -1;
    if (*piVar4 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  return uVar5;
}


