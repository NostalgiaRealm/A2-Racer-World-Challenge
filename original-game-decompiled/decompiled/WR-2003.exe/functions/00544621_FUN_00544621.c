
/* ==== FUN_00544621 @ 00544621 ==== 
 * signature: undefined FUN_00544621(void)
 * body: 00544621-00544628
 */

undefined4 * __fastcall FUN_00544621(undefined4 *param_1,undefined1 param_2)

{
  int iVar1;
  int unaff_EBX;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  bool in_ZF;
  
  if (in_ZF) {
    return unaff_EDI;
  }
  do {
    *(undefined1 *)unaff_ESI = param_2;
    *unaff_ESI = *unaff_EDI;
    FUN_00478090(param_1);
    iVar1 = unaff_EDI[2];
    unaff_ESI[2] = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    unaff_ESI[3] = unaff_EDI[3];
    unaff_ESI[4] = unaff_EDI[4];
    unaff_ESI[5] = unaff_EDI[5];
    do {
      unaff_ESI = unaff_ESI + 6;
      unaff_EBX = unaff_EBX + -1;
      if (unaff_EBX == 0) {
        return unaff_ESI;
      }
    } while (unaff_ESI == (undefined4 *)0x0);
    param_2 = *(undefined1 *)unaff_EDI;
    param_1 = unaff_EDI + 1;
  } while( true );
}


