
/* ==== FUN_0056061e @ 0056061e ==== 
 * signature: undefined FUN_0056061e(void)
 * body: 0056061e-00560648
 */

uint FUN_0056061e(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_0067fbdc;
  while( true ) {
    if (DAT_0067fbdc + DAT_0067fbd8 * 0x14 <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}


