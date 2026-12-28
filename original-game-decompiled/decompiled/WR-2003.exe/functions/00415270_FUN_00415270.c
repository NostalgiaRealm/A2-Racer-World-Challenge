
/* ==== FUN_00415270 @ 00415270 ==== 
 * signature: undefined FUN_00415270(void)
 * body: 00415270-00415437
 */

void __fastcall FUN_00415270(int *param_1)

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
      FUN_0049cc50();
    }
    (**(code **)(*piVar1 + 0xc))();
  }
  FUN_005048c0();
  piVar1 = param_1 + 6;
  FUN_0050fda0(piVar1);
  iVar5 = piStack_4[4];
  if (piStack_4 != (int *)0x0) {
    FUN_00401e50();
  }
  FUN_0050fda0(piVar1);
  cVar2 = (**(code **)(*piStack_4 + 4))();
  if (piStack_4 != (int *)0x0) {
    FUN_00401e50();
  }
  iVar3 = thunk_FUN_004825b0();
  if (iVar5 == 0) {
    (**(code **)(*(int *)param_1[9] + 0x14))();
    if (((*(int *)(iVar3 + 0x10f0) == 0) && (*(char *)(iVar3 + 0x440) == '\0')) &&
       (iVar5 = param_1[9], *(char *)(iVar5 + 0xc) == '\0')) {
      if (*(char *)(iVar5 + 0xe) != '\0') {
        *(undefined1 *)(iVar5 + 0xe) = 0;
        FUN_004155d0(1);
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
    FUN_0050fda0(piVar1);
    if ((piStack_4 != (int *)0x0) &&
       (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 + -1 == 0)) {
      FUN_004f4230();
    }
    if (piStack_4[5] != 2) {
      if (piStack_4[5] != 3) {
        *(undefined1 *)(param_1[9] + 0xe) = 0;
        FUN_004155d0(0);
        return;
      }
      *(undefined4 *)(iVar3 + 0x10a0) = 2;
      *(undefined1 *)(param_1[9] + 0xd) = 1;
      param_1[5] = 0;
      (**(code **)(*param_1 + 8))(1);
      return;
    }
    *(undefined4 *)(iVar3 + 0x10a0) = 1;
    *(undefined1 *)(param_1[9] + 0xd) = 1;
    param_1[5] = 0;
    (**(code **)(*param_1 + 8))(1);
    return;
  }
  return;
}


