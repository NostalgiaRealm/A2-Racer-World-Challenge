
/* ==== FUN_004da5f0 @ 004da5f0 ==== 
 * signature: undefined FUN_004da5f0(void)
 * body: 004da5f0-004da76b
 */

int * __thiscall FUN_004da5f0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int local_4;
  
  iVar1 = *(int *)(*(int *)(param_2 + 0x58) + 0x28);
  iVar3 = FUN_00423d90(0x138);
  if (iVar3 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_0057a660();
  }
  FUN_0058f710(s_CarLight_00645fe8);
  piVar5 = (int *)(iVar1 + 0x60);
  piVar6 = piVar4 + 0xb;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar6 = *piVar5;
    piVar5 = piVar5 + 1;
    piVar6 = piVar6 + 1;
  }
  iVar2 = piVar4[0x3c];
  iVar3 = *(int *)(iVar1 + 0x100);
  piVar4[0x3c] = iVar2 + 1;
  piVar4[0x40] = iVar3;
  if (*(int *)(param_1 + 0x88) == 0) {
    piVar5 = (int *)(iVar1 + 0x104);
  }
  else {
    if (*(int *)(param_1 + 0x88) != 2) {
      piVar4[0x41] = 0;
      piVar4[0x42] = 0;
      local_4 = 0;
      piVar4[0x43] = 0;
      goto LAB_004da6c4;
    }
    piVar5 = (int *)(param_1 + 0xa0);
  }
  piVar4[0x41] = *piVar5;
  piVar4[0x42] = piVar5[1];
  piVar4[0x43] = piVar5[2];
LAB_004da6c4:
  piVar4[0x3c] = iVar2 + 2;
  piVar4[0x44] = *(int *)(iVar1 + 0x110);
  piVar4[0x45] = *(int *)(iVar1 + 0x114);
  piVar4[0x46] = *(int *)(iVar1 + 0x118);
  piVar4[0x3c] = iVar2 + 3;
  piVar4[0x47] = DAT_00666b40;
  piVar4[0x48] = DAT_00666b44;
  piVar4[0x49] = DAT_00666b48;
  piVar4[0x3c] = iVar2 + 4;
  *(undefined1 *)(piVar4 + 0x39) = 1;
  FUN_0057b540(*(undefined4 *)(param_1 + 8));
  (**(code **)(*piVar4 + 0x60))(0xbf800000,1);
  (**(code **)(**(int **)(*(int *)(local_4 + 0x5c) + 8) + 0x9c))(piVar4,1);
  (**(code **)(*piVar4 + 0x60))(0xbf800000,1);
  FUN_0056c5a0();
  return piVar4;
}


