
/* ==== FUN_0044c950 @ 0044c950 ==== 
 * signature: undefined FUN_0044c950(void)
 * body: 0044c950-0044c9cd
 */

int * __fastcall FUN_0044c950(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  piVar4 = (int *)FUN_00423d90(0x40);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    FUN_005a4300();
    piVar4[0xe] = 0;
    *(undefined1 *)(piVar4 + 0xf) = 0;
    *(undefined1 *)((int)piVar4 + 0x3d) = 0;
    *(undefined1 *)((int)piVar4 + 0x3e) = 0;
    *piVar4 = (int)&PTR_FUN_00615960;
  }
  FUN_005a48c0(piVar4);
  iVar2 = *(int *)(param_1 + 0x38);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    puVar3 = (undefined4 *)piVar4[0xe];
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
        (**(code **)*puVar3)(1);
      }
    }
    piVar4[0xe] = iVar2;
    (**(code **)(*piVar4 + 0x58))();
  }
  if (DAT_00664274 != '\0') {
    *(undefined1 *)(param_1 + 0x3e) = 1;
    *(undefined1 *)((int)piVar4 + 0x3e) = 1;
  }
  return piVar4;
}


