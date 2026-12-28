
/* ==== FUN_00460ea0 @ 00460ea0 ==== 
 * signature: undefined FUN_00460ea0(void)
 * body: 00460ea0-00460fc0
 */

undefined4 __thiscall FUN_00460ea0(int param_1,char param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = FUN_005587e1(*(undefined4 *)(param_1 + 8),0,&CDaviMenuControl::RTTI_Type_Descriptor,
                       &CDaviMenuControlButton::RTTI_Type_Descriptor,0);
  if (iVar3 == 0) {
    return 1;
  }
  if ((param_2 == '\0') && (*(char *)(iVar3 + 0x348) != '\0')) {
    iVar4 = 0;
    if (*(short *)(iVar3 + 0x34e) != 0) {
      do {
        puVar2 = *(undefined4 **)(*(int *)(iVar3 + 0x34a) + iVar4 * 4);
        if (puVar2 != (undefined4 *)0x0) {
          puVar2[1] = puVar2[1] + 1;
          if ((puVar2[4] != 0) && ((code *)puVar2[2] != (code *)0x0)) {
            (*(code *)puVar2[2])(iVar3);
          }
          piVar1 = puVar2 + 1;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            puVar2[1] = 0xffffffff;
            (**(code **)*puVar2)(1);
          }
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)*(ushort *)(iVar3 + 0x34e));
    }
    *(undefined1 *)(iVar3 + 0x348) = 0;
  }
  do {
    if ((*(char *)(iVar3 + 0x110) == '\0') || (*(char *)(iVar3 + 200) == '\0')) {
      if (param_2 == '\0') {
        return 1;
      }
      return 0;
    }
    iVar4 = *(int *)(iVar3 + 0x94);
    if ((iVar4 == 0) || (*(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1, iVar4 == 0)) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iVar4 + 8);
    }
    if ((((iVar4 != 0) && (puVar2 = *(undefined4 **)(iVar4 + 8), puVar2 != (undefined4 *)0x0)) &&
        (iVar4 = puVar2[1], iVar4 != 0)) && (*(int *)(iVar4 + 4) == 2)) {
      *(undefined4 *)(iVar4 + 8) = 0;
      (**(code **)*puVar2)(1);
    }
    FUN_0041bad0();
  } while (iVar3 != 0);
  return 1;
}


