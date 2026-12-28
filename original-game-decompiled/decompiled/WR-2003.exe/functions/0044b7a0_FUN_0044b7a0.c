
/* ==== FUN_0044b7a0 @ 0044b7a0 ==== 
 * signature: undefined FUN_0044b7a0(void)
 * body: 0044b7a0-0044b8cf
 */

int * FUN_0044b7a0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int local_8;
  undefined1 auStack_4 [4];
  
  iVar1 = param_1;
  piVar2 = (int *)FUN_00423d90(param_2 * 0x4c + 4);
  if (piVar2 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    *piVar2 = param_2;
    piVar6 = piVar2 + 1;
    if (-1 < param_2 + -1) {
      piVar2 = piVar2 + 2;
      iVar5 = param_2;
      do {
        *piVar2 = 8;
        CRect::CRect((CRect *)(piVar2 + 1),0,0,0,0);
        *piVar2 = 0x18;
        *piVar2 = 0x4c;
        piVar2[5] = 0;
        piVar2[6] = 0;
        piVar2[7] = 0;
        piVar2[0xb] = 0;
        piVar2[0xc] = 0;
        piVar2[0xd] = 0;
        piVar2[0xe] = 0;
        piVar2[8] = 0;
        piVar2[9] = 0;
        piVar2[10] = 0;
        piVar2[0xf] = 0;
        piVar2[0x10] = 0;
        piVar2[0x11] = 0;
        piVar2 = piVar2 + 0x13;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  if (param_2 != 0) {
    piVar2 = piVar6 + 6;
    param_1 = param_2;
    do {
      (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&local_8,4);
      piVar2[6] = local_8;
      iVar5 = 3;
      piVar4 = piVar2;
      do {
        (**(code **)(**(int **)(iVar1 + 0x48) + 8))(piVar4,4);
        if (*piVar4 != 0) {
          (**(code **)(**(int **)(iVar1 + 0x48) + 8))(auStack_4,4);
          piVar4[3] = (int)piVar6;
          iVar3 = (**(code **)(&DAT_00663f80 + (int)piVar6 * 4))(iVar1,*piVar4);
          piVar4[7] = iVar3;
        }
        piVar4 = piVar4 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      piVar2 = piVar2 + 0x13;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return piVar6;
}


