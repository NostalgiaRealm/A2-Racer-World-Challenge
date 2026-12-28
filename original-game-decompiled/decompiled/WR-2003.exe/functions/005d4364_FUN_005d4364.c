
/* ==== FUN_005d4364 @ 005d4364 ==== 
 * signature: undefined FUN_005d4364(void)
 * body: 005d4364-005d436f
 */

void __fastcall FUN_005d4364(undefined4 *param_1)

{
  int *in_EAX;
  
  *(uint *)((int)param_1 + (int)in_EAX) = *(uint *)((int)param_1 + (int)in_EAX) | 0x81880000;
  *in_EAX = *in_EAX + (int)in_EAX;
  *param_1 = &PTR_FUN_006201dc;
  if (param_1[0x1c] != 0) {
    FUN_00423dd0(param_1[0x1c]);
    param_1[0x1c] = 0;
  }
  if (param_1[0x2e] != 0) {
    FUN_00423dd0(param_1[0x2e]);
    param_1[0x2e] = 0;
  }
  if (param_1[0x40] != 0) {
    FUN_00423dd0(param_1[0x40]);
    param_1[0x40] = 0;
  }
  FUN_005d8740();
  return;
}


