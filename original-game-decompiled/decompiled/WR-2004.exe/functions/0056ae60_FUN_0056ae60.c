
/* ==== FUN_0056ae60 @ 0056ae60 ==== 
 * signature: undefined FUN_0056ae60(void)
 * body: 0056ae60-0056aeaa
 */

void __fastcall FUN_0056ae60(int param_1)

{
  if (DAT_00658cd4 == 0) {
    DAT_00658cd4 = param_1;
  }
  if (DAT_00658cd8 != 0) {
    *(int *)(DAT_00658cd8 + 0x418) = param_1;
    *(int *)(param_1 + 0x414) = DAT_00658cd8;
    DAT_00658cd8 = param_1;
    *(undefined4 *)(param_1 + 0x418) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x414) = 0;
  DAT_00658cd8 = param_1;
  *(undefined4 *)(param_1 + 0x418) = 0;
  return;
}


