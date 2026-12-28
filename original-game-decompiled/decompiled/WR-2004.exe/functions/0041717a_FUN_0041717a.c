
/* ==== FUN_0041717a @ 0041717a ==== 
 * signature: undefined FUN_0041717a(void)
 * body: 0041717a-0041717b
 */

/* WARNING: Instruction at (ram,0x004171cc) overlaps instruction at (ram,0x004171ca)
    */

undefined4 * __fastcall
FUN_0041717a(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char *in_EAX;
  char unaff_BH;
  undefined4 *unaff_ESI;
  char *unaff_EDI;
  
  if (param_1 == 1) {
    cVar2 = *unaff_EDI;
    *unaff_EDI = *unaff_EDI + '\x01';
    if (SCARRY1(cVar2,'\x01')) {
      cVar2 = (char)in_EAX;
      if (SCARRY1(unaff_BH,(char)((uint)param_2 >> 8))) {
        *in_EAX = *in_EAX + cVar2;
      }
      else {
        cVar1 = *unaff_EDI;
        cVar3 = (char)((uint)in_EAX >> 8);
        *unaff_EDI = *unaff_EDI + cVar3;
        if (!SCARRY1(cVar1,cVar3)) {
          *in_EAX = *in_EAX + cVar2;
          cRam0000fc87 = cRam0000fc87 + '\x01';
          cRam00010087 = cRam00010087 + '\x01';
          cRam00010487 = cRam00010487 + '\x01';
          in_EAX[0x10886] = in_EAX[0x10886] + '\x01';
          in((short)param_2);
          return unaff_ESI;
        }
        *(char *)(param_2 + 0x71) = *(char *)(param_2 + 0x71) + cVar2;
        unaff_ESI = (undefined4 *)0x2;
        cRam00000058 = cRam00000058 + (char)param_2;
        FUN_00475d20(s_AppStateMenuBootDemo_0062d0ac);
        FUN_0051730c(&param_3,param_5);
        FUN_00475e70();
        in_EAX = (char *)0x0;
        uRam000000f2 = 0;
      }
    }
    unaff_ESI[0x3d] = in_EAX;
    unaff_ESI[0x3e] = in_EAX;
    unaff_ESI[0x3f] = in_EAX;
    unaff_ESI[0x40] = in_EAX;
    unaff_ESI[0x41] = in_EAX;
    *(char *)(unaff_ESI + 0x42) = (char)in_EAX;
    *unaff_ESI = &PTR_FUN_00608dec;
  }
  return unaff_ESI;
}


