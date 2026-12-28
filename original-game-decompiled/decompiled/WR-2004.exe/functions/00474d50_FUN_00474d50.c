
/* ==== FUN_00474d50 @ 00474d50 ==== 
 * signature: undefined FUN_00474d50(void)
 * body: 00474d50-00474dde
 */

void __fastcall FUN_00474d50(int param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 extraout_ECX;
  undefined4 uVar4;
  undefined1 auStack_8 [4];
  undefined1 local_4 [4];
  
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_00475e60(param_1 + 0x14);
    piVar1 = *(int **)(param_1 + 0x10);
    cVar3 = FUN_00476060(piVar1 + 10);
    if (cVar3 != '\0') {
      (**(code **)(*piVar1 + 0x10))();
      FUN_00475e60(local_4);
      iVar2 = *piVar1;
      uVar4 = extraout_ECX;
      FUN_00475e60(auStack_8);
      cVar3 = (**(code **)(iVar2 + 0x14))(uVar4);
      if (cVar3 != '\0') {
        FUN_00475eb0(piVar1 + 10);
        FUN_00475eb0(auStack_8);
      }
      FUN_00475e70();
      *(undefined1 *)((int)piVar1 + 0x11) = 1;
    }
    FUN_00475e70();
  }
  return;
}


