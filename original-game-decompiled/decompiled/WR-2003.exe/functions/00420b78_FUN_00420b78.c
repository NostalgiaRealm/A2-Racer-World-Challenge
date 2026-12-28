
/* ==== FUN_00420b78 @ 00420b78 ==== 
 * signature: undefined FUN_00420b78(void)
 * body: 00420b78-00420b7f
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_00420b78(void)

{
  byte unaff_BL;
  float10 in_ST0;
  float10 in_ST1;
  unkbyte10 in_ST3;
  undefined4 unaff_retaddr;
  
  *(float *)(CONCAT22((short)((uint)unaff_retaddr >> 0x10),
                      CONCAT11((byte)((uint)unaff_retaddr >> 8) | unaff_BL,(char)unaff_retaddr)) + 8
            ) = (float)(in_ST0 + in_ST1);
  fsin(in_ST3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


