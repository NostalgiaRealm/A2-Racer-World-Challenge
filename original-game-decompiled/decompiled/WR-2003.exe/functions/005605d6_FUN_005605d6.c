
/* ==== FUN_005605d6 @ 005605d6 ==== 
 * signature: undefined FUN_005605d6(void)
 * body: 005605d6-0056061d
 */

undefined4 FUN_005605d6(undefined4 param_1)

{
  DAT_0067fbdc = HeapAlloc(DAT_0067fbe4,0,0x140);
  if (DAT_0067fbdc == (LPVOID)0x0) {
    return 0;
  }
  DAT_0067fbd4 = 0;
  DAT_0067fbd8 = 0;
  DAT_0067fbd0 = DAT_0067fbdc;
  DAT_0067fbe0 = param_1;
  DAT_0067fbc8 = 0x10;
  return 1;
}


