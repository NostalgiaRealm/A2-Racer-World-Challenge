
/* ==== FUN_00459740 @ 00459740 ==== 
 * signature: undefined FUN_00459740(void)
 * body: 00459740-00459790
 */

void __thiscall FUN_00459740(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  FUN_0057c490(param_2);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))((int *)(param_1 + 0x14),4);
  uVar2 = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    do {
      iVar1 = *(int *)(param_1 + 0x18) + uVar2 * 8;
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar1,4);
      FUN_0059da20(*(undefined4 *)(iVar1 + 4));
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x14));
  }
  return;
}


