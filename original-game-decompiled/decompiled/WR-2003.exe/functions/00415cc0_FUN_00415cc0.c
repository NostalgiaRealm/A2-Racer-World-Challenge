
/* ==== FUN_00415cc0 @ 00415cc0 ==== 
 * signature: undefined FUN_00415cc0(void)
 * body: 00415cc0-00415cfa;00415cfc-00415df3
 */

void __thiscall FUN_00415cc0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == 0) {
    iVar2 = FUN_0047bbc0(0x20);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00504b30(0);
    }
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    goto LAB_00415de8;
  }
  if (param_2 == 1) {
    FUN_00416a50();
    puVar1 = *(undefined4 **)(param_1 + 0x18);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + 1;
    }
    puVar1[4] = 1;
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
    iVar2 = puVar1[1];
    puVar1[1] = iVar2 + -1;
    if (iVar2 + -1 != 0) {
      return;
    }
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
    return;
  }
  if (param_2 != 2) {
    return;
  }
  *(undefined4 *)(param_1 + 0x40) = 0x40a00000;
  *(undefined4 *)(param_1 + 0x44) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
  *(undefined1 *)(param_1 + 0x4c) = 1;
  iVar2 = thunk_FUN_004825b0();
  if (*(char *)(iVar2 + 0x440) == '\0') {
    if (*(int *)(param_1 + 0x3c) != 0) {
      iVar3 = FUN_004e1fc0(param_1 + 0x3c);
      iVar2 = 0;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        FUN_005049d0(iVar3);
        return;
      }
      goto LAB_00415de8;
    }
    iVar2 = FUN_0047bbc0(0x120);
    if (iVar2 == 0) goto LAB_00415d47;
    iVar3 = FUN_005249ea(2);
  }
  else {
    iVar2 = FUN_0047bbc0(0x20);
    if (iVar2 == 0) {
LAB_00415d47:
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00504b30(2);
    }
  }
  iVar2 = 0;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    FUN_005049d0(iVar3);
    return;
  }
LAB_00415de8:
  FUN_005049d0(iVar2);
  return;
}


