
/* ==== FUN_00599660 @ 00599660 ==== 
 * signature: undefined FUN_00599660(void)
 * body: 00599660-005996eb
 */

void __thiscall FUN_00599660(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  
  FUN_00586940(param_2);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_1 + 0x118,4);
  iVar1 = *(int *)(param_1 + 0x11c);
  if (iVar1 != 0) {
    iVar4 = (**(code **)(*(int *)(param_2 + 0x88) + 4))(iVar1);
    puVar2 = *(undefined4 **)(*(int *)(param_2 + 0x94) + iVar4 * 4);
    while ((puVar2 != (undefined4 *)0x0 &&
           (cVar3 = (**(code **)(*(int *)(param_2 + 0x88) + 8))(iVar1,*puVar2), cVar3 == '\0'))) {
      puVar2 = (undefined4 *)puVar2[2];
    }
  }
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&stack0xfffffffc,4);
  return;
}


