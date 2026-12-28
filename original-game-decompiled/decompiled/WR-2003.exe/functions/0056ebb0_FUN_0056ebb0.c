
/* ==== FUN_0056ebb0 @ 0056ebb0 ==== 
 * signature: undefined FUN_0056ebb0(void)
 * body: 0056ebb0-0056ebf7
 */

void __thiscall FUN_0056ebb0(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  FUN_0056e1b0(param_2);
  if (((*(byte *)(param_1 + 0x15) & 1) != 0) && (uVar1 = 0, *(int *)(param_1 + 0xf0) != 0)) {
    do {
      if (*(int *)(*(int *)(param_1 + 0xe8) + uVar1 * 4) != 0) {
        FUN_0056c690(param_2);
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0xf0));
  }
  return;
}


