
/* ==== FUN_005a16b0 @ 005a16b0 ==== 
 * signature: undefined FUN_005a16b0(void)
 * body: 005a16b0-005a17a3
 */

void __thiscall FUN_005a16b0(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  int local_4;
  
  FUN_00567ea0(param_2);
  iVar1 = *(int *)(param_1 + 0xec);
  if (iVar1 == 0) {
    local_4 = -1;
  }
  else {
    iVar4 = (**(code **)(*(int *)(param_2 + 0x88) + 4))(iVar1);
    for (puVar2 = *(undefined4 **)(*(int *)(param_2 + 0x94) + iVar4 * 4);
        puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)puVar2[2]) {
      cVar3 = (**(code **)(*(int *)(param_2 + 0x88) + 8))(iVar1,*puVar2);
      if (cVar3 != '\0') {
        local_4 = puVar2[1];
        break;
      }
    }
  }
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&local_4,4);
  iVar1 = *(int *)(param_1 + 0xf0);
  iVar4 = param_2;
  if (iVar1 != 0) {
    iVar4 = (**(code **)(*(int *)(param_2 + 0x88) + 4))(iVar1);
    puVar2 = *(undefined4 **)(*(int *)(param_2 + 0x94) + iVar4 * 4);
    while ((iVar4 = local_4, puVar2 != (undefined4 *)0x0 &&
           (cVar3 = (**(code **)(*(int *)(param_2 + 0x88) + 8))(iVar1,*puVar2), iVar4 = local_4,
           cVar3 == '\0'))) {
      puVar2 = (undefined4 *)puVar2[2];
    }
  }
  (**(code **)(**(int **)(iVar4 + 0x4c) + 0xc))(&stack0xfffffff4,4);
  return;
}


