
/* ==== FUN_005b05c1 @ 005b05c1 ==== 
 * signature: undefined FUN_005b05c1(void)
 * body: 005b05c1-005b05cf
 */

undefined1 FUN_005b05c1(void)

{
  char cVar1;
  char cVar2;
  int in_EAX;
  int iVar3;
  char *unaff_ESI;
  char *unaff_EDI;
  
  iVar3 = in_EAX * 2;
  do {
    if (iVar3 == 0) {
      return 1;
    }
    iVar3 = iVar3 + -1;
    cVar2 = *unaff_EDI;
    cVar1 = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  } while (cVar1 == cVar2);
  return 0;
}


