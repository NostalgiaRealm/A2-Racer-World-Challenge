
/* ==== FUN_0057e450 @ 0057e450 ==== 
 * signature: undefined FUN_0057e450(void)
 * body: 0057e450-0057e533
 */

void __thiscall FUN_0057e450(int *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int unaff_EBX;
  char *pcVar6;
  
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))();
  iVar3 = param_2;
  FUN_0059da20(*puVar4);
  pcVar2 = (char *)param_1[2];
  if (pcVar2 == (char *)0x0) {
    param_2 = 0;
  }
  else {
    uVar5 = 0xffffffff;
    pcVar6 = pcVar2;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    param_2 = ~uVar5 - 1;
  }
  (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))(&param_2,4);
  if (unaff_EBX != 0) {
    (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))(pcVar2,unaff_EBX);
  }
  FUN_0059ca40(param_1[3]);
  (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))(&stack0xfffffffc,4);
  FUN_0059ca40(param_1[4]);
  (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))(&stack0xfffffff4,4);
  (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))(param_1 + 5,2);
  (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))(param_1 + 6,4);
  (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))(param_1 + 7,4);
  (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))(param_1 + 8,4);
  (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))(param_1 + 9,4);
  return;
}


