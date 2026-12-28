
/* ==== FUN_004b7244 @ 004b7244 ==== 
 * signature: undefined FUN_004b7244(void)
 * body: 004b7244-004b724f
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_004b7244(void)

{
  undefined4 unaff_EBX;
  uint uVar1;
  int unaff_ESI;
  undefined2 in_ES;
  
  uVar1 = (uint)&stack0x00000000 | *(uint *)(unaff_ESI + -0x77);
  *(undefined4 *)(uVar1 - 4) = unaff_EBX;
  *(undefined2 *)(uVar1 - 8) = in_ES;
  return;
}


