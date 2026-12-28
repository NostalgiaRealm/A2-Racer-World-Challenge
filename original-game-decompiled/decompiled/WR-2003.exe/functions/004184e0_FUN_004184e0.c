
/* ==== FUN_004184e0 @ 004184e0 ==== 
 * signature: undefined FUN_004184e0(void)
 * body: 004184e0-00418559
 */

void FUN_004184e0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar1 = FUN_0047bbc0(0x20);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_00504b30(0);
    }
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
  }
  else {
    if (param_1 != 1) {
      return;
    }
    iVar1 = FUN_0047bbc0(0x13c);
    if (iVar1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00521b4c(1);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      FUN_005049d0(iVar2);
      return;
    }
  }
  FUN_005049d0(iVar1);
  return;
}


