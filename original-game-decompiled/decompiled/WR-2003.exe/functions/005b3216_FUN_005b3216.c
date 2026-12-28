
/* ==== FUN_005b3216 @ 005b3216 ==== 
 * signature: undefined FUN_005b3216(void)
 * body: 005b3216-005b321f
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_005b3216(void)

{
  int in_EAX;
  
  (**(code **)(in_EAX + 0xc))();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


