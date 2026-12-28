
/* ==== FUN_00469140 @ 00469140 ==== 
 * signature: undefined FUN_00469140(void)
 * body: 00469140-0046927e
 */

void __thiscall FUN_00469140(int *param_1,char param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar3 = (**(code **)(*param_1 + 0x84))();
  if (iVar3 != 0) {
    if (param_2 != '\0') {
      (**(code **)(*param_1 + 0x84))(param_1);
      FUN_004748b0(param_1);
      return;
    }
    iVar3 = (**(code **)(*param_1 + 0x84))();
    piVar5 = (int *)0x0;
    if (*(int *)(iVar3 + 0x1d0) != 0) {
      piVar5 = *(int **)(*(int *)(iVar3 + 0x1d0) + 8);
    }
    if (piVar5 == param_1) {
      iVar4 = *(int *)(iVar3 + 0x1d0);
      if ((iVar4 != 0) && (*(int *)(iVar4 + 8) != 0)) {
        (**(code **)(**(int **)(iVar4 + 8) + 0x98))(0);
        iVar4 = *(int *)(*(int *)(iVar3 + 0x1d0) + 8);
        piVar5 = (int *)(iVar4 + 0x198);
        if (*(char *)(iVar4 + 0x1bc) != '\0') {
          if ((*(char *)(iVar4 + 0x1a8) == '\0') ||
             (*(char *)(*(int *)(*(int *)(iVar4 + 0x1a0) + 0x28) + 0x80) != '\0')) {
            cVar2 = (**(code **)(*piVar5 + 0x14))(0);
            if (cVar2 != '\0') {
              *(undefined1 *)(iVar4 + 0x1ba) = *(undefined1 *)(iVar4 + 0x1bb);
              *(undefined1 *)(iVar4 + 0x1bb) = 0;
            }
            *(undefined1 *)(iVar4 + 0x1ba) = *(undefined1 *)(iVar4 + 0x1bb);
            (**(code **)(*piVar5 + 0x18))(0);
          }
          else {
            (**(code **)(*piVar5 + 0x1c))(0);
            (**(code **)(*piVar5 + 0x18))(0);
          }
          *(undefined1 *)(iVar4 + 0x1bc) = 0;
        }
      }
      if (*(int *)(iVar3 + 0x1d0) != 0) {
        FUN_00401e50();
      }
      iVar4 = 0;
      *(undefined4 *)(iVar3 + 0x1d0) = 0;
      if (*(short *)(iVar3 + 0x1e8) != 0) {
        do {
          iVar1 = *(int *)(*(int *)(iVar3 + 0x1e4) + iVar4 * 4);
          if (iVar1 != 0) {
            piVar5 = (int *)(iVar1 + 4);
            *piVar5 = *piVar5 + 1;
            FUN_0046caa0(iVar3);
            FUN_00401e50();
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)(uint)*(ushort *)(iVar3 + 0x1e8));
      }
    }
  }
  return;
}


