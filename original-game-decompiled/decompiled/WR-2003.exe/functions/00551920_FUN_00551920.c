
/* ==== FUN_00551920 @ 00551920 ==== 
 * signature: undefined FUN_00551920(void)
 * body: 00551920-00551961
 */

void FUN_00551920(void)

{
  char cVar1;
  
  if (DAT_006665e4 == '\0') {
    DAT_006665e4 = '\x01';
    FUN_004825b0();
    FUN_00481f60();
    FUN_00479ef0(s_Optimize_00648324);
    cVar1 = FUN_0047ae80(s_RearViewMirrorAllowed_0064e588,1);
    DAT_006665d8 = (uint)(cVar1 != '\0');
  }
  return;
}


