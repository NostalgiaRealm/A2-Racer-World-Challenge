
/* ==== FUN_0047db50 @ 0047db50 ==== 
 * signature: undefined FUN_0047db50(void)
 * body: 0047db50-0047db8e
 */

int * __fastcall FUN_0047db50(int *param_1)

{
  int iVar1;
  
  *param_1 = 0x18;
  iVar1 = FUN_0047ce10(4,0x180);
  param_1[1] = iVar1;
  iVar1 = 0;
  if (0 < *param_1) {
    do {
      if (param_1[1] + iVar1 * 4 != 0) {
        FUN_0047ddf0();
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < *param_1);
  }
  return param_1;
}


