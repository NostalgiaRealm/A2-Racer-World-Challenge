
/* ==== FUN_0042993b @ 0042993b ==== 
 * signature: undefined FUN_0042993b(void)
 * body: 0042993b-0042995f
 */

void FUN_0042993b(void)

{
  int *piVar1;
  int *in_EAX;
  int unaff_EBX;
  int unaff_EDI;
  undefined1 in_ZF;
  
  do {
    piVar1 = in_EAX;
    if ((bool)in_ZF) {
      do {
        unaff_EBX = unaff_EBX + 1;
        if (*(int *)(unaff_EDI + 4) <= unaff_EBX) {
          if (*(int *)(unaff_EDI + 0xc) != 0) {
            FUN_00423dd0();
            *(undefined4 *)(unaff_EDI + 0xc) = 0;
          }
          return;
        }
        piVar1 = *(int **)(*(int *)(unaff_EDI + 0xc) + unaff_EBX * 4);
      } while (piVar1 == (int *)0x0);
    }
    in_EAX = (int *)*piVar1;
    if (piVar1 != (int *)0x0) {
      FUN_00423dd0(piVar1);
    }
    in_ZF = in_EAX == (int *)0x0;
  } while( true );
}


