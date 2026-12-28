
/* ==== FUN_00599970 @ 00599970 ==== 
 * signature: undefined FUN_00599970(void)
 * body: 00599970-005999ab
 */

void __fastcall FUN_00599970(int param_1)

{
  if (DAT_006674a4 == 0) {
    DAT_006674a4 = param_1;
  }
  if (DAT_006674a8 != 0) {
    *(int *)(DAT_006674a8 + 0x2c) = param_1;
    *(int *)(param_1 + 0x28) = DAT_006674a8;
    DAT_006674a8 = param_1;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  DAT_006674a8 = param_1;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return;
}


