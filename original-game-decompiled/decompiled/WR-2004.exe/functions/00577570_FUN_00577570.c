
/* ==== FUN_00577570 @ 00577570 ==== 
 * signature: undefined FUN_00577570(void)
 * body: 00577570-00577641
 */

void __thiscall FUN_00577570(int *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int *piStack_4;
  
  piStack_4 = param_1;
  (**(code **)(*param_1 + 4))();
  iVar3 = param_2;
  FUN_005968a0();
  pcVar2 = (char *)param_1[2];
  if (pcVar2 == (char *)0x0) {
    param_2 = 0;
  }
  else {
    uVar4 = 0xffffffff;
    pcVar5 = pcVar2;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    param_2 = ~uVar4 - 1;
  }
  (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))(&param_2);
  if (piStack_4 != (int *)0x0) {
    (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))(pcVar2,piStack_4);
  }
  piStack_4 = (int *)FUN_005959e0(param_1[3]);
  (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))(&piStack_4,4);
  if (param_1[4] != 0) {
    FUN_005b12d0(param_1[4],&stack0xfffffff4);
  }
  (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))(&stack0xffffffec,4);
  (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))(param_1 + 5,2);
  (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))(param_1 + 6,4);
  return;
}


