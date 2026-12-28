
/* ==== FUN_005af920 @ 005af920 ==== 
 * signature: undefined FUN_005af920(void)
 * body: 005af920-005af97c
 */

void __thiscall FUN_005af920(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x100) == 0) {
    iVar1 = FUN_00423d90(0x54);
    if (iVar1 != 0) {
      iVar1 = *(int *)(param_1 + 0xec);
      uVar2 = FUN_0058ecc0(CONCAT22((short)((uint)iVar1 >> 0x10),*(undefined2 *)(iVar1 + 0x34)),
                           *(undefined4 *)(iVar1 + 0x3c),*(undefined4 *)(iVar1 + 0x1c),
                           *(undefined4 *)(param_1 + 0xf4),param_2);
      *(undefined4 *)(param_1 + 0x100) = uVar2;
      return;
    }
    *(undefined4 *)(param_1 + 0x100) = 0;
  }
  return;
}


