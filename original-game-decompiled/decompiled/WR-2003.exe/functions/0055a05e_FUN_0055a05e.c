
/* ==== FUN_0055a05e @ 0055a05e ==== 
 * signature: undefined FUN_0055a05e(void)
 * body: 0055a05e-0055a05f
 */

/* WARNING: Control flow encountered bad instruction data */

undefined1 __fastcall FUN_0055a05e(char param_1,undefined4 param_2)

{
  undefined1 uVar1;
  char *in_EAX;
  char cVar2;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  bool in_OF;
  
  cVar2 = (char)((uint)unaff_EBX >> 8);
  if (!in_OF) {
    in_EAX[-0x60] = in_EAX[-0x60] + cVar2;
    in_EAX[-0x63ffaa60] = in_EAX[-0x63ffaa60] + param_1;
    uVar1 = uRam458b0055;
    *(byte *)(unaff_ESI + 0x5f) = *(byte *)(unaff_ESI + 0x5f) | (byte)unaff_EBX;
    return uVar1;
  }
  *in_EAX = *in_EAX + (char)((uint)param_2 >> 8);
  *in_EAX = *in_EAX + cVar2;
  in_EAX[0x55] = in_EAX[0x55] + (char)in_EAX;
  *(char *)(unaff_EDI + -0x60) = *(char *)(unaff_EDI + -0x60) + (char)param_2;
  *(char *)(unaff_EBX + -0x76e371bc) = *(char *)(unaff_EBX + -0x76e371bc) + param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


