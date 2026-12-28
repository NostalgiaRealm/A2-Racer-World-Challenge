
/* ==== FUN_005a8620 @ 005a8620 ==== 
 * signature: undefined FUN_005a8620(void)
 * body: 005a8620-005a863b
 */

void __thiscall FUN_005a8620(int param_1,ushort param_2,undefined4 param_3)

{
  *(ushort *)(param_1 + 0x34) = param_2;
  *(uint *)(param_1 + 0x38) = (uint)param_2 * 3;
  *(undefined4 *)(param_1 + 0x3c) = param_3;
  return;
}


