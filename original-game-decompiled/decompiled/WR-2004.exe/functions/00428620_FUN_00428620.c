
/* ==== FUN_00428620 @ 00428620 ==== 
 * signature: undefined FUN_00428620(void)
 * body: 00428620-0042867c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00428620(int *param_1)

{
  uint uVar1;
  
  FUN_0042f020();
  uVar1 = param_1[5];
  if ((uVar1 & 0xc000) == 0) {
    if ((uVar1 & 0xf) == 0) {
      if ((float)param_1[0x15] <
          *(float *)(&DAT_00655430 + (uVar1 >> 0x16 & 0xff) * 4) + _DAT_0065554c) {
        (**(code **)(*param_1 + 0x1c))();
        return;
      }
      FUN_00427b50(0,2);
      return;
    }
    FUN_00427b50(0,1);
  }
  return;
}


