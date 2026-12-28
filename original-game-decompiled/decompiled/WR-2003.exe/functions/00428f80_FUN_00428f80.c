
/* ==== FUN_00428f80 @ 00428f80 ==== 
 * signature: undefined FUN_00428f80(void)
 * body: 00428f80-00428fdd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00428f80(int *param_1)

{
  uint uVar1;
  
  FUN_0042fd40();
  uVar1 = param_1[5];
  if ((uVar1 & 0xc000) == 0) {
    if ((uVar1 & 0xf) == 0) {
      if ((float)param_1[0x15] <
          *(float *)(&DAT_00663918 + (uVar1 >> 0x16 & 0xff) * 4) + _DAT_00663a34) {
        (**(code **)(*param_1 + 0x1c))();
        return;
      }
      FUN_00428450(0,2);
      return;
    }
    FUN_00428450(0,1);
  }
  return;
}


