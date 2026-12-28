
/* ==== FUN_0057a485 @ 0057a485 ==== 
 * signature: undefined FUN_0057a485(void)
 * body: 0057a485-0057a48f
 */

void __fastcall FUN_0057a485(byte param_1,int param_2)

{
  uint in_EAX;
  uint *puVar1;
  uint unaff_EBX;
  uint unaff_EBP;
  uint *unaff_ESI;
  int unaff_EDI;
  int in_stack_00000014;
  uint uStack00000018;
  int in_stack_0000001c;
  uint in_stack_00000024;
  uint in_stack_00000028;
  
  puVar1 = (uint *)(in_EAX & 0xffffff28);
  if ((in_EAX & 0x28) == 0) {
    return;
  }
  *(byte *)puVar1 = (char)*puVar1 + ((byte)in_EAX & 0x28);
  do {
    unaff_EDI = unaff_EDI + -1;
    *unaff_ESI = (unaff_EBX >> (param_1 & 0x1f)) << (*(byte *)((int)puVar1 + 0x13) & 0x1f) &
                 unaff_EBP |
                 ((in_stack_00000024 & 0xff) >> (*(byte *)((int)puVar1 + 0x15) & 0x1f)) <<
                 (*(byte *)((int)puVar1 + 0x11) & 0x1f) & puVar1[1] |
                 ((in_stack_00000028 & 0xff) >> ((byte)puVar1[5] & 0x1f)) <<
                 ((byte)puVar1[4] & 0x1f) & *puVar1;
    while (unaff_EDI == 0) {
      in_stack_0000001c = in_stack_0000001c + -1;
      unaff_EDI = in_stack_00000014;
      if (in_stack_0000001c == 0) {
        return;
      }
    }
    unaff_EBP = puVar1[3];
    in_stack_00000028 = (uint)*(byte *)(param_2 + 2);
    in_stack_00000024 = (uint)*(byte *)(param_2 + 3);
    uStack00000018 = (uint)*(byte *)(param_2 + 4);
    param_1 = *(byte *)((int)puVar1 + 0x17);
    param_2 = param_2 + 4;
    unaff_EBX = uStack00000018;
    unaff_ESI = unaff_ESI + 1;
  } while( true );
}


