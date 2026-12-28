
/* ==== FUN_0050c4f3 @ 0050c4f3 ==== 
 * signature: undefined FUN_0050c4f3(void)
 * body: 0050c4f3-0050c4ff
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_0050c4f3(void)

{
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined8 in_MM4;
  
  *unaff_ESI = &PTR_FUN_0061ab9c;
  func_0x004a85bb();
  psubsw(in_MM4,*(undefined8 *)(unaff_EBP + -1));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


