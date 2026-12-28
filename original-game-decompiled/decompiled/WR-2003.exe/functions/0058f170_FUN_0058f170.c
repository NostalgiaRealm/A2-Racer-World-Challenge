
/* ==== FUN_0058f170 @ 0058f170 ==== 
 * signature: undefined FUN_0058f170(void)
 * body: 0058f170-0058f1c2
 */

void __thiscall FUN_0058f170(int *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  uint uVar4;
  int unaff_EDI;
  char *pcVar5;
  int *piStack_4;
  
  piStack_4 = param_1;
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 4))();
  pcVar2 = (char *)*puVar3;
  if (pcVar2 == (char *)0x0) {
    piStack_4 = (int *)0x0;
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
    piStack_4 = (int *)(~uVar4 - 1);
  }
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&piStack_4,4);
  if (unaff_EDI != 0) {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(pcVar2,unaff_EDI);
  }
  return;
}


