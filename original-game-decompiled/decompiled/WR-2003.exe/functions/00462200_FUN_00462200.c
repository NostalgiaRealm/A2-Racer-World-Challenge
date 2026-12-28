
/* ==== FUN_00462200 @ 00462200 ==== 
 * signature: undefined FUN_00462200(void)
 * body: 00462200-00462257
 */

undefined4 __thiscall FUN_00462200(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = FUN_005587e1(*(undefined4 *)(param_1 + 8),0,&CDaviMenuControl::RTTI_Type_Descriptor,
                       &CDaviMenuControlCarouselSimple::RTTI_Type_Descriptor,0);
  if (iVar2 != 0) {
    if (param_2 != (undefined4 *)0x0) {
      param_2[1] = param_2[1] + 1;
    }
    puVar3 = param_2;
    FUN_004e1fc0(param_2);
    FUN_00462260(puVar3);
  }
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = param_2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_2)(1);
    }
  }
  return 1;
}


