
/* ==== FUN_006068b3 @ 006068b3 ==== 
 * signature: undefined FUN_006068b3(void)
 * body: 006068b3-006068bf
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_006068b3(undefined4 param_1)

{
  char cVar1;
  char *in_EAX;
  char *pcVar2;
  
  cVar1 = (char)in_EAX;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  cVar1 = cVar1 + (char)((uint)param_1 >> 8);
  pcVar2 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),cVar1);
  *pcVar2 = *pcVar2 + cVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


