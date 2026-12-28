
/* ==== FUN_005895e0 @ 005895e0 ==== 
 * signature: undefined FUN_005895e0(void)
 * body: 005895e0-0058967a
 */

void __thiscall FUN_005895e0(int *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  uint uVar4;
  int unaff_EBP;
  char *pcVar5;
  int iStack_8;
  undefined1 auStack_4 [4];
  
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 4))();
  pcVar2 = (char *)*puVar3;
  if (pcVar2 == (char *)0x0) {
    iStack_8 = 0;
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
    iStack_8 = ~uVar4 - 1;
  }
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&iStack_8,4);
  if (unaff_EBP != 0) {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(pcVar2,unaff_EBP);
  }
  auStack_4[0] = (undefined1)param_1[2];
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(auStack_4,1);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&stack0xffffffec,4);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_1 + 4,0x400);
  return;
}


