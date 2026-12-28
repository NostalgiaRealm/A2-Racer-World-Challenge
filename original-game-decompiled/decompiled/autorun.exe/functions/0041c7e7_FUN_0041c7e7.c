
/* ==== FUN_0041c7e7 @ 0041c7e7 ==== 
 * signature: undefined __register FUN_0041c7e7(void)
 * body: 0041c7e7-0041c80a
 */

void FUN_0041c7e7(void)

{
  int *unaff_EBX;
  HPALETTE unaff_EDI;
  
  FUN_0041aaf4(*(HGDIOBJ *)(unaff_EBX[8] + 0x14),unaff_EDI,unaff_EBX[8] + 0x18);
  *(undefined1 *)((int)unaff_EBX + 0x1a) = 1;
  (**(code **)(*unaff_EBX + 0x10))();
  return;
}


