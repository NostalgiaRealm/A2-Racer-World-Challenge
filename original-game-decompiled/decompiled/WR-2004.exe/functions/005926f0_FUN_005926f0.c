
/* ==== FUN_005926f0 @ 005926f0 ==== 
 * signature: undefined FUN_005926f0(void)
 * body: 005926f0-00592784
 */

void __thiscall FUN_005926f0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  
  FUN_00580c20(param_2);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_1 + 0x118,4);
  iVar2 = *(int *)(param_1 + 0x11c);
  if (iVar2 != 0) {
    piVar1 = (int *)(param_2 + 0x88);
    iVar5 = (**(code **)(*(int *)(param_2 + 0x88) + 4))(iVar2);
    puVar3 = *(undefined4 **)(*(int *)(param_2 + 0x94) + iVar5 * 4);
    while ((puVar3 != (undefined4 *)0x0 &&
           (cVar4 = (**(code **)(*piVar1 + 8))(iVar2,*puVar3), param_2 = param_1, cVar4 == '\0'))) {
      puVar3 = (undefined4 *)puVar3[2];
    }
  }
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&stack0xfffffff4,4);
  return;
}


