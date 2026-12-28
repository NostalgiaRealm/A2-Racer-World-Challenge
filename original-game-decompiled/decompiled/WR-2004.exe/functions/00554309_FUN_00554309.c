
/* ==== FUN_00554309 @ 00554309 ==== 
 * signature: undefined FUN_00554309(void)
 * body: 00554309-0055430b
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00554309(undefined4 param_1,undefined2 param_2)

{
  char *pcVar1;
  int in_EAX;
  int unaff_EBX;
  int iVar2;
  undefined4 *unaff_ESI;
  
  out(*unaff_ESI,param_2);
  iVar2 = unaff_EBX + 1;
  pcVar1 = (char *)(unaff_EBX + 0x56 + in_EAX * 2);
  *pcVar1 = *pcVar1 + (char)iVar2;
  pcVar1 = (char *)(unaff_EBX + 0x56 + in_EAX * 2);
  *pcVar1 = *pcVar1 + (char)param_2;
  pcVar1 = (char *)(unaff_EBX + 0x56 + in_EAX * 2);
  *pcVar1 = *pcVar1 + (char)param_1;
  pcVar1 = (char *)(unaff_EBX + 0x56 + in_EAX * 2);
  *pcVar1 = *pcVar1 + (char)in_EAX;
  pcVar1 = (char *)(iVar2 + in_EAX * 2);
  *pcVar1 = *pcVar1 + (char)((uint)iVar2 >> 8);
  pcVar1 = (char *)(iVar2 + in_EAX * 2);
  *pcVar1 = *pcVar1 + (char)((ushort)param_2 >> 8);
  pcVar1 = (char *)(iVar2 + in_EAX * 2);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  *(char *)(unaff_EBX + -0x761b71bb) = *(char *)(unaff_EBX + -0x761b71bb) + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


