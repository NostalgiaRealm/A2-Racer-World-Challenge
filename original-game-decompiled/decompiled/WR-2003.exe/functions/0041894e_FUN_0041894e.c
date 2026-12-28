
/* ==== FUN_0041894e @ 0041894e ==== 
 * signature: undefined FUN_0041894e(void)
 * body: 0041894e-0041894f
 */

void __fastcall FUN_0041894e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined1 *in_EAX;
  byte bVar2;
  undefined1 *extraout_ECX;
  char *pcVar3;
  undefined4 unaff_EBX;
  char in_OF;
  undefined8 uVar4;
  
  uVar4 = CONCAT44(param_2,param_1);
  *in_EAX = (char)param_1;
  pcVar1 = (code *)swi(4);
  if (in_OF == '\x01') {
    uVar4 = (*pcVar1)();
    in_EAX = extraout_ECX;
  }
  *in_EAX = (char)uVar4;
  if (in_EAX == (undefined1 *)0x1) {
    pcVar3 = (char *)CONCAT22((short)((ulonglong)uVar4 >> 0x30),
                              CONCAT11((char)((ulonglong)uVar4 >> 0x28) * '\x02',
                                       (char)((ulonglong)uVar4 >> 0x20)));
    bVar2 = bRam89260042 | 1;
    uRam00000001 = (char)uVar4;
    *pcVar3 = *pcVar3 + (char)((uint)unaff_EBX >> 8);
    *(int *)(bVar2 + 1) = (int)uVar4;
    FUN_005048d0(param_3);
    return;
  }
  if ((char)unaff_EBX != '\0') {
    FUN_004189a0(4);
    return;
  }
  return;
}


