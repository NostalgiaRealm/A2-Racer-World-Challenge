
/* ==== FUN_005bda70 @ 005bda70 ==== 
 * signature: undefined FUN_005bda70(void)
 * body: 005bda70-005bdb55
 */

void __thiscall FUN_005bda70(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*(char *)(param_2 + 0x18) == '\0') {
    if (*(char *)(param_1 + 0x193) == '\0') goto LAB_005bdb24;
    uVar3 = 0;
    *(undefined1 *)(param_1 + 0x193) = 0;
    uVar2 = 0x34;
  }
  else {
    *(undefined1 *)(param_1 + 0x193) = 1;
    (**(code **)(**(int **)(param_1 + 4) + 0x50))(*(int **)(param_1 + 4),0x34,1);
    (**(code **)(**(int **)(param_1 + 4) + 0x50))
              (*(int **)(param_1 + 4),0x38,
               *(undefined4 *)(param_1 + 0x19c + *(int *)(param_2 + 0x1c) * 4));
    (**(code **)(**(int **)(param_1 + 4) + 0x50))
              (*(int **)(param_1 + 4),0x39,*(undefined4 *)(param_2 + 0x20));
    (**(code **)(**(int **)(param_1 + 4) + 0x50))
              (*(int **)(param_1 + 4),0x3a,*(undefined4 *)(param_2 + 0x24));
    (**(code **)(**(int **)(param_1 + 4) + 0x50))
              (*(int **)(param_1 + 4),0x35,
               *(undefined4 *)(param_1 + 0x1bc + *(int *)(param_2 + 0x28) * 4));
    (**(code **)(**(int **)(param_1 + 4) + 0x50))
              (*(int **)(param_1 + 4),0x36,
               *(undefined4 *)(param_1 + 0x1bc + *(int *)(param_2 + 0x2c) * 4));
    uVar3 = *(undefined4 *)(param_1 + 0x1bc + *(int *)(param_2 + 0x30) * 4);
    uVar2 = 0x37;
  }
  (**(code **)(**(int **)(param_1 + 4) + 0x50))(*(int **)(param_1 + 4),uVar2,uVar3);
LAB_005bdb24:
  iVar1 = *(int *)(param_1 + 0x1d4 + (*(int *)(param_1 + 0x1f8) + *(int *)(param_2 + 0x34) * 2) * 4)
  ;
  if (iVar1 != *(int *)(param_1 + 500)) {
    *(int *)(param_1 + 500) = iVar1;
    (**(code **)(**(int **)(param_1 + 4) + 0x50))(*(int **)(param_1 + 4),0x16,iVar1);
  }
  return;
}


