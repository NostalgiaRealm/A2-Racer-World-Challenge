
/* ==== FUN_005702d0 @ 005702d0 ==== 
 * signature: undefined FUN_005702d0(void)
 * body: 005702d0-0057031a
 */

void __fastcall FUN_005702d0(int param_1)

{
  if (DAT_00667384 == 0) {
    DAT_00667384 = param_1;
  }
  if (DAT_00667388 != 0) {
    *(int *)(DAT_00667388 + 0x418) = param_1;
    *(int *)(param_1 + 0x414) = DAT_00667388;
    DAT_00667388 = param_1;
    *(undefined4 *)(param_1 + 0x418) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x414) = 0;
  DAT_00667388 = param_1;
  *(undefined4 *)(param_1 + 0x418) = 0;
  return;
}


