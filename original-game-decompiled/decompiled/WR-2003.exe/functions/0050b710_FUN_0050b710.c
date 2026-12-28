
/* ==== FUN_0050b710 @ 0050b710 ==== 
 * signature: undefined FUN_0050b710(void)
 * body: 0050b710-0050b748
 */

void __fastcall FUN_0050b710(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(short *)(param_1 + 8) != 0) {
    do {
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + iVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 8));
  }
  *(undefined2 *)(param_1 + 8) = 0;
  return;
}


