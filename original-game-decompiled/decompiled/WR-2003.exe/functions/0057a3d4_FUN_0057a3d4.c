
/* ==== FUN_0057a3d4 @ 0057a3d4 ==== 
 * signature: undefined FUN_0057a3d4(void)
 * body: 0057a3d4-0057a3df
 */

void __fastcall FUN_0057a3d4(undefined4 param_1,int param_2)

{
  int iVar1;
  byte in_AL;
  char *unaff_ESI;
  uint *unaff_EDI;
  int in_stack_00000028;
  uint *in_stack_0000002c;
  
  iVar1 = param_2;
  if ((in_AL & 0x28) != 0) {
    do {
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        *unaff_ESI = (char)((*in_stack_0000002c & *unaff_EDI) >> ((byte)in_stack_0000002c[4] & 0x1f)
                           ) << ((byte)in_stack_0000002c[5] & 0x1f);
        unaff_ESI[1] = (char)((in_stack_0000002c[1] & *unaff_EDI) >>
                             (*(byte *)((int)in_stack_0000002c + 0x11) & 0x1f)) <<
                       (*(byte *)((int)in_stack_0000002c + 0x15) & 0x1f);
        unaff_ESI[2] = (char)((in_stack_0000002c[2] & *unaff_EDI) >>
                             (*(byte *)((int)in_stack_0000002c + 0x12) & 0x1f)) <<
                       (*(byte *)((int)in_stack_0000002c + 0x16) & 0x1f);
        unaff_ESI[3] = -1;
        unaff_ESI = unaff_ESI + 4;
        unaff_EDI = unaff_EDI + 1;
      }
      in_stack_00000028 = in_stack_00000028 + -1;
      iVar1 = param_2;
    } while (in_stack_00000028 != 0);
    return;
  }
  FUN_0057a34b();
  return;
}


