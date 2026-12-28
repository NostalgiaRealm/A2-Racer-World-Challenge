
/* ==== FUN_0059dbc2 @ 0059dbc2 ==== 
 * signature: undefined FUN_0059dbc2(void)
 * body: 0059dbc2-0059dbcf
 */

undefined4 * FUN_0059dbc2(void)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  char unaff_BL;
  int unaff_ESI;
  int *unaff_EDI;
  bool in_ZF;
  
  if (!in_ZF) {
    *(char *)(unaff_ESI + -0x3d) = *(char *)(unaff_ESI + -0x3d) + unaff_BL;
    DAT_00667498 = 0;
    return (undefined4 *)0x0;
  }
  do {
    cVar3 = (**(code **)(*unaff_EDI + 8))();
    if (cVar3 != '\0') {
      if (*(int *)(unaff_ESI + 4) != 0) {
        piVar1 = (int *)(*(int *)(unaff_ESI + 4) + 4);
        *piVar1 = *piVar1 + 1;
      }
      puVar2 = *(undefined4 **)(unaff_ESI + 4);
      if (puVar2 != (undefined4 *)0x0) {
        piVar1 = puVar2 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)*puVar2)(1);
        }
      }
      return puVar2;
    }
    unaff_ESI = *(int *)(unaff_ESI + 8);
  } while (unaff_ESI != 0);
  return (undefined4 *)0x0;
}


