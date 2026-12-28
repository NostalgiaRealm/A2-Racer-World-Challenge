
/* ==== FUN_00460950 @ 00460950 ==== 
 * signature: undefined FUN_00460950(void)
 * body: 00460950-004609cd
 */

undefined4 __thiscall FUN_00460950(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = FUN_00552c91(*(undefined4 *)(param_1 + 8),0,&CDaviMenuControl::RTTI_Type_Descriptor,
                       &CDaviMenuControlCarouselSimple::RTTI_Type_Descriptor,0);
  if (iVar3 != 0) {
    if (param_2 != (undefined4 *)0x0) {
      param_2[1] = param_2[1] + 1;
    }
    iVar3 = FUN_0048b790();
    if (param_2 != (undefined4 *)0x0) {
      param_2[1] = param_2[1] + 1;
    }
    puVar2 = *(undefined4 **)(iVar3 + 8);
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
    *(undefined4 **)(iVar3 + 8) = param_2;
    if (param_2 == (undefined4 *)0x0) {
      return 1;
    }
    piVar1 = param_2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_2)(1);
    }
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


