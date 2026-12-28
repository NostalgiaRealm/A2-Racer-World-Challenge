
/* ==== FUN_00591d50 @ 00591d50 ==== 
 * signature: undefined FUN_00591d50(void)
 * body: 00591d50-00591de2
 */

void __thiscall FUN_00591d50(int *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  uint uVar4;
  int unaff_EBP;
  uint *puVar5;
  char *pcVar6;
  int iStack_8;
  int *local_4;
  
  local_4 = param_1;
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 4))();
  pcVar2 = (char *)*puVar3;
  if (pcVar2 == (char *)0x0) {
    iStack_8 = 0;
  }
  else {
    uVar4 = 0xffffffff;
    pcVar6 = pcVar2;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iStack_8 = ~uVar4 - 1;
  }
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&iStack_8,4);
  if (unaff_EBP != 0) {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(pcVar2,unaff_EBP);
  }
  puVar5 = (uint *)(param_1 + 2);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(puVar5,4);
  uVar4 = 0;
  if (*puVar5 != 0) {
    do {
      FUN_00591820(param_2);
      uVar4 = uVar4 + 1;
    } while (uVar4 < *puVar5);
  }
  return;
}


