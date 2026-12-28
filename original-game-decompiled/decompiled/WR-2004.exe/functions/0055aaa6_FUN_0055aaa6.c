
/* ==== FUN_0055aaa6 @ 0055aaa6 ==== 
 * signature: undefined FUN_0055aaa6(void)
 * body: 0055aaa6-0055aaed
 */

undefined4 FUN_0055aaa6(undefined4 param_1)

{
  DAT_0067151c = HeapAlloc(DAT_00671524,0,0x140);
  if (DAT_0067151c == (LPVOID)0x0) {
    return 0;
  }
  DAT_00671514 = 0;
  DAT_00671518 = 0;
  DAT_00671510 = DAT_0067151c;
  DAT_00671520 = param_1;
  DAT_00671508 = 0x10;
  return 1;
}


