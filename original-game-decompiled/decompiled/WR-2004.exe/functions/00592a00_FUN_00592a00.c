
/* ==== FUN_00592a00 @ 00592a00 ==== 
 * signature: undefined FUN_00592a00(void)
 * body: 00592a00-00592a3b
 */

void __fastcall FUN_00592a00(int param_1)

{
  if (DAT_00658df8 == 0) {
    DAT_00658df8 = param_1;
  }
  if (DAT_00658dfc != 0) {
    *(int *)(DAT_00658dfc + 0x2c) = param_1;
    *(int *)(param_1 + 0x28) = DAT_00658dfc;
    DAT_00658dfc = param_1;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  DAT_00658dfc = param_1;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return;
}


