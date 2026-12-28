
/* ==== FUN_00585d58 @ 00585d58 ==== 
 * signature: undefined FUN_00585d58(void)
 * body: 00585d58-00585d5f
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_00585d58(void)

{
  uint *puVar1;
  uint unaff_EBP;
  bool in_CF;
  
  if (!in_CF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar1 = (uint *)(unaff_EBP + 0x8d10244c);
  *puVar1 = *puVar1 >> 0xc | *puVar1 << 0x14;
  *(undefined4 *)((unaff_EBP & 0xffffff00) + 4) = 2;
  FUN_00576680();
  return;
}


