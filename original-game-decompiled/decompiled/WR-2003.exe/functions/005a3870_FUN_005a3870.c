
/* ==== FUN_005a3870 @ 005a3870 ==== 
 * signature: undefined FUN_005a3870(void)
 * body: 005a3870-005a38a3
 */

void __thiscall FUN_005a3870(int param_1,char *param_2,char *param_3)

{
  uint uVar1;
  
  uVar1 = 0;
  if ((*(ushort *)(param_1 + 0x12) & 0xfffe) != 0) {
    do {
      *param_3 = *param_2 - *(char *)(param_1 + 8);
      param_2 = param_2 + 1;
      param_3 = param_3 + 1;
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(ushort *)(param_1 + 0x12) >> 1);
  }
  return;
}


