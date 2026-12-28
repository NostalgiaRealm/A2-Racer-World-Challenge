
/* ==== FUN_006081e2 @ 006081e2 ==== 
 * signature: undefined FUN_006081e2(void)
 * body: 006081e2-006081ef
 */

undefined2 FUN_006081e2(void)

{
  short sVar1;
  short in_AX;
  int unaff_EBX;
  
  *(int *)(unaff_EBX + -0x661e1731) = *(int *)(unaff_EBX + -0x661e1731) + -1;
  sVar1 = (short)(char)((uint)unaff_EBX >> 8);
  return CONCAT11((char)(in_AX % sVar1),(char)(in_AX / sVar1));
}


