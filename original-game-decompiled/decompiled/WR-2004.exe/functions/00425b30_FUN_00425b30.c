
/* ==== FUN_00425b30 @ 00425b30 ==== 
 * signature: undefined FUN_00425b30(void)
 * body: 00425b30-00425b60
 */

void __thiscall FUN_00425b30(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = (uint)*(ushort *)(param_1 + 0xca);
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    piVar1 = *(int **)(*(int *)(param_1 + 0xcc) + uVar2 * 4);
    if ((*(byte *)(piVar1 + 1) & 4) != 0) {
      (**(code **)(*piVar1 + 8))(param_2);
    }
  }
  return;
}


