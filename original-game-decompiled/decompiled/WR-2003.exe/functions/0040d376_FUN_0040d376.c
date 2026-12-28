
/* ==== FUN_0040d376 @ 0040d376 ==== 
 * signature: undefined FUN_0040d376(void)
 * body: 0040d376-0040d37f
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_0040d376(void)

{
  uint in_EAX;
  float10 in_ST0;
  float10 in_ST1;
  float10 in_ST2;
  
  *(float *)(in_EAX & 0xffffff10) = (float)(in_ST0 * in_ST1);
  ((float *)(in_EAX & 0xffffff10))[1] = (float)in_ST2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


