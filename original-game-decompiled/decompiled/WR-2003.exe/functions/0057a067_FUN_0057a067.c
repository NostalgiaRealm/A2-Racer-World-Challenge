
/* ==== FUN_0057a067 @ 0057a067 ==== 
 * signature: undefined FUN_0057a067(void)
 * body: 0057a067-0057a06f
 */

void __fastcall FUN_0057a067(undefined4 param_1,int param_2)

{
  ushort uVar1;
  uint *in_EAX;
  int unaff_EBP;
  char *unaff_ESI;
  ushort *unaff_EDI;
  bool in_ZF;
  int in_stack_00000028;
  
  if (in_ZF) {
    return;
  }
  do {
    *unaff_ESI = (char)((CONCAT22((short)((uint)param_1 >> 0x10),unaff_EDI[-1]) & in_EAX[1]) >>
                       (*(byte *)((int)in_EAX + 0x11) & 0x1f)) <<
                 (*(byte *)((int)in_EAX + 0x15) & 0x1f);
    unaff_ESI[1] = (char)(((uint)unaff_EDI[-1] & in_EAX[2]) >>
                         (*(byte *)((int)in_EAX + 0x12) & 0x1f)) <<
                   (*(byte *)((int)in_EAX + 0x16) & 0x1f);
    unaff_ESI[2] = (char)(((uint)unaff_EDI[-1] & in_EAX[3]) >>
                         (*(byte *)((int)in_EAX + 0x13) & 0x1f)) <<
                   (*(byte *)((int)in_EAX + 0x17) & 0x1f);
    unaff_EBP = unaff_EBP + -1;
    while (unaff_EBP == 0) {
      in_stack_00000028 = in_stack_00000028 + -1;
      unaff_EBP = param_2;
      if (in_stack_00000028 == 0) {
        return;
      }
    }
    uVar1 = *unaff_EDI;
    unaff_EDI = unaff_EDI + 1;
    param_1 = 0;
    unaff_ESI[3] = (char)(((uint)uVar1 & *in_EAX) >> ((byte)in_EAX[4] & 0x1f)) <<
                   ((byte)in_EAX[5] & 0x1f);
    unaff_ESI = unaff_ESI + 4;
  } while( true );
}


