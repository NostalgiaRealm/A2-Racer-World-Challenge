
/* ==== FUN_00506213 @ 00506213 ==== 
 * signature: undefined FUN_00506213(void)
 * body: 00506213-0050621f
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_00506213(void)

{
  char *pcVar1;
  int *unaff_retaddr;
  
  pcVar1 = (char *)func_0x0054b68e();
  *pcVar1 = *pcVar1 + (char)pcVar1;
  (**(code **)(*unaff_retaddr + -0x6e1610))();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


