
/* ==== FUN_00569570 @ 00569570 ==== 
 * signature: undefined FUN_00569570(void)
 * body: 00569570-005695b4
 */

void __thiscall FUN_00569570(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  FUN_00568b50(param_2);
  if (((*(byte *)(param_1 + 0x15) & 1) != 0) && (uVar1 = 0, *(int *)(param_1 + 0xf0) != 0)) {
    do {
      if (*(int *)(*(int *)(param_1 + 0xe8) + uVar1 * 4) != 0) {
        FUN_00566fc0(param_2);
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0xf0));
  }
  return;
}


