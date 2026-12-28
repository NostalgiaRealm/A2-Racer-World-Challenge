
/* ==== FUN_0054c090 @ 0054c090 ==== 
 * signature: undefined FUN_0054c090(void)
 * body: 0054c090-0054c0d1
 */

void FUN_0054c090(void)

{
  char cVar1;
  
  if (DAT_00657f98 == '\0') {
    DAT_00657f98 = '\x01';
    FUN_00480530();
    FUN_0047ff00();
    FUN_00477bd0(s_Optimize_00639eb0);
    cVar1 = FUN_00478b20(s_RearViewMirrorAllowed_0063ff9c,1);
    DAT_00657f8c = (uint)(cVar1 != '\0');
  }
  return;
}


