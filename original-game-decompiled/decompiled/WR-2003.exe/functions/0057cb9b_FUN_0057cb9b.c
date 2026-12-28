
/* ==== FUN_0057cb9b @ 0057cb9b ==== 
 * signature: undefined FUN_0057cb9b(void)
 * body: 0057cb9b-0057cb9f
 */

char __fastcall FUN_0057cb9b(undefined4 param_1,char param_2)

{
  char cVar1;
  char *in_EAX;
  unkbyte10 *unaff_EBX;
  unkbyte10 in_ST0;
  
  cVar1 = (char)in_EAX;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *(int *)((int)unaff_EBX + 0x666a240d) = *(int *)((int)unaff_EBX + 0x666a240d) + -1;
  *(char *)((int)unaff_EBX + 0x33) = *(char *)((int)unaff_EBX + 0x33) + param_2;
  *unaff_EBX = in_ST0;
  return cVar1 + (char)((uint)param_1 >> 8);
}


