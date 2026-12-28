
/* ==== FUN_005a38b0 @ 005a38b0 ==== 
 * signature: undefined FUN_005a38b0(void)
 * body: 005a38b0-005a38da
 */

void __thiscall FUN_005a38b0(int param_1,char *param_2,char *param_3)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(short *)(param_1 + 0x12) != 0) {
    do {
      *param_3 = *param_2 - *(char *)(param_1 + 8);
      param_2 = param_2 + 1;
      param_3 = param_3 + 1;
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(ushort *)(param_1 + 0x12));
  }
  return;
}


