
/* ==== FUN_0057c490 @ 0057c490 ==== 
 * signature: undefined FUN_0057c490(void)
 * body: 0057c490-0057c553
 */

void __thiscall FUN_0057c490(int *param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  undefined4 *puVar4;
  uint uVar5;
  int unaff_ESI;
  char *pcVar6;
  int *piStack_4;
  
  piStack_4 = param_1;
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))();
  pcVar3 = (char *)*puVar4;
  if (pcVar3 == (char *)0x0) {
    piStack_4 = (int *)0x0;
  }
  else {
    uVar5 = 0xffffffff;
    pcVar6 = pcVar3;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar2 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar2 != '\0');
    piStack_4 = (int *)(~uVar5 - 1);
  }
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&piStack_4,4);
  if (unaff_ESI != 0) {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(pcVar3,unaff_ESI);
  }
  if (param_1[4] != 0) {
    FUN_005baa60(param_1[4],&piStack_4);
  }
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&stack0xfffffff4,4);
  piVar1 = param_1 + 2;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(piVar1,4);
  if (((*piVar1 != 0) && (param_1 != (int *)0x0)) &&
     (puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))(), puVar4 == &DAT_00666a80)) {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_1[3],*piVar1);
  }
  return;
}


