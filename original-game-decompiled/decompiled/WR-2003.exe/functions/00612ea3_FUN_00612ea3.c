
/* ==== FUN_00612ea3 @ 00612ea3 ==== 
 * signature: undefined FUN_00612ea3(void)
 * body: 00612ea3-00612edb
 */

char FUN_00612ea3(void)

{
  byte bVar1;
  byte bVar2;
  byte *unaff_ESI;
  byte *unaff_EDI;
  
  bVar2 = 0xff;
  do {
    do {
      if (bVar2 == 0) {
        return '\0';
      }
      bVar2 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      bVar1 = *unaff_EDI;
      unaff_EDI = unaff_EDI + 1;
    } while (bVar2 == bVar1);
    bVar1 = FUN_0055a30c(bVar1,bVar2);
    bVar2 = FUN_0055a30c();
  } while (bVar1 == bVar2);
  return (bVar1 < bVar2) * -2 + '\x01';
}


