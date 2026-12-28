
/* ==== FUN_00415df4 @ 00415df4 ==== 
 * signature: undefined FUN_00415df4(void)
 * body: 00415df4-00415dff
 */

void FUN_00415df4(void)

{
  undefined4 *puVar1;
  HRESULT HVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_EAX;
  int extraout_ECX;
  int unaff_EBX;
  LPVOID pvReserved;
  
  pvReserved = (LPVOID)0x1;
  (*(code *)*in_EAX)();
  HVar2 = CoInitialize(pvReserved);
  *(int *)(unaff_EBX + 0x56042444) = *(int *)(unaff_EBX + 0x56042444) + -1;
  if (HVar2 == 0) {
    iVar3 = FUN_0047bbc0(0x20);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00504b30(0);
    }
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    goto LAB_00415de8;
  }
  if (HVar2 == 1) {
    FUN_00416a50();
    puVar1 = *(undefined4 **)(extraout_ECX + 0x18);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + 1;
    }
    puVar1[4] = 1;
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
    iVar3 = puVar1[1];
    puVar1[1] = iVar3 + -1;
    if (iVar3 + -1 != 0) {
      return;
    }
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
    return;
  }
  if (HVar2 != 2) {
    return;
  }
  *(undefined4 *)(extraout_ECX + 0x40) = 0x40a00000;
  *(undefined4 *)(extraout_ECX + 0x44) = 0xbf800000;
  *(undefined4 *)(extraout_ECX + 0x48) = 0x3f800000;
  *(undefined1 *)(extraout_ECX + 0x4c) = 1;
  iVar3 = thunk_FUN_004825b0();
  if (*(char *)(iVar3 + 0x440) == '\0') {
    if (*(int *)(extraout_ECX + 0x3c) != 0) {
      iVar4 = FUN_004e1fc0(extraout_ECX + 0x3c);
      iVar3 = 0;
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        FUN_005049d0(iVar4);
        return;
      }
      goto LAB_00415de8;
    }
    iVar3 = FUN_0047bbc0(0x120);
    if (iVar3 == 0) goto LAB_00415d47;
    iVar4 = FUN_005249ea(2);
  }
  else {
    iVar3 = FUN_0047bbc0(0x20);
    if (iVar3 == 0) {
LAB_00415d47:
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_00504b30(2);
    }
  }
  iVar3 = 0;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    FUN_005049d0(iVar4);
    return;
  }
LAB_00415de8:
  FUN_005049d0(iVar3);
  return;
}


