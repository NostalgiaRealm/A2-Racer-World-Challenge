
/* ==== FUN_00414fb0 @ 00414fb0 ==== 
 * signature: undefined FUN_00414fb0(void)
 * body: 00414fb0-00415171
 */

void __fastcall FUN_00414fb0(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piStack_4;
  
  piVar1 = (int *)param_1[9];
  if (*(char *)((int)piVar1 + 0xd) == '\0') {
    if ((char)piVar1[0x12] == '\0') {
      FUN_0049a560();
    }
    (**(code **)(*piVar1 + 0xc))();
  }
  FUN_004ffe00();
  piVar1 = param_1 + 6;
  FUN_004bf620(piVar1);
  iVar5 = piStack_4[4];
  FUN_00401e10();
  FUN_004bf620(piVar1);
  cVar2 = (**(code **)(*piStack_4 + 4))();
  if (piStack_4 != (int *)0x0) {
    FUN_00401e10();
  }
  iVar3 = thunk_FUN_00480530();
  if (iVar5 == 0) {
    (**(code **)(*(int *)param_1[9] + 0x14))();
    if (((*(int *)(iVar3 + 0xfd0) == 0) && (*(char *)(iVar3 + 0x440) == '\0')) &&
       (iVar5 = param_1[9], *(char *)(iVar5 + 0xc) == '\0')) {
      if (*(char *)(iVar5 + 0xe) != '\0') {
        *(undefined1 *)(iVar5 + 0xe) = 0;
        FUN_00415300(1);
        return;
      }
    }
    else {
      param_1[5] = 1;
      (**(code **)(*param_1 + 8))(1);
    }
  }
  else if ((iVar5 == 1) && (cVar2 != '\0')) {
    *(char *)(*(int *)(param_1[9] + 0x10) + 0x40) = (char)param_1[0xb];
    iVar5 = 0;
    if (0 < param_1[0x10]) {
      piVar4 = param_1 + 0xd;
      do {
        iVar5 = iVar5 + 1;
        *(char *)(*piVar4 + 0x15c) = (char)piVar4[-1];
        *(undefined1 *)(*piVar4 + 0x15d) = *(undefined1 *)((int)piVar4 + -3);
        piVar4 = piVar4 + 2;
      } while (iVar5 < param_1[0x10]);
    }
    FUN_004bf620(piVar1);
    if ((piStack_4 != (int *)0x0) &&
       (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 + -1 == 0)) {
      FUN_00401e00();
    }
    if (piStack_4[5] != 2) {
      if (piStack_4[5] != 3) {
        *(undefined1 *)(param_1[9] + 0xe) = 0;
        FUN_00415300(0);
        return;
      }
      *(undefined4 *)(iVar3 + 0xf80) = 2;
      *(undefined1 *)(param_1[9] + 0xd) = 1;
      param_1[5] = 0;
      (**(code **)(*param_1 + 8))(1);
      return;
    }
    *(undefined4 *)(iVar3 + 0xf80) = 1;
    *(undefined1 *)(param_1[9] + 0xd) = 1;
    param_1[5] = 0;
    (**(code **)(*param_1 + 8))(1);
    return;
  }
  return;
}


