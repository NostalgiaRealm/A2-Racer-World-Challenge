
/* ==== FUN_004375d2 @ 004375d2 ==== 
 * signature: undefined FUN_004375d2(void)
 * body: 004375d2-004375df
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_004375d2(void)

{
  undefined4 in_EAX;
  float *pfVar1;
  float10 in_ST0;
  uint3 uVar2;
  
  uVar2 = (uint3)((uint)in_EAX >> 8);
  pfVar1 = (float *)((uint)uVar2 << 8);
  *(undefined1 *)pfVar1 = *(undefined1 *)pfVar1;
  *(float *)((uint)uVar2 * 0x100 + 8) = (float)(in_ST0 * (float10)*pfVar1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


