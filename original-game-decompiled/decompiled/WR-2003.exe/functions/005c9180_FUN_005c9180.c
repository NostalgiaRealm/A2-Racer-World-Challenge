
/* ==== FUN_005c9180 @ 005c9180 ==== 
 * signature: undefined FUN_005c9180(void)
 * body: 005c9180-005c926a
 */

void __thiscall FUN_005c9180(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (*(char *)(param_2 + 0x18) == '\0') {
    if (*(char *)(param_1 + 0x193) == '\0') goto LAB_005c9239;
    piVar1 = *(int **)(param_1 + 4);
    uVar4 = 0;
    *(undefined1 *)(param_1 + 0x193) = 0;
    iVar2 = *piVar1;
    uVar3 = 0x34;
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
    uVar4 = *(undefined4 *)(param_1 + 0x1bc + *(int *)(param_2 + 0x30) * 4);
    piVar1 = *(int **)(param_1 + 4);
    iVar2 = *piVar1;
    uVar3 = 0x37;
  }
  (**(code **)(iVar2 + 0x50))(piVar1,uVar3,uVar4);
LAB_005c9239:
  iVar2 = *(int *)(param_1 + 0x1d4 + (*(int *)(param_1 + 0x1f8) + *(int *)(param_2 + 0x34) * 2) * 4)
  ;
  if (iVar2 != *(int *)(param_1 + 500)) {
    *(int *)(param_1 + 500) = iVar2;
    (**(code **)(**(int **)(param_1 + 4) + 0x50))(*(int **)(param_1 + 4),0x16,iVar2);
  }
  return;
}


