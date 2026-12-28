
/* ==== FUN_00486b61 @ 00486b61 ==== 
 * signature: undefined FUN_00486b61(void)
 * body: 00486b61-00486b6f
 */

undefined1 FUN_00486b61(void)

{
  char *pcVar1;
  char unaff_BL;
  int unaff_EDI;
  
  pcVar1 = (char *)((int)User32Reserved + unaff_EDI + 0x1a);
  *pcVar1 = *pcVar1 + unaff_BL;
  return 1;
}


